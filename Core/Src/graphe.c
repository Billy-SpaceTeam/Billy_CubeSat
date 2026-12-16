/*
 * graph.c
 *
 *  Created on: 2 dec. 2026
 *      Author: perrijer
 * @brief This file contains the implementation of the state machine for the system.
 * It defines the states, inputs, and transitions between states based on the inputs.
 * The state machine controls the behavior of the system based on the current state and the inputs received.
 */
#include "graphe.h"
#include "adc.h"

TEtat g_state;
TEntrees g_entrees;

void init_graph(TEtat *p_etat)
{
	*p_etat = Nominal; //État initial du système
}
void lire_entrees(TEntrees *p_entrees)
{
	p_entrees->BP_0 = Get_BP0(); 						//Lecture de l'état du bouton poussoir BP_0
	p_entrees->battery_charge = Get_Battery_Charge(); 	//Lecture du niveau de charge de la batterie
	p_entrees->request = 0;								//Lecture de la demande de mission (0 = pas de demande, 1 = demande de mission)
}
// @brief
// Transition entre les états en fonction des entrées. Cette fonction sera changée pour inclure des nouvelles transitions et changer celles déjà existante.
// Pour l'instant elle est basée sur les entrées BP_0, adc_buf[0] pour déterminer l'état suivant du système.
void etat_suivant(TEtat *p_etat, TEntrees *p_entrees)
{
	
	switch (*p_etat)
	{
	case Nominal:
		if (p_entrees->battery_charge < 30)
		{
			*p_etat = Survie;
			break;
		}
		if (p_entrees->BP_0)
		{
			*p_etat = ATT_Manuel;
			break;
		}
		if (p_entrees->adc_buf[0] > 3000)
		{
			*p_etat = Mission;
			break;
		}
		break;
	case ATT_Manuel:
		if (!p_entrees->BP_0)
		{
			*p_etat = Manuel;
		}
		break;
	case Manuel:
		if (p_entrees->BP_0)
		{
			*p_etat = ATT_Nominal;
		}
		break;
	case ATT_Nominal:
		if (!p_entrees->BP_0)
		{
			*p_etat = Nominal;
		}
		break;
	case Mission:
		/*if ((p_entrees->request) == 0)
		{
			*p_etat = Nominal;
			break;
		}*/
		if (p_entrees->adc_buf[0] < 1000)
		{
			*p_etat = Nominal;
			break;
		}
		break;
		/*if (p_entrees->battery_charge < 15)
		{
			*p_etat = Survie;
			break;
		}*/
	case Survie:
		if (p_entrees->battery_charge > 40)
		{
			*p_etat = Nominal;
			break;
		}
		if ((p_entrees->request) == 2)
		{
			*p_etat = Mission;
			break;
		}
		break;
	case Detumbling:
	break;
	}
}
//@brief 
// Cette fonction pilote les sorties du système en fonction de l'état actuel. Elle contrôle uniquement les LED d'état pour indiquer visuellement l'état du système pour l'instant.
void piloter_sorties(TEtat *p_etat)
{
	switch (*p_etat)
	{
	case Nominal:
	case ATT_Nominal:
		HAL_GPIO_WritePin(GPIOC, State_LED0_Pin, 0);
		HAL_GPIO_WritePin(GPIOC, State_LED1_Pin, 1);
		HAL_GPIO_WritePin(GPIOC, State_LED2_Pin, 0);
		break;
	case Mission:
		HAL_GPIO_WritePin(GPIOC, State_LED0_Pin, 1);
		HAL_GPIO_WritePin(GPIOC, State_LED1_Pin, 0);
		HAL_GPIO_WritePin(GPIOC, State_LED2_Pin, 0);
		break;
	case Survie:
	case ATT_Manuel:
	case Manuel:
	case Detumbling:
		break;
	}
}
//@brief renvoie 1 lorsque le bouton est appuie, (actif bas)
bool Get_BP0(void)
{
	return !HAL_GPIO_ReadPin(GPIOB, BP_0_Pin);
}

//@brief Cette fonction n'est pas encore codé, elle pourras renvoyer la charge de la batterie avec une valeur donnée par l'ADC.
uint8_t Get_Battery_Charge(void)
{
	return BATTERY;
}
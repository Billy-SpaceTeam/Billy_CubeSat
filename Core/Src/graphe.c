/*
 * graph.c
 *
 *  Created on: 2 dec. 2026
 *      Author: perrijer
 */
#include "graphe.h"
#include "adc.h"

TEtat g_state;
TEntrees g_entrees;

void init_graph(TEtat *p_etat)
{
	*p_etat = Nominal;
}
void lire_entrees(TEntrees *p_entrees)
{
	p_entrees->BP_0 = Get_BP0();
	p_entrees->battery_charge = Get_Battery_Charge();
	p_entrees->request = 0;
}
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
		if (p_entrees->adc_buf[1] > 3000)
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
		if (p_entrees->adc_buf[1] < 1000)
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
	}
}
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
bool Get_BP0(void)
{
	return !HAL_GPIO_ReadPin(GPIOB, BP_0_Pin);
}
uint8_t Get_Battery_Charge(void)
{
	return BATTERY;
}
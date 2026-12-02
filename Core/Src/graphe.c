/*
 * graph.c
 *
 *  Created on: 2 dec. 2026
 *      Author: perrijer
 */
#include "graphe.h"

TEtat g_state;
TEntrees g_entrees;

void init_graph(TEtat *p_etat){
	 *p_etat = Nominal;
 }
void lire_entrees(TEntrees  *p_entrees){

}
void etat_suivant(TEtat *p_etat, TEntrees *p_entrees){
	 switch (*p_etat) {
		    case Nominal :
			  if(p_entrees->battery_charge < 30){
				  *p_etat = Survie;
			  }
			  break;
			  if((p_entrees->request)==1){
				  *p_etat = Mission;
			  }
			  break;
			case Manuel :
			case Detumbling :
			case Mission :
			case Survie :
	break;
	 }
}
void piloter_sorties(TEtat *p_etat){
	switch (*p_etat){
	case Survie :
		HAL_GPIO_WritePin(LD2_GPIO_Port, LD2_Pin, 1);
		break;

	case Mission :
		 HAL_GPIO_WritePin(LD2_GPIO_Port, LD2_Pin, 0);
		 break;
	case Manuel :
	case Detumbling :
	case Nominal :
	break;
	}
	
}

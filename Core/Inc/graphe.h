/*
 * graph.h
 *
 *  Created on: 2 dec. 2026
 *      Author: perrijer
 */
#ifndef INC_GRAPHE_H_
#define INC_GRAPHE_H_
#include <stdint.h>
#include <stdbool.h>
#include "adc.h"
#include "gpio.h"
#define BATTERY 50;

typedef enum {
	Nominal, Mission, Manuel, Survie, Detumbling, ATT_Manuel, ATT_Nominal 
}TEtat;
typedef struct {
	volatile uint16_t adc_buf[NB_CANAUX];
	uint8_t battery_charge;
	bool BP_0;
	uint16_t request;
}TEntrees;

extern TEtat g_state;
extern TEntrees g_entrees;

void init_graph(TEtat *p_etat);
void lire_entrees(TEntrees *p_entrees);
void etat_suivant(TEtat *p_etat,
             TEntrees *p_entrees);
void piloter_sorties(TEtat *p_etat);
bool Get_BP0(void);
uint8_t Get_Battery_Charge(void);
#endif /* INC_GRAPHE_H_ */
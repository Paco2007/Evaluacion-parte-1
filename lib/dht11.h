#ifndef DHT11_H_
#define DHT11_H_
#include "stm32f103xb.h"
#include "stdint.h"
#define sensor 

void dht11_read(dht11_read* sensor);
bool dht11_read(dht11_read* sensor);

typedef struct {
    // Configuración
    GPIO_TypeDef* port;       
    uint16_t      pin_num;    
    
    // Datos
    float         temperature;
    float         humidity;
} dht11_t;

#endif
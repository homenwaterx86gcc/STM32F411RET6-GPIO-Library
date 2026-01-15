#ifndef GPIO_H
#define GPIO_H
/*Including libs*/
#include <stdint.h>
#include <stdbool.h>
#include "alternate_functions.h"


/*Starting adresses of GPIOx*/
#define STARTING_ADRESS_GPIOH 0x40021C00
#define STARTING_ADRESS_GPIOE 0x40021000
#define STARTING_ADRESS_GPIOD 0x40020C00
#define STARTING_ADRESS_GPIOC 0x40020800
#define STARTING_ADRESS_GPIOB 0x40020400
#define STARTING_ADRESS_GPIOA 0x40020000

/*Starting adress of RCC*/
#define STARTING_ADRESS_RCC 0x40023800
			
/*Defining struct for gpio pin*/
typedef struct GPIO_PIN{
	char* name;
	uint8_t pin_id;
}gpio_pin;
/*Defining all pins*/
gpio_pin pa0  = {"PA0",  0};
gpio_pin pa1  = {"PA1",  1};
gpio_pin pa2  = {"PA2",  2};
gpio_pin pa3  = {"PA3",  3};
gpio_pin pa4  = {"PA4",  4};
gpio_pin pa5  = {"PA5",  5};
gpio_pin pa6  = {"PA6",  6};
gpio_pin pa7  = {"PA7",  7};
gpio_pin pa8  = {"PA8",  8};
gpio_pin pa9  = {"PA9",  9};
gpio_pin pa10 = {"PA10", 10};
gpio_pin pa11 = {"PA11", 11};
gpio_pin pa12 = {"PA12", 12};
gpio_pin pa13 = {"PA13", 13};
gpio_pin pa14 = {"PA14", 14};
gpio_pin pa15 = {"PA15", 15};

gpio_pin pb0  = {"PB0",  16};
gpio_pin pb1  = {"PB1",  17};
gpio_pin pb2  = {"PB2",  18};
gpio_pin pb3  = {"PB3",  19};
gpio_pin pb4  = {"PB4",  20};
gpio_pin pb5  = {"PB5",  21};
gpio_pin pb6  = {"PB6",  22};
gpio_pin pb7  = {"PB7",  23};
gpio_pin pb8  = {"PB8",  24};
gpio_pin pb9  = {"PB9",  25};
gpio_pin pb10 = {"PB10", 26};
gpio_pin pb11 = {"PB11", 27};
gpio_pin pb12 = {"PB12", 28};
gpio_pin pb13 = {"PB13", 29};
gpio_pin pb14 = {"PB14", 30};
gpio_pin pb15 = {"PB15", 31};

gpio_pin pc0  = {"PC0",  32};
gpio_pin pc1  = {"PC1",  33};
gpio_pin pc2  = {"PC2",  34};
gpio_pin pc3  = {"PC3",  35};
gpio_pin pc4  = {"PC4",  36};
gpio_pin pc5  = {"PC5",  37};
gpio_pin pc6  = {"PC6",  38};
gpio_pin pc7  = {"PC7",  39};
gpio_pin pc8  = {"PC8",  40};
gpio_pin pc9  = {"PC9",  41};
gpio_pin pc10 = {"PC10", 42};
gpio_pin pc11 = {"PC11", 43};
gpio_pin pc12 = {"PC12", 44};
gpio_pin pc13 = {"PC13", 45};
gpio_pin pc14 = {"PC14", 46};
gpio_pin pc15 = {"PC15", 47};

gpio_pin pd0  = {"PD0",  48};
gpio_pin pd1  = {"PD1",  49};
gpio_pin pd2  = {"PD2",  50};
gpio_pin pd3  = {"PD3",  51};
gpio_pin pd4  = {"PD4",  52};
gpio_pin pd5  = {"PD5",  53};
gpio_pin pd6  = {"PD6",  54};
gpio_pin pd7  = {"PD7",  55};
gpio_pin pd8  = {"PD8",  56};
gpio_pin pd9  = {"PD9",  57};
gpio_pin pd10 = {"PD10", 58};
gpio_pin pd11 = {"PD11", 59};
gpio_pin pd12 = {"PD12", 60};
gpio_pin pd13 = {"PD13", 61};
gpio_pin pd14 = {"PD14", 62};
gpio_pin pd15 = {"PD15", 63};

gpio_pin pe0  = {"PE0",  64};
gpio_pin pe1  = {"PE1",  65};
gpio_pin pe2  = {"PE2",  66};
gpio_pin pe3  = {"PE3",  67};
gpio_pin pe4  = {"PE4",  68};
gpio_pin pe5  = {"PE5",  69};
gpio_pin pe6  = {"PE6",  70};
gpio_pin pe7  = {"PE7",  71};
gpio_pin pe8  = {"PE8",  72};
gpio_pin pe9  = {"PE9",  73};
gpio_pin pe10 = {"PE10", 74};
gpio_pin pe11 = {"PE11", 75};
gpio_pin pe12 = {"PE12", 76};
gpio_pin pe13 = {"PE13", 77};
gpio_pin pe14 = {"PE14", 78};
gpio_pin pe15 = {"PE15", 79};

/*Defining alternate function pin*/
typedef struct ALTERNATE_FUNCTION_PIN{
	gpio_pin* pin;
	uint8_t* alternate_functions;
}alternate_function_pin;
/*Defining alternate function arrays for pins*/
const uint8_t pa0_af_arr[] = {AF1,AF2,AF7,AF15};
const uint8_t pa1_af_arr[] = {AF1,AF2,AF5,AF7,AF15};
const uint8_t pa2_af_arr[] = {AF1,AF2,AF3,AF5,AF7,AF15};
const uint8_t pa3_af_arr[] = {AF1,AF2,AF3,AF5,AF7,AF15};
const uint8_t pa4_af_arr[] = {AF5,AF6,AF7,AF15};
const uint8_t pa5_af_arr[] = {AF1,AF5,AF7,AF15};
const uint8_t pa6_af_arr[] = {AF1,AF2,AF7,AF15};
const uint8_t pa7_af_arr[] = {AF1,AF2,AF7,AF15};
const uint8_t pa8_af_arr[] = {AF1,AF2,AF7,AF15};
const uint8_t pa9_af_arr[] = {AF1,AF2,AF7,AF15};
const uint8_t pa10_af_arr[] = {AF1,AF2,AF7,AF15};
const uint8_t pa11_af_arr[] = {AF1,AF2,AF7,AF15};
const uint8_t pa12_af_arr[] = {AF1,AF2,AF7,AF15};
const uint8_t pa13_af_arr[] = {AF1,AF2,AF7,AF15};
const uint8_t pa14_af_arr[] = {AF1,AF2,AF7,AF15};
const uint8_t pa15_af_arr[] = {AF1,AF2,AF7,AF15};

/*Global table for alternate function pins*/
alternate_function_pin afp_table[] = {

};


#endif

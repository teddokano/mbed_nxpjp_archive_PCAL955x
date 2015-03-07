#include    "mbed.h"
#include    "GpioDigitalIn.h"

GpioDigitalIn::GpioDigitalIn( CompGpioExp &gpiop, GpioPinName pin_name )
    : GpioDigitalInOut( gpiop, pin_name )
{
    this->input();
}

GpioDigitalIn::~GpioDigitalIn()
{
}

#include    "mbed.h"
#include    "GpioDigitalOut.h"

GpioDigitalOut::GpioDigitalOut( CompGpioExp &gpiop, GpioPinName pin_name )
    : GpioDigitalInOut( gpiop, pin_name )
{
    write( 0 );
    this->output();
}

GpioDigitalOut::~GpioDigitalOut()
{
}

GpioDigitalOut& GpioDigitalOut::operator=( int rhs )
{
    write( rhs );
    return ( *this );
}

GpioDigitalOut& GpioDigitalOut::operator=( GpioDigitalOut& rhs )
{
    write( rhs.read() );
    return *this;
}

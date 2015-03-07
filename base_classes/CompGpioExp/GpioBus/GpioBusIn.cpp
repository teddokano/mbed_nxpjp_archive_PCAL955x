#include    "mbed.h"
#include    "GpioBusIn.h"

GpioBusIn::GpioBusIn(
    CompGpioExp &gpiop, 
    GpioPinName p0,  GpioPinName p1,  GpioPinName p2,  GpioPinName p3,
    GpioPinName p4,  GpioPinName p5,  GpioPinName p6,  GpioPinName p7,
    GpioPinName p8,  GpioPinName p9,  GpioPinName p10, GpioPinName p11,
    GpioPinName p12, GpioPinName p13, GpioPinName p14, GpioPinName p15  )
:
GpioBusInOut( gpiop, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15 )
{
    this->input();
}

GpioBusIn::GpioBusIn( CompGpioExp &gpiop, GpioPinName pins[ 16 ] )
    : GpioBusInOut( gpiop, pins )
{
    this->input();
}

GpioBusIn::~GpioBusIn()
{
}

GpioBusIn::operator int( void )
{
    return( read() );
}

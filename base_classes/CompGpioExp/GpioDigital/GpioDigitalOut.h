/** GpioDigitalInOut API for GPIO-expander component class 
 *
 *  @author  Akifumi (Tedd) OKANO, NXP Semiconductors
 *  @version 0.5
 *  @date    07-Mar-2015
 *
 *  Released under the Apache 2 license
 */

#ifndef     MBED_GpioDigitalOut
#define     MBED_GpioDigitalOut

#include    "mbed.h"
#include    "GpioDigitalInOut.h"

/** GpioDigitalOut class
 *
 *  @class GpioDigitalOut
 *
 *  "GpioDigitalOut" class works like "DigitalOut" class of mbed-SDK. 
 *  This class provides pin oriented API, abstracting the GPIO-expander chip. 
 *
 *  Example:
 *  @code
 *  #include "mbed.h"
 *  #include "PCAL9555.h"
 *  
 *  PCAL9555        gpio_exp( p28, p27, 0xE8 );    //  SDA, SCL, Slave_address(option)
 *  GpioDigitalOut  pin( gpio_exp, X0_0 );
 *   
 *  int main() {
 *      while( 1 ) {
 *          pin = 1;
 *          wait( 0.2 );
 *          pin = 0;
 *          wait( 0.2 );
 *      }
 *  }
 *  @endcode
 */
 class GpioDigitalOut : public GpioDigitalInOut
{
public:
    /** Create a GpioDigitalOut connected to the specified pin
     *
     *  @param gpiop    Instance of GPIO expander device
     *  @param pin_name DigitalInOut pin to connect to
     */
    GpioDigitalOut( CompGpioExp &gpiop, GpioPinName pin_name );

    /**
     *  Destractor
     */
    virtual ~GpioDigitalOut();

    /** A shorthand for write()
     */
    GpioDigitalOut&     operator= ( int rhs );
    GpioDigitalOut&     operator= ( GpioDigitalOut& rhs );
}
;

#endif  //  MBED_GpioDigitalOut

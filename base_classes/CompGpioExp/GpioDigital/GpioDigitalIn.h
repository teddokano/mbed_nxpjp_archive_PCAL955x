/** GpioDigitalIn API for GPIO-expander component class 
 *
 *  @author  Akifumi (Tedd) OKANO, NXP Semiconductors
 *  @version 0.5
 *  @date    07-Mar-2015
 *
 *  Released under the Apache 2 license
 */

#ifndef     MBED_GpioDigitalIn
#define     MBED_GpioDigitalIn

#include    "mbed.h"
#include    "GpioDigitalInOut.h"

/** GpioDigitalIn class
 *
 *  @class GpioDigitalIn
 *
 *  "GpioDigitalIn" class works like "DigitalIn" class of mbed-SDK. 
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
 *  GpioDigitalIn   enable( gpio_exp, X0_0 );
 *  DigitalOut      led( LED1 );
 *  
 *  int main() {
 *      while(1) {
 *          if( enable ) {
 *              led = !led;
 *          }
 *          wait(0.25);
 *      }
 *  }
 *  @endcode
 */
class GpioDigitalIn : public GpioDigitalInOut
{
public:
    /** Create a GpioDigitalInOut connected to the specified pin
     *
     *  @param gpiop    Instance of GPIO expander device
     *  @param pin_name DigitalInOut pin to connect to
     */
    GpioDigitalIn( CompGpioExp &gpiop, GpioPinName pin_name );

    /**
     *  Destractor
     */
    virtual ~GpioDigitalIn();

private:
    GpioDigitalIn&     operator= ( int rhs );
    GpioDigitalIn&     operator= ( GpioDigitalIn& rhs );
}
;

#endif  //  MBED_GpioDigitalIn

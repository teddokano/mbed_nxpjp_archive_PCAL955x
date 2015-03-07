/** GpioDigitalInOut API for GPIO-expander component class 
 *
 *  @author  Akifumi (Tedd) OKANO, NXP Semiconductors
 *  @version 0.5
 *  @date    07-Mar-2015
 *
 *  Released under the Apache 2 license
 */

#ifndef     MBED_GpioDigitalInOut
#define     MBED_GpioDigitalInOut

#include    "mbed.h"
#include    "CompGpioExp.h"
#include    "GpioDigitalInOut.h"

/** GpioDigitalInOut class
 *
 *  @class GpioDigitalInOut
 *
 *  "GpioDigitalInOut" class works like "DigitalInOut" class of mbed-SDK. 
 *  This class provides pin oriented API, abstracting the GPIO-expander chip. 
 *
 *  Example:
 *  @code
 *  #include "mbed.h"
 *  #include "PCAL9555.h"
 *  
 *  PCAL9555            gpio_exp( p28, p27, 0x40 );    //  SDA, SCL, Slave_address(option)
 *  GpioDigitalInOut    pin( gpio_exp, X0_0 );
 *  
 *  int main()
 *  {
 *      pin.output();
 *      pin = 0;
 *      wait_us( 500 );
 *      pin.input();
 *      wait_us( 500 );
 *  }
 *  @endcode
 */
class GpioDigitalInOut
{
public:

    /** Create a GpioDigitalInOut connected to the specified pin
     *
     *  @param gpiop    Instance of GPIO expander device
     *  @param pin_name DigitalInOut pin to connect to
     */
    GpioDigitalInOut( CompGpioExp &gpiop, GpioPinName pin_name );

    /**
     *  Destractor
     */
    virtual ~GpioDigitalInOut();

    /** Set the output, specified as 0 or 1 (int)
     *
     *  @param v    An integer specifying the pin output value,
     *      0 for logical 0, 1 (or any other non-zero value) for logical 1
     */
    virtual void    write( int v );

    /** Return the output setting, represented as 0 or 1 (int)
     *
     *  @returns
     *    an integer representing the output setting of the pin if it is an output,
     *    or read the input if set as an input
     */    
    virtual int     read( void );

    /** Set as an output
     */
    void            output( void );

    /** Set as an input
     */
    void            input( void );

    /** A shorthand for write()
     */
    GpioDigitalInOut&      operator= ( int rhs );
    GpioDigitalInOut&      operator= ( GpioDigitalInOut& rhs );

    /** A shorthand for read()
     */
    virtual operator int( void );

private:
    CompGpioExp     *gpio_p;
    GpioPinName     pin;
    int             output_state;
    int             config_state;

    void    write( int pin, int value );
    void    configure( int pin, int value );
}
;

#endif  //  MBED_GpioDigitalInOut

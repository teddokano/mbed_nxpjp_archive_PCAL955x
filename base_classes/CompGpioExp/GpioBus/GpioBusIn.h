/** GpioBusIn API for GPIO-expander component class 
 *
 *  @author  Akifumi (Tedd) OKANO, NXP Semiconductors
 *  @version 0.5
 *  @date    07-Mar-2015
 *
 *  Released under the Apache 2 license
 */

#ifndef     MBED_GpioBusIn
#define     MBED_GpioBusIn

#include    "mbed.h"
#include    "GpioBusInOut.h"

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
 *  PCAL9555    gpio_exp( p28, p27, 0xE8 );    //  SDA, SCL, Slave_address(option)
 *  GpioBusIn   nibble( gpio_exp, X0_0, X0_1, X0_2, X0_3 );
 *   
 *  int main() {
 *      while ( 1 ) {
 *          switch ( nibble ) {
 *              case 0x3: printf( "Hello!\n" ); break; // X0_0 and X0_1 are 1
 *              case 0x8: printf( "World!\n" ); break; // X0_3 is 1
 *          }
 *      }
 *  }
 *  @endcode
 */
class GpioBusIn : public GpioBusInOut
{
public:

    /** Create an GpioBusIn, connected to the specified pins
     *
     *  @param gpiop    Instance of GPIO expander device
     *  @param p<n>     DigitalInOut pin to connect to bus bit p<n> (GpioPinName)
     *
     *  @note
     *    It is only required to specify as many pin variables as is required
     *    for the bus; the rest will default to NC (not connected)
     */
    GpioBusIn( CompGpioExp &gpiop,
               GpioPinName p0,         GpioPinName p1  = X_NC, GpioPinName p2  = X_NC, GpioPinName p3  = X_NC,
               GpioPinName p4  = X_NC, GpioPinName p5  = X_NC, GpioPinName p6  = X_NC, GpioPinName p7  = X_NC,
               GpioPinName p8  = X_NC, GpioPinName p9  = X_NC, GpioPinName p10 = X_NC, GpioPinName p11 = X_NC,
               GpioPinName p12 = X_NC, GpioPinName p13 = X_NC, GpioPinName p14 = X_NC, GpioPinName p15 = X_NC );
    GpioBusIn( CompGpioExp &gpiop, GpioPinName pins[ 16 ] );

    /**
     *  Destractor
     */
    virtual     ~GpioBusIn();

    /** A shorthand for read()
     */
    operator int( void );

private:
    GpioBusIn& operator= ( int rhs );
    GpioBusIn& operator= ( GpioBusIn& rhs );
}
;

#endif  //  MBED_GpioBusIn

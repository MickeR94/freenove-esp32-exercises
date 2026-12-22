/**********************************************************************
  Filename    : ButtonAndLed
  Description : Blinks LED 5 times when button is pressed.
  Based on    : Freenove example (www.freenove.com, 2024/06/18)
  Modified by : Mikael (2026-12-22) - Changed from hold-to-light to 5x blink
**********************************************************************/
#define PIN_LED 2
#define PIN_BUTTON 13

int count = 0;
// the setup function runs once when you press reset or power the board
void setup()
{
    // initialize digital pin PIN_LED as an output.
    pinMode(PIN_LED, OUTPUT);
    pinMode(PIN_BUTTON, INPUT);
}
// the loop function runs over and over again forever
void loop()
{
    if (digitalRead(PIN_BUTTON) == LOW)
    {
        while (count < 5)
        {
            digitalWrite(PIN_LED, HIGH);
            delay(500);
            count++;
            digitalWrite(PIN_LED, LOW);
            delay(500);
        }
        while (digitalRead(PIN_BUTTON) == LOW)
        {
            // Do nothing
        }

        count = 0;
    }
    else
    {
        digitalWrite(PIN_LED, LOW);
    }
}

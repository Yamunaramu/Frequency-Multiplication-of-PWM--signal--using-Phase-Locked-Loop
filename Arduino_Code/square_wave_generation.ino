// PWM Signal Generation for CD4046 PLL Input
// Arduino Uno
// PWM Output: Pin 5
// LED Indicator: Pin 13

const int pwmPin = 5;
const int ledPin = 13;

int dutyCycle = 191;  // Approximately 75%

void setup()
{
  pinMode(pwmPin, OUTPUT);
  pinMode(ledPin, OUTPUT);

  analogWrite(pwmPin, dutyCycle);
  analogWrite(ledPin, dutyCycle);
}

void loop()
{
  // PWM signals are generated continuously
}

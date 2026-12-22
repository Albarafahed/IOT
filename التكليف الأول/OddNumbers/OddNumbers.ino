
const int ledPins[] = {2, 3, 4, 5};
const int ledCount = 4;

void setup()
{
    for (int i = 0; i < ledCount; i++)
    {
        pinMode(ledPins[i], OUTPUT);
    }
}

void displayBinary(int number)
{
    for (int bit = 0; bit < ledCount; bit++)
    {
        int bitValue = (number >> bit) & 1;
        digitalWrite(ledPins[bit], bitValue);
    }
}

void loop()
{
    for (int number = 0; number <= 15; number++)
    {
        if (number % 2 != 0)
        {
            displayBinary(number);
            delay(1000);
        }
    }
}

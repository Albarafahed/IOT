
const int ledPins[] = {2, 3, 4, 5};
const int ledCount = 4;

void setup()
{
    for (int i = 0; i < ledCount; i++)
    {
        pinMode(ledPins[i], OUTPUT);
    }
}

bool isPrime(int number)
{
    if (number < 2)
    {
        return false;
    }

    for (int divisor = 2; divisor * divisor <= number; divisor++)
    {
        if (number % divisor == 0)
        {
            return false;
        }
    }

    return true;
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
        if (isPrime(number))
        {
            displayBinary(number);
            delay(1000);
        }
    }
}

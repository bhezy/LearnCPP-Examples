// Forward declare functions defined elsewhere:
int readNumber();
void writeAnswer(int x);

// Main program:
int main()
{
    int x { readNumber() };
    int y { readNumber() };

    writeAnswer( x + y );

    return 0;
}

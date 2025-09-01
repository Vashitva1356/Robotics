#include <Keypad.h>
#define ROWS 4  // Total 4 rows
#define COLS 4  // Total 4 columns
// Har button ke characters define kiye gaye hain
char keys[ROWS][COLS] = {
  {'1', '2', '3', 'A'},
  {'4', '5', '6', 'B'},
  {'7', '8', '9', 'C'},
  {'*', '0', '#', 'D'}
};

// Row pins => Arduino ke pin 9,8,7,6
byte rowPins[ROWS] = {9, 8, 7, 6};
// Column pins => Arduino ke pin 5,4,3,2
byte colPins[COLS] = {5, 4, 3, 2};
// Keypad object banaya
Keypad keypad = Keypad(makeKeymap(keys), rowPins, colPins, ROWS, COLS);

void setup() {
  Serial.begin(9600); // Serial monitor start
}

void loop() {
  // Keypad se koi key press hui kya?
  char key = keypad.getKey();
  // Agar key press hui to usko print karo
  if (key) {
    Serial.print("Key Pressed: ");
    Serial.println(key);
  }
}

// Car Control System - Full Implementation
// Command Mappings:
// Movement: F, B, L, R, G, I, H, J, S, D
// Lights: W, w, U, u
// Horn: V, v 
// Extra: X, x
// Speed: 0-9, q (100%)

// Pins Configuration (modify according to your setup)
const int ENA = 10;    // Motor A (Left) Speed Control
const int IN1 = 2;     // Motor A Direction 1
const int IN2 = 3;     // Motor A Direction 2
const int ENB = 11;    // Motor B (Right) Speed Control
const int IN3 = 4;     // Motor B Direction 1
const int IN4 = 5;     // Motor B Direction 2

const int frontLights = 7;  // Front LED lights
const int backLights = 6;   // Rear LED lights
const int hornPin = 8;      // Buzzer for horn
const int extraPin = 4;      // Extra accessory

int currentSpeed = 190;        // 0-255 (PWM range)

void setup() {
  // Initialize motor control pins
  pinMode(ENA, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(ENB, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);
  
  // Initialize accessory pins
  pinMode(frontLights, OUTPUT);
  pinMode(backLights, OUTPUT);
  pinMode(hornPin, OUTPUT);
  pinMode(extraPin, OUTPUT);
  
  // Start serial communication
  Serial.begin(9600);
  Serial.println("Car Control System Ready");
  
  // Stop all motors initially
  stopAll();
}

void loop() {
  if (Serial.available() > 0) {
    char command = Serial.read();
    processCommand(command);
    Serial.println(command);
  }
}

void processCommand(char cmd) {
  switch(cmd) {
    // Movement commands
    case 'F': moveForward();Serial.print("Moving Forward  "); break;
    case 'B': moveBackward();Serial.print("Moving backward  "); break;
    case 'L': turnLeft();Serial.print("Moving Left  "); break;
    case 'R': turnRight(); Serial.print("Moving Right  ");break;
    case 'G': moveForwardLeft(); break;
    case 'I': moveForwardRight(); break;
    case 'H': moveBackLeft(); break;
    case 'J': moveBackRight(); break;
    case 'S': stopMoving();Serial.print(" Stop Moving  "); break;
    case 'D': stopAll();Serial.print("Stoped All Systems  "); break;
    
    // Light controls
    case 'W': digitalWrite(frontLights, HIGH);Serial.print("Front Light ON  "); break;
    case 'w': digitalWrite(frontLights, LOW); Serial.print("Front Light OFF  ");break;
    case 'U': digitalWrite(backLights, HIGH);Serial.print("Back Light ON  "); break;
    case 'u': digitalWrite(backLights, LOW);Serial.print("Back Light OFF  "); break;
    
    // Horn controls
    case 'V': digitalWrite(hornPin, HIGH);Serial.print("Horn  ON  "); break;
    case 'v': digitalWrite(hornPin, LOW);Serial.print("Horn  OFF  "); break;
    
    // Extra accessory
    case 'X': digitalWrite(extraPin, HIGH); break;
    case 'x': digitalWrite(extraPin, LOW); break;
    
    // Speed controls
    case '0': setSpeed(0);Serial.print("Speed 0 Increase Speed To Move 0-9 q for full speed  "); break;
    case '1': setSpeed(25); break;   // ~10%
    case '2': setSpeed(51); break;   // ~20%
    case '3': setSpeed(76); break;   // ~30%
    case '4': setSpeed(102); break;  // ~40%
    case '5': setSpeed(127);Serial.print("half Speed  "); break;  // ~50%
    case '6': setSpeed(153); break;  // ~60%
    case '7': setSpeed(178); break;  // ~70%
    case '8': setSpeed(204); break;  // ~80%
    case '9': setSpeed(229); break;  // ~90%  
    case 'q': setSpeed(255);Serial.print("Full Speed  "); break;  // 100%
     
    
    default: 
      
     Serial.println("Invalid Command  ");
  }
}

// Movement functions
void moveForward() {
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
  analogWrite(ENA, currentSpeed);
  analogWrite(ENB, currentSpeed);
}

void moveBackward() {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, HIGH);
  analogWrite(ENA, currentSpeed);
  analogWrite(ENB, currentSpeed);
}

void turnLeft() {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);
  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
  analogWrite(ENA, currentSpeed);
  analogWrite(ENB, currentSpeed);
}

void turnRight() {
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, HIGH);
  analogWrite(ENA, currentSpeed);
  analogWrite(ENB, currentSpeed);
}

void moveForwardLeft() {
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
  analogWrite(ENA, currentSpeed/2);  // Reduce left motor speed
  analogWrite(ENB, currentSpeed);
}

void moveForwardRight() {
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
  analogWrite(ENA, currentSpeed);
  analogWrite(ENB, currentSpeed/2);  // Reduce right motor speed
}

void moveBackLeft() {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, HIGH);
  analogWrite(ENA, currentSpeed/2);  // Reduce left motor speed
  analogWrite(ENB, currentSpeed);
}

void moveBackRight() {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, HIGH);
  analogWrite(ENA, currentSpeed);
  analogWrite(ENB, currentSpeed/2);  // Reduce right motor speed
}

void stopMoving() {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, LOW);
}

void stopAll() {
  stopMoving();
  digitalWrite(frontLights, LOW);
  digitalWrite(backLights, LOW);
  digitalWrite(hornPin, LOW);
  digitalWrite(extraPin, LOW);
}

void setSpeed(int speed) {
  currentSpeed = speed;
  // Update current speed to both motors
  analogWrite(ENA, currentSpeed);
  analogWrite(ENB, currentSpeed);
}

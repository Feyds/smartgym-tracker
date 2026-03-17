#include <Adafruit_MPU6050.h>
#include <Adafruit_Sensor.h>
#include <Wire.h>

Adafruit_MPU6050 mpu;

int repCount = 0;
bool isLifting = false;

float upperThreshold = 12.0;
float lowerThreshold = 9.0;

void setup() {
  Serial.begin(115200);

  if (!mpu.begin()) {
    Serial.println("Error: MPU6050 sensor not found! Check the wiring.");
    while (1) {
      delay(10);
    }
  }
  Serial.println("SmartGym Tracker is ready. You can start your training!");

  mpu.setAccelerometerRange(MPU6050_RANGE_4_G);
  mpu.setFilterBandwidth(MPU6050_BAND_21_HZ); 
}

void loop() {
  sensors_event_t a, g, temp;
  mpu.getEvent(&a, &g, &temp);

  float z_accel = a.acceleration.z;

  if (z_accel > upperThreshold && !isLifting) {
    isLifting = true; 
    Serial.println(">> The contraction (concentric) has begun...");
  } 
  else if (z_accel < lowerThreshold && isLifting) {
    isLifting = false; 
    repCount++;
    
    Serial.print("--- Number of Reps: ");
    Serial.print(repCount);
    Serial.println(" ---");
  }

  delay(100); 
}
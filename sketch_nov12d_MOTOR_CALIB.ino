//This comment was made on 12/1/2026

#include "MecanumRobot.h"
MecanumRobot robot(4, 3, 6, 5, 10, 9, 12, 11);
void setup(){
  robot.begin();
  robot.setTurnTime(600);

}
void loop() {
  robot.forwardStart();
  delay(1000);
  robot.stop();
  delay(200);
  //robot.right(120);
  delay(150);
  robot.left(550);
  delay(150);
}

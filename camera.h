#ifndef CAMERA_H
#define CAMERA_H

#include <Arduino.h>
#include "config.h"

void cameraBegin();
bool captureAndSave(const char* filename);

#endif // CAMERA_H

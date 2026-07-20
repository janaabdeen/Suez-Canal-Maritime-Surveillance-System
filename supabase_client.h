#ifndef SUPABASE_CLIENT_H
#define SUPABASE_CLIENT_H

#include <Arduino.h>

void supabaseBegin();
void sendTelemetry( float temp, float lat, float lon, float alt, float speed, float fuel);

#endif // SUPABASE_CLIENT_H

// ZenTechno AV Lite: independent, passive ADC demonstration.
void setup(){ Serial.begin(115200); analogReadResolution(12); }
void loop(){ static uint32_t last=0; uint32_t now=micros(); if((uint32_t)(now-last)<2000) return; last=now; int v=analogRead(26); if(Serial && Serial.availableForWrite()>=16) Serial.println(v); }

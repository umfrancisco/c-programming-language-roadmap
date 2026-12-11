#ifndef UNIT_CONVERTER_H
#define UNIT_CONVERTER_H

#define KILOMETER_MILE 0.6213711922
#define MILE_KILOMETER 1.609344
#define METER_FOOT 3.280839895
#define FOOT_METER 0.3048

struct user_input {
  char unit[16];
  double value;
};

double kilometer_to_mile(double value);
double mile_to_kilometer(double value);
double meter_to_foot(double value);
double foot_to_meter(double value);
void unit_convert();
void unit_convert_loop();

#endif
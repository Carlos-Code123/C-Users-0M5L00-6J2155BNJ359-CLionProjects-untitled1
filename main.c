#include <stdio.h>

typedef struct {
 char street[80];
 char house_number[20];
 char postal_code [5];
 char city[80];
} Address;

typedef struct {
 float length;
 float width;
 float height;
}Measurements;

typedef struct {
 int weight;
 Measurements m;
 Address a;
}Parcel;

float parcel_measurements(Parcel* parcel){
 printf("length: %f\n",parcel->m.length);
 printf("width:%f\n",parcel->m.width);
 printf("height: %f\n",parcel->m.height);
 printf("weight: %d\n",parcel->weight);

return parcel;
}
float calculated_cost(Parcel* parcel) {
if (parcel->weight<2 && parcel->m.length<20 && parcel->m.width<20 && parcel->m.height<20)
 return 4.90;
 if


}





// hkpVehicleDefaultTransmission::calculatePrimaryTransmissionRatio(float, float, float, float)  Linux 0x13392b0

/* hkpVehicleDefaultTransmission::calculatePrimaryTransmissionRatio(float, float, float, float) */

float hkpVehicleDefaultTransmission::calculatePrimaryTransmissionRatio
                (float param_1,float param_2,float param_3,float param_4)

{
  return param_3 / (((param_1 * 0.44694445) / param_2) * 9.549296 * param_4);
}


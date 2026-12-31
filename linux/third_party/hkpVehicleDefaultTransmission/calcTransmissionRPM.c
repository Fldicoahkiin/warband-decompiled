// hkpVehicleDefaultTransmission::calcTransmissionRPM(hkpVehicleInstance const*, hkpVehicleTransmission::TransmissionOutput&) const  Linux 0x13390d0

/* hkpVehicleDefaultTransmission::calcTransmissionRPM(hkpVehicleInstance const*,
   hkpVehicleTransmission::TransmissionOutput&) const */

float hkpVehicleDefaultTransmission::calcTransmissionRPM
                (hkpVehicleInstance *param_1,TransmissionOutput *param_2)

{
  float *pfVar1;
  float *pfVar2;
  long lVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar7 = 0.0;
  if ('\0' < *(char *)(*(long *)(param_2 + 0x38) + 0x20)) {
    fVar7 = 0.0;
    lVar4 = *(long *)(param_2 + 0x98);
    lVar3 = 0;
    do {
      pfVar2 = (float *)(*(long *)(param_1 + 0x30) + lVar3);
      lVar3 = lVar3 + 4;
      pfVar1 = (float *)(lVar4 + 0xc4);
      lVar4 = lVar4 + 0xe0;
      fVar7 = fVar7 + *pfVar2 * 9.549296 * *pfVar1;
    } while (lVar3 != (ulong)((int)*(char *)(*(long *)(param_2 + 0x38) + 0x20) - 1) * 4 + 4);
  }
  fVar5 = (float)(**(code **)(*(long *)param_1 + 0x50))();
  fVar6 = 0.0;
  if (0.0 <= fVar5 * fVar7) {
    fVar6 = fVar5 * fVar7;
  }
  return fVar6;
}


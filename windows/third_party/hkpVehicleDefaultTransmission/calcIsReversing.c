// hkpVehicleDefaultTransmission::calcIsReversing(hkpVehicleInstance const*, hkpVehicleTransmission::TransmissionOutput&) const  Windows 0x755040

void __thiscall FUN_00755040(int param_1,float param_2,undefined4 param_3,float *param_4)

{
  float fVar1;
  
  fVar1 = param_4[4];
  param_4[4] = fVar1 - param_2;
  if ((*(char *)((int)param_4 + 0xf) != '\0') && (fVar1 - param_2 <= 0.0)) {
    *(undefined1 *)((int)param_4 + 0xf) = 0;
  }
  if (*(char *)((int)param_4 + 0xd) == '\0') {
    if ((*param_4 < *(float *)(param_1 + 8)) && ('\0' < *(char *)((int)param_4 + 0xe))) {
      *(char *)((int)param_4 + 0xe) = *(char *)((int)param_4 + 0xe) + -1;
      param_4[4] = *(float *)(param_1 + 0x14);
      *(undefined1 *)((int)param_4 + 0xf) = 1;
    }
    if ((*(float *)(param_1 + 0xc) < *param_4) &&
       (*(char *)((int)param_4 + 0xe) + 1 < *(int *)(param_1 + 0x20))) {
      *(char *)((int)param_4 + 0xe) = *(char *)((int)param_4 + 0xe) + '\x01';
      param_4[4] = *(float *)(param_1 + 0x14);
      *(undefined1 *)((int)param_4 + 0xf) = 1;
    }
  }
  return;
}


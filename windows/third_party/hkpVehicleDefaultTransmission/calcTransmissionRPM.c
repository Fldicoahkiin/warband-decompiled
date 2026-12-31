// hkpVehicleDefaultTransmission::calcTransmissionRPM(hkpVehicleInstance const*, hkpVehicleTransmission::TransmissionOutput&) const  Windows 0x754da0

void FUN_00754da0(undefined1 *param_1,int param_2,int param_3)

{
  if ((*(char *)(param_2 + 0xb0) == '\0') || ('\0' < *(char *)(param_3 + 0xe))) {
    *param_1 = 0;
    return;
  }
  *param_1 = 1;
  return;
}


// hkp3AxisSweep::hkpBpAxis::find(hkp3AxisSweep::hkpBpEndPoint const*, hkp3AxisSweep::hkpBpEndPoint const*, unsigned short) const  Linux 0x11e5200

/* hkp3AxisSweep::hkpBpAxis::find(hkp3AxisSweep::hkpBpEndPoint const*, hkp3AxisSweep::hkpBpEndPoint
   const*, unsigned short) const */

hkpBpEndPoint * __thiscall
hkp3AxisSweep::hkpBpAxis::find
          (hkpBpAxis *this,hkpBpEndPoint *param_1,hkpBpEndPoint *param_2,ushort param_3)

{
  ushort uVar1;
  hkpBpEndPoint *phVar2;
  long lVar3;
  
  while (phVar2 = param_2, param_2 = param_1, lVar3 = (long)phVar2 - (long)param_2,
        param_1 = param_2, 0x43 < lVar3) {
    while (param_2 = param_1 + (lVar3 >> 3) * 4, *(ushort *)param_2 < param_3) {
      lVar3 = (long)phVar2 - (long)param_2;
      param_1 = param_2;
      if (lVar3 < 0x44) goto LAB_011e5236;
    }
  }
LAB_011e5236:
  uVar1 = *(ushort *)param_2;
  while (uVar1 < param_3) {
    param_2 = param_2 + 4;
    uVar1 = *(ushort *)param_2;
  }
  return param_2;
}


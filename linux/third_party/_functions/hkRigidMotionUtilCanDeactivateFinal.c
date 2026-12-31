// _hkRigidMotionUtilCanDeactivateFinal  Linux 0x125f1d0

undefined8
hkRigidMotionUtilCanDeactivateFinal(undefined8 param_1,long *param_2,int param_3,int param_4)

{
  float fVar1;
  long lVar2;
  float fVar3;
  
  param_3 = param_3 + -1;
  if (-1 < param_3) {
    do {
      lVar2 = *param_2 + (long)param_4;
      fVar3 = 1.0;
      if (*(float *)(lVar2 + 0xc0) <= 1.0) {
        fVar3 = *(float *)(lVar2 + 0xc0);
      }
      if ((*(ushort *)(lVar2 + 0x10) & 0x7f) < (*(ushort *)(lVar2 + 0xe) & 0x7f)) {
        fVar1 = *(float *)(lVar2 + 0x10c);
      }
      else {
        fVar1 = *(float *)(lVar2 + 0x11c);
      }
      if (fVar1 < (fVar3 * fVar3 *
                   (*(float *)(lVar2 + 0xf8) * *(float *)(lVar2 + 0xf8) +
                   *(float *)(lVar2 + 0xf4) * *(float *)(lVar2 + 0xf4) +
                   *(float *)(lVar2 + 0xf0) * *(float *)(lVar2 + 0xf0)) +
                  *(float *)(lVar2 + 0xe8) * *(float *)(lVar2 + 0xe8) +
                  *(float *)(lVar2 + 0xe4) * *(float *)(lVar2 + 0xe4) +
                  *(float *)(lVar2 + 0xe0) * *(float *)(lVar2 + 0xe0)) * (float)0x3e800000 -
                  0.010000001) {
        return 0;
      }
      param_3 = param_3 + -1;
      param_2 = param_2 + 1;
    } while (param_3 != -1);
  }
  return 1;
}


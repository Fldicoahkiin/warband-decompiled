// _hkRigidMotionUtilCanDeactivateFinal  Windows 0x6d7f20

undefined2 FUN_006d7f20(undefined4 param_1,int *param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  
  param_3 = param_3 + -1;
  if (-1 < param_3) {
    do {
      fVar1 = *(float *)(*param_2 + 0xb0 + param_4);
      iVar3 = *param_2 + param_4;
      if (1.0 < fVar1) {
        fVar1 = 1.0;
      }
      if ((*(byte *)(iVar3 + 0xc) & 0x7f) < (*(byte *)(iVar3 + 10) & 0x7f)) {
        fVar2 = *(float *)(iVar3 + 0xfc);
      }
      else {
        fVar2 = *(float *)(iVar3 + 0x10c);
      }
      if (fVar2 < (fVar1 * fVar1 *
                   (*(float *)(iVar3 + 0xe0) * *(float *)(iVar3 + 0xe0) +
                    *(float *)(iVar3 + 0xe4) * *(float *)(iVar3 + 0xe4) +
                   *(float *)(iVar3 + 0xe8) * *(float *)(iVar3 + 0xe8)) +
                  *(float *)(iVar3 + 0xd0) * *(float *)(iVar3 + 0xd0) +
                  *(float *)(iVar3 + 0xd4) * *(float *)(iVar3 + 0xd4) +
                  *(float *)(iVar3 + 0xd8) * *(float *)(iVar3 + 0xd8)) * 0.25 - 0.010000001) {
        return 0;
      }
      param_2 = param_2 + 1;
      param_3 = param_3 + -1;
    } while (-1 < param_3);
  }
  return 1;
}


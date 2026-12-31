// rglManifold_body::scale_body(rglVec3 const&)  Windows 0x415040

void __thiscall FUN_00415040(int *param_1,float *param_2)

{
  float *pfVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (param_1[0x13] - param_1[0x12] >> 4 != 0) {
    pfVar1 = (float *)param_1[0x16];
    do {
      uVar2 = uVar2 + 1;
      *pfVar1 = *param_2 * *pfVar1;
      pfVar1[1] = param_2[1] * pfVar1[1];
      pfVar1[2] = param_2[2] * pfVar1[2];
      pfVar1 = pfVar1 + 4;
    } while (uVar2 < (uint)(param_1[0x13] - param_1[0x12] >> 4));
  }
  (**(code **)(*param_1 + 0x38))();
  return;
}


// Agent::compute_slope(float)  Windows 0x4a3580

void __thiscall FUN_004a3580(int param_1,float param_2)

{
  int iVar1;
  float *pfVar2;
  float10 fVar3;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  if ((*(int *)(param_1 + 0x28) != 0) && (iVar1 = *(int *)(param_1 + 0x334), iVar1 != 0)) {
    local_20 = *(float *)(iVar1 + 200) * *(float *)(param_1 + 0x18) -
               *(float *)(iVar1 + 0xcc) * *(float *)(param_1 + 0x14);
    local_1c = *(float *)(iVar1 + 0xcc) * *(float *)(param_1 + 0x10) -
               *(float *)(param_1 + 0x18) * *(float *)(iVar1 + 0xc4);
    local_18 = *(float *)(param_1 + 0x14) * *(float *)(iVar1 + 0xc4) -
               *(float *)(iVar1 + 200) * *(float *)(param_1 + 0x10);
    local_10 = local_18 * *(float *)(iVar1 + 200) - local_1c * *(float *)(iVar1 + 0xcc);
    local_c = local_20 * *(float *)(iVar1 + 0xcc) - *(float *)(iVar1 + 0xc4) * local_18;
    local_8 = local_1c * *(float *)(iVar1 + 0xc4) - *(float *)(iVar1 + 200) * local_20;
    FUN_0040f340(&local_10);
    pfVar2 = (float *)(param_1 + 0x5f9c);
    fVar3 = (float10)FUN_00629bf0();
    *pfVar2 = ((float)fVar3 - *pfVar2) * 8.0 * param_2 + *pfVar2;
    if ((*(byte *)(iVar1 + 8) & 0x10) == 0) {
      param_2 = 0.34;
      local_24 = 0xbeae147b;
      fVar3 = (float10)FUN_00416670(pfVar2,&local_24,&param_2);
      *pfVar2 = (float)fVar3;
    }
  }
  return;
}


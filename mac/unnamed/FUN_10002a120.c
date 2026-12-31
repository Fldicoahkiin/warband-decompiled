// FUN_10002a120  macOS 0x10002a120

float FUN_10002a120(long param_1,undefined8 param_2,long param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = ABS(*(float *)(param_3 + 0xc));
  fVar1 = *(float *)(param_1 + 0x14);
  fVar2 = 0.0;
  if (fVar1 <= fVar3) {
    fVar2 = *(float *)(param_1 + 0xc);
    if (fVar3 < fVar2) {
      return *(float *)(&DAT_100b48018 + (ulong)(0.0 < *(float *)(param_3 + 0xc)) * 4) *
             (fVar3 - fVar1) * *(float *)(param_1 + 0x10);
    }
    fVar4 = *(float *)(param_1 + 0x10) * (fVar2 - fVar1);
    fVar2 = *(float *)(&DAT_100b48018 + (ulong)(0.0 < *(float *)(param_3 + 0xc)) * 4) *
            (((1.0 - fVar4) / ((1.0 - fVar1) - (fVar2 - fVar1))) * (fVar3 - fVar2) + fVar4);
  }
  return fVar2;
}


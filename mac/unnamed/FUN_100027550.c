// FUN_100027550  macOS 0x100027550

void FUN_100027550(long param_1,long param_2,long param_3,float *param_4)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float local_28;
  float local_24;
  float local_20;
  
  fVar3 = *(float *)(param_3 + 8) * *(float *)(param_1 + 0xc);
  *param_4 = fVar3;
  param_4[1] = fVar3;
  FUN_1007faa50(&local_28,*(long *)(param_2 + 0x30) + 0x170,*(long *)(param_2 + 0x38) + 0x40);
  lVar1 = *(long *)(param_2 + 0x30);
  fVar3 = *(float *)(lVar1 + 0x238) * local_20 +
          *(float *)(lVar1 + 0x234) * local_24 + *(float *)(lVar1 + 0x230) * local_28;
  if (*(float *)(param_1 + 0x10) < fVar3) {
    fVar2 = (float)((int)((int)fVar3 + 0x7f800000U ^ (uint)fVar3) >> 0x1f & 0x7f000000U - (int)fVar3
                   );
    fVar2 = (2.0 - fVar3 * fVar2) * fVar2;
    fVar2 = (2.0 - fVar3 * fVar2) * fVar2;
    fVar3 = *(float *)(param_1 + 0x10) * (2.0 - fVar3 * fVar2) * fVar2;
    *param_4 = fVar3 * fVar3 * *param_4;
  }
  FUN_100027650(param_1,param_2,param_4);
  return;
}


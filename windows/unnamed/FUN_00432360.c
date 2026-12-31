// FUN_00432360  Windows 0x432360

void __thiscall FUN_00432360(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  float local_20;
  undefined4 uStack_1c;
  float local_14;
  float local_10 [4];
  
  local_10[1] = 0.0;
  local_10[2] = 0.0;
  if (*(int *)(param_1 + 0x78) < 0) {
    DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
    *(uint *)(param_1 + 0x78) = (DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3f9;
  }
  lVar3 = __allrem(DAT_008b84d8,DAT_008b84dc,1000000000,0);
  uStack_1c = (undefined4)((ulonglong)lVar3 >> 0x20);
  local_20 = (float)((float10)lVar3 / (float10)100000.0);
  local_10[0] = local_20 + (float)*(int *)(param_1 + 0x78);
  FUN_004263e0(*(undefined4 *)(param_1 + 0x74),0x3f19999a,3,0,local_10,&local_20);
  fVar2 = *(float *)(param_1 + 0x70) * local_20 * 15.0 + 1.0;
  fVar1 = *(float *)(param_1 + 8);
  *param_2 = fVar2 * *(float *)(param_1 + 4);
  param_2[1] = fVar1 * fVar2;
  param_2[2] = fVar2 * *(float *)(param_1 + 0xc);
  param_2[3] = local_14;
  return;
}


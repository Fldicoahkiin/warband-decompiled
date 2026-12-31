// FUN_004fe2f0  Windows 0x4fe2f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_004fe2f0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  
  if (param_2 == *(int *)(param_1 + 0x6e0)) {
    fVar1 = *(float *)(*(int *)(param_1 + 0x140f0) + 0x2b8 + param_2 * 0xfc8);
    fVar2 = _DAT_00a6f1b8;
  }
  else {
    fVar1 = *(float *)(*(int *)(param_1 + 0x140f0) + 0x2b8 + param_2 * 0xfc8);
    fVar2 = _DAT_00a6f1b4;
  }
  if (fVar1 < fVar2) {
    return 1;
  }
  return 0;
}


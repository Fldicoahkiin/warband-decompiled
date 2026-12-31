// FUN_00433ca0  Windows 0x433ca0

void __thiscall FUN_00433ca0(int param_1,undefined4 param_2)

{
  byte bVar1;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  FUN_00433500(~(byte)(*(uint *)(param_1 + 0xa4) >> 4) & 1,
               ~(byte)(*(uint *)(param_1 + 0xa4) >> 3) & 1);
  FUN_0041d120(*(uint *)(param_1 + 0xa4) >> 0xc & 3);
  bVar1 = (byte)(*(uint *)(param_1 + 0xa4) >> 0xb) & 1;
  if (bVar1 != DAT_00a6ec48) {
    (**(code **)(*DAT_00a6ed00 + 0xe4))(DAT_00a6ed00,0x8f,bVar1);
    DAT_00a6ec48 = bVar1;
  }
  bVar1 = (byte)(*(uint *)(*(int *)(param_1 + 0x14c) + 0xa0) >> 5) & 1;
  if (bVar1 != DAT_00a6ec47) {
    (**(code **)(*DAT_00a6ed00 + 0xe4))(DAT_00a6ed00,0x1d,bVar1);
    DAT_00a6ec47 = bVar1;
  }
  if ((*(byte *)(*(int *)(param_1 + 0x14c) + 0xa0) & 0x20) != 0) {
    fStack_10 = *(float *)(param_1 + 0x138) * 0.5;
    fStack_c = *(float *)(param_1 + 0x13c) * 0.5;
    fStack_8 = *(float *)(param_1 + 0x140) * 0.5;
    FUN_00432840(*(float *)(param_1 + 0x148) + *(float *)(param_1 + 0x148),&fStack_10);
  }
  FUN_00432920(param_1 + 0x150,param_2);
  return;
}


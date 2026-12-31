// FUN_005480b0  Windows 0x5480b0

undefined4 __thiscall FUN_005480b0(int param_1,uint param_2)

{
  return *(undefined4 *)
          (*(int *)(*(int *)(param_1 + 0xc778) + (param_2 >> 4) * 4) + 0x1b0 +
          (param_2 & 0xf) * 0x298);
}


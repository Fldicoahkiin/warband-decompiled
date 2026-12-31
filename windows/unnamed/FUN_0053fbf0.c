// FUN_0053fbf0  Windows 0x53fbf0

void __thiscall FUN_0053fbf0(int param_1,uint *param_2)

{
  uint uVar1;
  
  *(uint *)(param_1 + 500) = *(uint *)(param_1 + 500) & 0xfffffff0;
  uVar1 = *param_2;
  if ((int)uVar1 < 0) {
    *(uint *)(param_1 + 500) = *(uint *)(param_1 + 500);
    return;
  }
  if (0xf < (int)uVar1) {
    uVar1 = 0xf;
  }
  *(uint *)(param_1 + 500) = *(uint *)(param_1 + 500) | uVar1;
  return;
}


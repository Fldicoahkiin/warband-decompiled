// FUN_0053fba0  Windows 0x53fba0

void __thiscall FUN_0053fba0(int param_1,int *param_2)

{
  int iVar1;
  
  *(uint *)(param_1 + 500) = *(uint *)(param_1 + 500) & 0xffffff0f;
  iVar1 = *param_2;
  if (iVar1 < 0) {
    *(uint *)(param_1 + 500) = *(uint *)(param_1 + 500);
    return;
  }
  if (0xf < iVar1) {
    iVar1 = 0xf;
  }
  *(uint *)(param_1 + 500) = iVar1 << 4 | *(uint *)(param_1 + 500);
  return;
}


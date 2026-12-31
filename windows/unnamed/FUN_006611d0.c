// FUN_006611d0  Windows 0x6611d0

void __thiscall FUN_006611d0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00661eb0(param_2);
  if (iVar1 != -1) {
    iVar2 = *param_1;
    do {
      **(undefined4 **)(iVar2 + iVar1 * 8) = param_3;
      iVar2 = *param_1;
      iVar1 = *(int *)(iVar2 + 4 + iVar1 * 8);
    } while (iVar1 != -1);
  }
  FUN_00661ed0(param_2);
  return;
}


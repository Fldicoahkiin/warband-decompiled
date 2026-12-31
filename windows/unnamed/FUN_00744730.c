// FUN_00744730  Windows 0x744730

void __thiscall FUN_00744730(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x30);
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      FUN_00744630(param_2);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return;
}


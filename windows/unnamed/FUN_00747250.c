// FUN_00747250  Windows 0x747250

void __fastcall FUN_00747250(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (*(int *)(param_1 + 0x24) < 1) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    return;
  }
  do {
    FUN_00644830();
    iVar1 = iVar1 + 1;
  } while (iVar1 < *(int *)(param_1 + 0x24));
  *(undefined4 *)(param_1 + 0x24) = 0;
  return;
}


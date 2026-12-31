// FUN_004692c0  Windows 0x4692c0

void __fastcall FUN_004692c0(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 4)) {
    do {
      FUN_00466220(*(undefined4 **)(param_1 + 0x10) + 2,**(undefined4 **)(param_1 + 0x10));
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 4));
  }
  return;
}


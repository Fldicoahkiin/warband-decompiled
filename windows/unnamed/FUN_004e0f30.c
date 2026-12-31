// FUN_004e0f30  Windows 0x4e0f30

void __fastcall FUN_004e0f30(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + -4);
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      FUN_00452ed0();
    }
    FUN_00625b52(iVar1 + -4);
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return;
}


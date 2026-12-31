// FUN_00475940  Windows 0x475940

void __fastcall FUN_00475940(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  if (*(int *)(param_1 + 4) != iVar1) {
    uVar2 = FUN_00474980(iVar1,iVar1,*(int *)(param_1 + 4));
    *(undefined4 *)(param_1 + 8) = uVar2;
  }
  return;
}


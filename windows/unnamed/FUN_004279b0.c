// FUN_004279b0  Windows 0x4279b0

void __fastcall FUN_004279b0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x44);
  if (*(int *)(param_1 + 0x40) != iVar1) {
    uVar2 = FUN_00415390(iVar1,iVar1,*(int *)(param_1 + 0x40));
    *(undefined4 *)(param_1 + 0x44) = uVar2;
  }
  return;
}


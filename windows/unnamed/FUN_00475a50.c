// FUN_00475a50  Windows 0x475a50

void __fastcall FUN_00475a50(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint local_4;
  
  iVar1 = *(int *)(param_1 + 8);
  if (*(int *)(param_1 + 4) != iVar1) {
    local_4 = param_1 & 0xffffff00;
    uVar2 = FUN_004a1ff0(iVar1,iVar1,*(int *)(param_1 + 4),local_4,local_4,local_4);
    *(undefined4 *)(param_1 + 8) = uVar2;
  }
  return;
}


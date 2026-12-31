// FUN_004fe610  Windows 0x4fe610

void __fastcall FUN_004fe610(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(param_1 + 0xc) = 0x400;
  *(undefined4 *)(param_1 + 0x10) = 0x400;
  if (DAT_008619f4 == 1) {
    uVar2 = 0x800;
  }
  else if (DAT_008619f4 == 2) {
    uVar2 = 0x1000;
  }
  else {
    if (DAT_008619f4 != 3) goto LAB_004fe648;
    uVar2 = 0x2000;
  }
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  *(undefined4 *)(param_1 + 0x10) = uVar2;
LAB_004fe648:
  iVar1 = DAT_00a6ed6c;
  if ((DAT_00a6ed68 < *(int *)(param_1 + 0xc)) || (DAT_00a6ed6c < *(int *)(param_1 + 0x10))) {
    *(int *)(param_1 + 0xc) = DAT_00a6ed68;
    *(int *)(param_1 + 0x10) = iVar1;
  }
  return;
}


// FUN_004a1540  Windows 0x4a1540

void __thiscall FUN_004a1540(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x2040);
  *param_2 = 0xffffffff;
  if (-1 < iVar1) {
    if (*(char *)(iVar1 * 0xc38 + 0xbd0 + DAT_008b8554) == '\n') {
      uVar2 = *(undefined4 *)(param_1 + 0x2040);
      param_2[1] = *(undefined4 *)(param_1 + 0x2044);
      *param_2 = uVar2;
      return;
    }
    uVar2 = *(undefined4 *)(param_1 + 0x2048);
    param_2[1] = *(undefined4 *)(param_1 + 0x204c);
    *param_2 = uVar2;
  }
  return;
}


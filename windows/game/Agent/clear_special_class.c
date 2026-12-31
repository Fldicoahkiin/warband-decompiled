// Agent::clear_special_class()  Windows 0x4a46b0

void __fastcall FUN_004a46b0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (-1 < *(int *)(param_1 + 0x7bc)) {
    iVar2 = *(int *)(param_1 + 0x7b8);
    if (DAT_00dd8048 == 0) {
      if ((iVar2 < 0) || (7 < iVar2)) {
        iVar2 = 7;
      }
    }
    else if ((iVar2 < 0) || (0xfa < iVar2)) {
      iVar2 = 0xfa;
    }
    piVar1 = (int *)(*(int *)(DAT_008b829c + 0xa2b0 + iVar2 * 0x14) + 0x94 +
                    *(int *)(param_1 + 0x7bc) * 0x10b8);
    *piVar1 = *piVar1 + -1;
  }
  *(undefined4 *)(param_1 + 0x7bc) = 0xffffffff;
  return;
}


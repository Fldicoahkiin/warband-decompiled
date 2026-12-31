// Agent::set_special_class(int const&)  Windows 0x4a45f0

void __thiscall FUN_004a45f0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x7b8);
  if (DAT_00dd8048 == 0) {
    if ((iVar4 < 0) || (7 < iVar4)) {
      iVar4 = 7;
    }
  }
  else if ((iVar4 < 0) || (0xfa < iVar4)) {
    iVar4 = 0xfa;
  }
  if (-1 < *(int *)(param_1 + 0x7bc)) {
    piVar1 = (int *)(*(int *)(DAT_008b829c + 0xa2b0 + iVar4 * 0x14) + 0x94 +
                    *(int *)(param_1 + 0x7bc) * 0x10b8);
    *piVar1 = *piVar1 + -1;
  }
  iVar2 = *param_2;
  *(int *)(param_1 + 0x7bc) = iVar2;
  piVar1 = (int *)(*(int *)(DAT_008b829c + 0xa2b0 + iVar4 * 0x14) + 0x94 + iVar2 * 0x10b8);
  *piVar1 = *piVar1 + 1;
  uVar3 = (&DAT_008b84c8)[*(int *)(param_1 + 0x7c0) * 2];
  iVar4 = (&DAT_008b84cc)[*(int *)(param_1 + 0x7c0) * 2];
  *(uint *)(param_1 + 0x7c8) = uVar3 + 1500000;
  *(uint *)(param_1 + 0x7cc) = iVar4 + (uint)(0xffe91c9f < uVar3);
  return;
}


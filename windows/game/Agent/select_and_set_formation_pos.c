// Agent::select_and_set_formation_pos(rglVec3 const&, float const&)  Windows 0x4c5370

void __thiscall FUN_004c5370(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_4;
  
  iVar1 = 0;
  if (*(int *)(param_1 + 0x7bc) < 0) {
    if (-1 < *(int *)(param_1 + 0x298)) {
      iVar1 = *(int *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0x2cc + *(int *)(param_1 + 0x298) * 0xfc8)
      ;
    }
  }
  else {
    iVar1 = *(int *)(param_1 + 0x7bc);
  }
  iVar2 = *(int *)(param_1 + 0x7b8);
  if (DAT_00dd8048 == 0) {
    if ((iVar2 < 0) || (7 < iVar2)) {
      iVar2 = 7;
    }
  }
  else if ((iVar2 < 0) || (0xfa < iVar2)) {
    iVar2 = 0xfa;
  }
  iVar1 = iVar1 * 0x10b8 + *(int *)(DAT_008b829c + 0xa2b0 + iVar2 * 0x14);
  local_4 = 7;
  FUN_004c51f0(param_2,param_3,*(undefined4 *)(iVar1 + 0x80),&local_4);
  *(undefined4 *)(param_1 + 0x884) = *(undefined4 *)(iVar1 + 0x70);
  *(undefined4 *)(param_1 + 0x888) = *(undefined4 *)(iVar1 + 0x74);
  *(undefined4 *)(param_1 + 0x88c) = *(undefined4 *)(iVar1 + 0x78);
  *(undefined4 *)(param_1 + 0x890) = *(undefined4 *)(iVar1 + 0x7c);
  return;
}


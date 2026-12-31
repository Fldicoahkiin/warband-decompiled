// Server_network::disconnect_player_immediate(int const&)  Windows 0x48c2e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0048c2e0(int *param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 local_230;
  int local_22c;
  undefined1 local_228 [552];
  
  iVar4 = *param_1;
  iVar2 = iVar4 * 0x10210;
  piVar3 = &DAT_00dd9df0 + iVar4 * 0x4084;
  if (*piVar3 != 2) {
    FUN_0048b100(piVar3);
    uVar1 = (&DAT_008b84c8)[*(int *)(&DAT_00dd9df8 + iVar2) * 2];
    iVar4 = (&DAT_008b84cc)[*(int *)(&DAT_00dd9df8 + iVar2) * 2];
    *(uint *)(&DAT_00dd9e00 + iVar2) = uVar1 + 5000000;
    *(uint *)(&DAT_00dd9e04 + iVar2) = iVar4 + (uint)(0xffb3b4bf < uVar1);
    return;
  }
  if (DAT_008b829c != 0) {
    _DAT_00dd1084 = iVar4 >> 0x1f;
    DAT_00dd1080 = iVar4;
    FUN_00488620(0xffffffe3);
  }
  FUN_0048c210(piVar3);
  (&DAT_00de9004)[iVar4 * 0x4084] = 0xffffffff;
  (&DAT_00de9008)[iVar2] = 0;
  FUN_0048b100(piVar3);
  uVar1 = (&DAT_008b84c8)[*(int *)(&DAT_00dd9df8 + iVar2) * 2];
  iVar4 = (&DAT_008b84cc)[*(int *)(&DAT_00dd9df8 + iVar2) * 2];
  *(undefined **)(&DAT_00dd9e00 + iVar2) = &DAT_0112a880 + uVar1;
  *(uint *)(&DAT_00dd9e04 + iVar2) = iVar4 + (uint)(0xfeed577f < uVar1);
  FUN_0047d160();
  FUN_004803b0(local_228,param_1);
  FUN_0048b710(local_228);
  iVar4 = 0;
  do {
    local_22c = iVar4 + *param_1 * 2;
    local_230 = 1;
    FUN_00491b80(&local_230,&local_22c);
    iVar4 = iVar4 + 1;
  } while (iVar4 < 2);
  return;
}


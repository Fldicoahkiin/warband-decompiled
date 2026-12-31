// rglResource_manager::texture_creator_step(int const&)  Windows 0x4423a0

/* WARNING: Removing unreachable block (ram,0x004425a1) */

int __thiscall FUN_004423a0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 local_c;
  uint local_8;
  int local_4;
  
  if (DAT_00861990 != 0) {
    FUN_0046b610(1);
  }
  iVar5 = *param_2;
  local_4 = param_1 + 0x69c;
  iVar2 = *(int *)(param_1 + 0x6a4) - *(int *)(param_1 + 0x6a0) >> 2;
  if (iVar5 < 0) {
    iVar5 = iVar2;
  }
  else if (iVar5 == 0) {
    iVar5 = 8;
  }
  param_2 = (int *)iVar2;
  if (iVar5 < iVar2) {
    param_2 = (int *)iVar5;
  }
  local_8 = iVar2 - (int)param_2;
  iVar2 = (*(int *)(param_1 + 0x6a4) - *(int *)(param_1 + 0x6a0) >> 2) + -1;
  iVar5 = local_4;
  if ((int)local_8 <= iVar2) {
    do {
      iVar5 = *(int *)(*(int *)(param_1 + 0x6a0) + iVar2 * 4);
      iVar1 = *(int *)(iVar5 + 0x9c);
      uVar3 = FUN_0043b3c0(*(undefined4 *)(iVar1 + 0xa4));
      if ((*(byte *)(iVar1 + 0xac) & 2) != 0) {
        uVar3 = 0;
      }
      iVar6 = -1;
      if ((*(int *)(iVar5 + 0x94) == 0) ||
         (iVar6 = FUN_0041d5b0(&DAT_00a6ec00,*(int *)(iVar5 + 0x94),*(undefined4 *)(iVar5 + 0x98),
                               0xffffffff,0xffffffff,0xfffffffd,0,0,1,0x80004,
                               (uVar3 & 0x1f) << 0x1a | 5,0,0,0,iVar1 + 0xe8), iVar6 < 0)) {
        uVar4 = FUN_00452f30(iVar6);
        FUN_00455b50("Unable to open texture file %s (EDX%d)",uVar4);
      }
      *(undefined4 *)(*(int *)(iVar5 + 0x9c) + 0xe4) = 2;
      local_c = *(undefined4 *)(iVar5 + 0x9c);
      if (DAT_0086c270 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = DAT_0086c278 - DAT_0086c270 >> 2;
      }
      if ((uint)((int)DAT_0086c274 - DAT_0086c270 >> 2) < uVar3) {
        *DAT_0086c274 = local_c;
        DAT_0086c274 = DAT_0086c274 + 1;
      }
      else {
        FUN_00438900(DAT_0086c274,1,&local_c);
      }
      if (*(int *)(iVar5 + 0x94) != 0) {
        FUN_00625b52(*(int *)(iVar5 + 0x94));
        *(undefined4 *)(iVar5 + 0x94) = 0;
      }
      *(undefined4 *)(iVar5 + 0x94) = 0;
      FUN_00452ed0();
      FUN_00624159(iVar5);
      iVar2 = iVar2 + -1;
    } while ((int)local_8 <= iVar2);
    iVar5 = local_4;
  }
  iVar2 = *(int *)(iVar5 + 8);
  uVar3 = iVar2 - *(int *)(iVar5 + 4) >> 2;
  local_4 = 0;
  if (uVar3 < local_8) {
    FUN_00438900(iVar2,local_8 - uVar3,&local_4);
  }
  else if ((local_8 < uVar3) && (iVar1 = *(int *)(iVar5 + 4) + local_8 * 4, iVar1 != iVar2)) {
    *(int *)(iVar5 + 8) = iVar1;
  }
  if (DAT_00861990 != 0) {
    FUN_0046b630(1);
  }
  return (int)param_2;
}


// Agent_group_class::is_new_leader_better(int const&) const  Windows 0x4b52d0

bool __thiscall FUN_004b52d0(uint *param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_8;
  
  uVar1 = *param_1;
  iVar6 = 0;
  bVar5 = true;
  if ((((-1 < (int)uVar1) && ((int)uVar1 < *(int *)(DAT_008b829c + 8))) &&
      (iVar2 = *(int *)(DAT_008b829c + 0x20),
      *(int *)(*(int *)(iVar2 + (uVar1 >> 4) * 4) + 4 + (uVar1 & 0xf) * 0x6200) != 0)) &&
     (*(int *)(*(int *)(iVar2 + (uVar1 >> 4) * 4) + 0x30 + (uVar1 & 0xf) * 0x6200) == 1)) {
    uVar3 = *param_2;
    iVar7 = (uVar3 & 0xf) * 0x6200;
    iVar4 = *(int *)(iVar2 + (uVar3 >> 4) * 4);
    if (DAT_00dd8048 == 0) {
      local_8 = 0;
      if (-1 < *(int *)(iVar4 + 0x298 + iVar7)) {
        local_8 = *(int *)(*(int *)(*(int *)(iVar2 + (uVar3 >> 4) * 4) + 0x298 +
                                   (uVar3 & 0xf) * 0x6200) * 0xfc8 + 0x2c8 +
                          *(int *)(DAT_008b82a0 + 0x140f0));
        if ((*(uint *)(*(int *)(*(int *)(iVar2 + (uVar3 >> 4) * 4) + 0x298 + (uVar3 & 0xf) * 0x6200)
                       * 0xfc8 + 0x248 + *(int *)(DAT_008b82a0 + 0x140f0)) & 0x10) != 0) {
          local_8 = local_8 + 0x32;
        }
      }
      iVar6 = 0;
      if (*(int *)(*(int *)(iVar2 + (uVar3 >> 4) * 4) + 0x270 + (uVar3 & 0xf) * 0x6200) != 1) {
        local_8 = local_8 + 1000;
      }
      if ((-1 < *(int *)(*(int *)(iVar2 + (uVar1 >> 4) * 4) + 0x298 + (uVar1 & 0xf) * 0x6200)) &&
         (iVar6 = *(int *)(*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar1 >> 4) * 4) +
                                    0x298 + (uVar1 & 0xf) * 0x6200) * 0xfc8 + 0x2c8 +
                          *(int *)(DAT_008b82a0 + 0x140f0)),
         (*(uint *)(*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar1 >> 4) * 4) + 0x298 +
                            (uVar1 & 0xf) * 0x6200) * 0xfc8 + 0x248 +
                   *(int *)(DAT_008b82a0 + 0x140f0)) & 0x10) != 0)) {
        iVar6 = iVar6 + 0x32;
      }
      if (*(int *)(*(int *)(iVar2 + (uVar1 >> 4) * 4) + 0x270 + (uVar1 & 0xf) * 0x6200) != 1) {
        iVar6 = iVar6 + 1000;
      }
      return iVar6 + 10 < local_8;
    }
    iVar8 = 0;
    if (*(int *)(iVar4 + 0x270 + iVar7) != 1) {
      iVar6 = 1000;
    }
    if (*(int *)(*(int *)(iVar2 + (uVar1 >> 4) * 4) + 0x270 + (uVar1 & 0xf) * 0x6200) != 1) {
      iVar8 = 1000;
    }
    if (-1 < *(int *)(*(int *)(iVar2 + (uVar3 >> 4) * 4) + 0x38 + (uVar3 & 0xf) * 0x6200)) {
      iVar6 = (int)*(short *)(&DAT_00de914a +
                             *(int *)(*(int *)(iVar2 + (uVar3 >> 4) * 4) + 0x38 +
                                     (uVar3 & 0xf) * 0x6200) * 0x10210);
    }
    if (-1 < *(int *)(*(int *)(iVar2 + (uVar1 >> 4) * 4) + 0x38 + (uVar1 & 0xf) * 0x6200)) {
      iVar8 = (int)*(short *)(&DAT_00de914a +
                             *(int *)(*(int *)(iVar2 + (uVar1 >> 4) * 4) + 0x38 +
                                     (uVar1 & 0xf) * 0x6200) * 0x10210);
    }
    bVar5 = iVar8 + 5 < iVar6;
  }
  return bVar5;
}


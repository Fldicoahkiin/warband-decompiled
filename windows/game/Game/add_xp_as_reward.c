// Game::add_xp_as_reward(int)  Windows 0x548470

void __thiscall FUN_00548470(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  byte *pbVar7;
  int iStack_8;
  
  FUN_004acd60(*(undefined4 *)(param_1 + 0x6e0),param_2);
  uVar2 = *(uint *)(param_1 + 0x6cc);
  if (*(uint *)(param_1 + 0x140c4) <= uVar2) {
    FUN_00455da0("Hash vector failed at index %d",uVar2);
  }
  uVar2 = FUN_004a1f70(uVar2);
  iVar3 = (uVar2 & 0xf) * 0x5d28 + *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar2 >> 4) * 4);
  iVar6 = 0;
  iVar4 = 0;
  if (0 < *(int *)(iVar3 + 0x250)) {
    pbVar7 = (byte *)(*(int *)(iVar3 + 0x244) + 8);
    do {
      if ((*pbVar7 & 1) != 0) break;
      iVar4 = iVar4 + 1;
      iVar6 = iVar6 + 1;
      pbVar7 = pbVar7 + 0x20;
    } while (iVar4 < *(int *)(iVar3 + 0x250));
  }
  iStack_8 = 0;
  if (1 < iVar6) {
    piVar5 = (int *)(*(int *)(iVar3 + 0x244) + 0x24);
    iVar6 = iVar6 + -1;
    iVar4 = iVar6;
    do {
      if ((*(uint *)(*piVar5 * 0xfc8 + 0x248 + *(int *)(param_1 + 0x140f0)) & 0x10) != 0) {
        iStack_8 = iStack_8 + 1;
      }
      piVar5 = piVar5 + 8;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    if (iStack_8 != 0) {
      iVar4 = 0x20;
      do {
        iVar1 = *(int *)(*(int *)(iVar3 + 0x244) + 4 + iVar4);
        if ((*(uint *)(iVar1 * 0xfc8 + 0x248 + *(int *)(param_1 + 0x140f0)) & 0x10) != 0) {
          FUN_004acd60(iVar1,param_2 / iStack_8);
        }
        iVar4 = iVar4 + 0x20;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
  }
  return;
}


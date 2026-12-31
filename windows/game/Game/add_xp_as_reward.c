// Game::add_xp_as_reward(int)  Windows 0x548470

void __thiscall FUN_00548470(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  
  FUN_004acd60(*(undefined4 *)(param_1 + 0x6e0),param_2);
  uVar2 = *(uint *)(param_1 + 0x6cc);
  if (*(uint *)(param_1 + 0x140c4) <= uVar2) {
    FUN_00455da0("Hash vector failed at index %d",(char)uVar2);
  }
  uVar2 = FUN_004a1f70(uVar2);
  iVar3 = (uVar2 & 0xf) * 0x5d28 + *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar2 >> 4) * 4);
  iVar6 = 0;
  iVar4 = 0;
  if (0 < *(int *)(iVar3 + 0x250)) {
    pbVar8 = (byte *)(*(int *)(iVar3 + 0x244) + 8);
    do {
      if ((*pbVar8 & 1) != 0) break;
      iVar4 = iVar4 + 1;
      iVar6 = iVar6 + 1;
      pbVar8 = pbVar8 + 0x20;
    } while (iVar4 < *(int *)(iVar3 + 0x250));
  }
  iVar4 = 0;
  if (1 < iVar6) {
    piVar5 = (int *)(*(int *)(iVar3 + 0x244) + 0x24);
    iVar6 = iVar6 + -1;
    iVar7 = iVar6;
    do {
      if ((*(uint *)(*piVar5 * 0xfc8 + 0x248 + *(int *)(param_1 + 0x140f0)) & 0x10) != 0) {
        iVar4 = iVar4 + 1;
      }
      piVar5 = piVar5 + 8;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    if (iVar4 != 0) {
      iVar7 = 0x20;
      do {
        iVar1 = *(int *)(*(int *)(iVar3 + 0x244) + 4 + iVar7);
        if ((*(uint *)(iVar1 * 0xfc8 + 0x248 + *(int *)(param_1 + 0x140f0)) & 0x10) != 0) {
          FUN_004acd60(iVar1,param_4 / iVar4);
        }
        iVar7 = iVar7 + 0x20;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
  }
  return;
}


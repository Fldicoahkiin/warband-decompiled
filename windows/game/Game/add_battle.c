// Game::add_battle(rglVec2 const&, int, int)  Windows 0x558cf0

uint __thiscall FUN_00558cf0(int param_1,undefined4 *param_2,uint param_3,uint param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int aiStack_14 [5];
  
  aiStack_14[4] = FUN_00551050((int *)(param_1 + 0x7b4));
  iVar5 = (aiStack_14[4] & 0xfU) * 0x118;
  iVar3 = ((uint)aiStack_14[4] >> 4) * 4;
  (**(code **)(*(int *)(*(int *)(*(int *)(param_1 + 2000) + iVar3) + iVar5) + 4))();
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 2000) + iVar3) + 0x10 + iVar5) = 1;
  iVar2 = *(int *)(*(int *)(param_1 + 2000) + iVar3);
  *(undefined4 *)(iVar2 + 0xa4 + iVar5) = *param_2;
  *(undefined4 *)(iVar2 + 0xa8 + iVar5) = param_2[1];
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 2000) + iVar3) + 0x10 + iVar5) = 1;
  *(uint *)(*(int *)(*(int *)(param_1 + 2000) + iVar3) + 0xd4 + iVar5) = param_3;
  *(uint *)(*(int *)(*(int *)(param_1 + 2000) + iVar3) + 0xd8 + iVar5) = param_4;
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 2000) + iVar3) + 0xf8 + iVar5) = 0;
  if (-1 < (int)param_3) {
    aiStack_14[0] = 0;
    aiStack_14[3] = 0;
    aiStack_14[2] = 0;
    aiStack_14[1] = 0;
    FUN_005486a0(param_3,aiStack_14,aiStack_14 + 3,aiStack_14 + 2,aiStack_14 + 1);
    piVar1 = (int *)(*(int *)(*(int *)(param_1 + 2000) + iVar3) + 0xf8 + iVar5);
    *piVar1 = *piVar1 + aiStack_14[0];
  }
  if (-1 < (int)param_4) {
    aiStack_14[0] = 0;
    aiStack_14[3] = 0;
    aiStack_14[2] = 0;
    aiStack_14[1] = 0;
    FUN_005486a0(param_4,aiStack_14,aiStack_14 + 3,aiStack_14 + 2,aiStack_14 + 1);
    piVar1 = (int *)(*(int *)(*(int *)(param_1 + 2000) + iVar3) + 0xf8 + iVar5);
    *piVar1 = *piVar1 + aiStack_14[0];
  }
  if (*(uint *)(param_1 + 0x140c4) <= param_3) {
    FUN_00455da0("Hash vector failed at index %d",(char)param_3);
  }
  uVar4 = FUN_004a1f70(param_3);
  *(undefined4 *)
   (*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar4 >> 4) * 4) + 0x2d0 + (uVar4 & 0xf) * 0x5d28)
       = 7;
  if (*(uint *)(param_1 + 0x140c4) <= param_4) {
    FUN_00455da0("Hash vector failed at index %d",(char)param_4);
  }
  uVar4 = FUN_004a1f70(param_4);
  *(undefined4 *)
   (*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar4 >> 4) * 4) + 0x2d0 + (uVar4 & 0xf) * 0x5d28)
       = 7;
  if (*(uint *)(param_1 + 0x140c4) <= param_3) {
    FUN_00455da0("Hash vector failed at index %d",(char)param_3);
  }
  uVar4 = FUN_004a1f70(param_3);
  iVar2 = aiStack_14[4];
  *(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar4 >> 4) * 4) + 0x20c +
          (uVar4 & 0xf) * 0x5d28) = aiStack_14[4];
  if (*(uint *)(param_1 + 0x140c4) <= param_4) {
    FUN_00455da0("Hash vector failed at index %d",(char)param_4);
  }
  uVar4 = FUN_004a1f70(param_4);
  *(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar4 >> 4) * 4) + 0x20c +
          (uVar4 & 0xf) * 0x5d28) = iVar2;
  FUN_00558170(iVar2);
  return iVar2;
}


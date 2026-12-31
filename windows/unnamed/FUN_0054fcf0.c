// FUN_0054fcf0  Windows 0x54fcf0

int __thiscall FUN_0054fcf0(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  int local_c;
  
  iVar6 = 0;
  local_c = 0;
  while( true ) {
    cVar7 = (char)param_2;
    if (*(uint *)(param_1 + 0x140c4) <= param_2) {
      FUN_00455da0("Hash vector failed at index %d",cVar7);
    }
    uVar3 = FUN_004a1f70(param_2);
    if (*(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar3 >> 4) * 4) + 0x250 +
                (uVar3 & 0xf) * 0x5d28) <= local_c) break;
    if (*(uint *)(param_1 + 0x140c4) <= param_2) {
      FUN_00455da0("Hash vector failed at index %d",cVar7);
    }
    uVar3 = FUN_004a1f70(param_2);
    iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar3 >> 4) * 4) + 0x244 +
                    (uVar3 & 0xf) * 0x5d28);
    if (*(uint *)(param_1 + 0x140c4) <= param_2) {
      FUN_00455da0("Hash vector failed at index %d",cVar7);
    }
    uVar3 = FUN_004a1f70(param_2);
    iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar3 >> 4) * 4) + 0x244 +
                    (uVar3 & 0xf) * 0x5d28);
    if (*(uint *)(param_1 + 0x140c4) <= param_2) {
      FUN_00455da0("Hash vector failed at index %d",cVar7);
    }
    uVar3 = FUN_004a1f70(param_2);
    iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar3 >> 4) * 4) + 0x244 +
                    (uVar3 & 0xf) * 0x5d28);
    if (*(uint *)(param_1 + 0x140c4) <= param_2) {
      FUN_00455da0("Hash vector failed at index %d",cVar7);
    }
    uVar3 = FUN_004a1f70(param_2);
    FUN_0054eaa0(*(undefined4 *)
                  (*(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar3 >> 4) * 4) + 0x244 +
                           (uVar3 & 0xf) * 0x5d28) + 4 + iVar6),*(undefined4 *)(iVar2 + iVar6),
                 *(undefined4 *)(iVar1 + iVar6 + 8),*(undefined4 *)(iVar5 + iVar6 + 0x10),0);
    local_c = local_c + 1;
    iVar6 = iVar6 + 0x20;
  }
  uVar3 = 0;
  while( true ) {
    if (*(uint *)(param_1 + 0x140c4) <= param_2) {
      FUN_00455da0("Hash vector failed at index %d",cVar7);
    }
    uVar4 = FUN_004a1f70(param_2);
    iVar5 = (uVar4 & 0xf) * 0x5d28;
    iVar6 = *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar4 >> 4) * 4);
    if ((uint)(*(int *)(iVar6 + 0x26c + iVar5) - *(int *)(iVar6 + 0x268 + iVar5) >> 2) <= uVar3)
    break;
    if (*(uint *)(param_1 + 0x140c4) <= param_2) {
      FUN_00455da0("Hash vector failed at index %d",cVar7);
    }
    uVar4 = FUN_004a1f70(param_2);
    FUN_0054fcf0(*(undefined4 *)
                  (*(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar4 >> 4) * 4) + 0x268 +
                           (uVar4 & 0xf) * 0x5d28) + uVar3 * 4),param_3);
    uVar3 = uVar3 + 1;
  }
  return iVar6 + 0x264 + iVar5;
}


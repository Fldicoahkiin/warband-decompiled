// Game::count_troops_in_party(int, int, bool)  Windows 0x5473c0

int __thiscall FUN_005473c0(int param_1,int param_2,uint param_3,char param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int local_4;
  
  iVar3 = 0;
  iVar2 = 0;
  local_4 = 0;
LAB_005473d7:
  do {
    cVar4 = (char)param_3;
    if (*(uint *)(param_1 + 0x140c4) <= param_3) {
      FUN_00455da0("Hash vector failed at index %d",cVar4);
    }
    uVar1 = FUN_004a1f70(param_3);
    if (*(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar1 >> 4) * 4) + 0x250 +
                (uVar1 & 0xf) * 0x5d28) <= local_4) {
      return iVar2;
    }
    if (*(uint *)(param_1 + 0x140c4) <= param_3) {
      FUN_00455da0("Hash vector failed at index %d",cVar4);
    }
    uVar1 = FUN_004a1f70(param_3);
    if (param_2 ==
        *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar1 >> 4) * 4) + 0x244 +
                         (uVar1 & 0xf) * 0x5d28) + 4 + iVar3)) {
      if (param_4 == '\0') {
        if (*(uint *)(param_1 + 0x140c4) <= param_3) {
          FUN_00455da0("Hash vector failed at index %d",cVar4);
        }
        uVar1 = FUN_004a1f70(param_3);
        if ((*(byte *)(*(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar1 >> 4) * 4) +
                                0x244 + (uVar1 & 0xf) * 0x5d28) + 8 + iVar3) & 1) != 0)
        goto LAB_0054753f;
      }
      else {
        if (*(uint *)(param_1 + 0x140c4) <= param_3) {
          FUN_00455da0("Hash vector failed at index %d",cVar4);
        }
        uVar1 = FUN_004a1f70(param_3);
        if ((*(byte *)(*(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar1 >> 4) * 4) +
                                0x244 + (uVar1 & 0xf) * 0x5d28) + 8 + iVar3) & 1) == 0) {
          local_4 = local_4 + 1;
          iVar3 = iVar3 + 0x20;
          goto LAB_005473d7;
        }
      }
      if (*(uint *)(param_1 + 0x140c4) <= param_3) {
        FUN_00455da0("Hash vector failed at index %d",cVar4);
      }
      uVar1 = FUN_004a1f70(param_3);
      iVar2 = iVar2 + *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar1 >> 4) * 4
                                                ) + 0x244 + (uVar1 & 0xf) * 0x5d28) + iVar3);
    }
LAB_0054753f:
    local_4 = local_4 + 1;
    iVar3 = iVar3 + 0x20;
  } while( true );
}


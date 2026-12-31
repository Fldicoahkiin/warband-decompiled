// Game::remove_troops_from_party(int, int, int, bool, bool)  Windows 0x551d70

int __thiscall
FUN_00551d70(int param_1,uint param_2,int param_3,int param_4,char param_5,undefined4 param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int local_8;
  
  iVar3 = 0;
  local_8 = -1;
  iVar2 = 0;
LAB_00551d91:
  do {
    cVar4 = (char)param_2;
    if (*(uint *)(param_1 + 0x140c4) <= param_2) {
      FUN_00455da0("Hash vector failed at index %d",cVar4);
    }
    uVar1 = FUN_004a1f70(param_2);
    if (*(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar1 >> 4) * 4) + 0x250 +
                (uVar1 & 0xf) * 0x5d28) <= iVar3) {
      if (local_8 < 0) {
        return 0;
      }
      if (*(uint *)(param_1 + 0x140c4) <= param_2) {
        FUN_00455da0("Hash vector failed at index %d",cVar4);
      }
      uVar1 = FUN_004a1f70(param_2);
      iVar2 = *(int *)(local_8 * 0x20 +
                      *(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar1 >> 4) * 4) + 0x244
                              + (uVar1 & 0xf) * 0x5d28));
      if (iVar2 < param_4) {
        param_4 = iVar2;
      }
      if (param_2 == *(uint *)(param_1 + 0x6cc)) {
        if (*(uint *)(param_1 + 0x140c4) <= param_2) {
          FUN_00455da0("Hash vector failed at index %d",cVar4);
        }
        FUN_004a1f70(param_2);
        param_1 = param_1 + 0x16254;
      }
      else {
        if (*(uint *)(param_1 + 0x140c4) <= param_2) {
          FUN_00455da0("Hash vector failed at index %d",cVar4);
        }
        FUN_004a1f70(param_2);
        param_1 = 0;
      }
      FUN_00551780(local_8,param_4,param_1,param_6);
      return param_4;
    }
    if (*(uint *)(param_1 + 0x140c4) <= param_2) {
      FUN_00455da0("Hash vector failed at index %d",cVar4);
    }
    uVar1 = FUN_004a1f70(param_2);
    if (param_3 ==
        *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar1 >> 4) * 4) + 0x244 +
                         (uVar1 & 0xf) * 0x5d28) + 4 + iVar2)) {
      if (param_5 == '\0') {
        if (*(uint *)(param_1 + 0x140c4) <= param_2) {
          FUN_00455da0("Hash vector failed at index %d",cVar4);
        }
        uVar1 = FUN_004a1f70(param_2);
        if ((*(byte *)(*(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar1 >> 4) * 4) +
                                0x244 + (uVar1 & 0xf) * 0x5d28) + 8 + iVar2) & 1) != 0)
        goto LAB_00551eb7;
      }
      else {
        if (*(uint *)(param_1 + 0x140c4) <= param_2) {
          FUN_00455da0("Hash vector failed at index %d",cVar4);
        }
        uVar1 = FUN_004a1f70(param_2);
        if ((*(byte *)(*(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar1 >> 4) * 4) +
                                0x244 + (uVar1 & 0xf) * 0x5d28) + 8 + iVar2) & 1) == 0) {
          iVar3 = iVar3 + 1;
          iVar2 = iVar2 + 0x20;
          goto LAB_00551d91;
        }
      }
      local_8 = iVar3;
    }
LAB_00551eb7:
    iVar3 = iVar3 + 1;
    iVar2 = iVar2 + 0x20;
  } while( true );
}


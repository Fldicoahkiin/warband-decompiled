// Game::place_temp_party_on_map()  Windows 0x5de940

void __thiscall FUN_005de940(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int iStack0000000c;
  
  uVar1 = *(uint *)(param_1 + 0x6d0);
  if (*(uint *)(param_1 + 0x140c4) <= uVar1) {
    FUN_00455da0("Hash vector failed at index %d",(char)uVar1);
  }
  uVar1 = FUN_004a1f70(uVar1);
  iVar2 = (uVar1 & 0xf) * 0x5d28 + *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar1 >> 4) * 4);
  iVar3 = FUN_00559ec0(0x10);
  if (iVar3 != 0) {
    uVar1 = *(uint *)(param_1 + 0x6cc);
    if (*(uint *)(param_1 + 0x140c4) <= uVar1) {
      FUN_00455da0("Hash vector failed at index %d",(char)uVar1);
    }
    uVar1 = FUN_004a1f70(uVar1);
    iVar3 = (uVar1 & 0xf) * 0x5d28 + *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar1 >> 4) * 4);
    uVar1 = FUN_00558f60(*(undefined4 *)(iVar3 + 0x130),*(undefined4 *)(iVar3 + 0x134),1);
    if (*(uint *)(param_1 + 0x140c4) <= uVar1) {
      FUN_00455da0("Hash vector failed at index %d",(char)uVar1);
    }
    FUN_004a1f70(uVar1);
    iVar6 = 0;
    iVar3 = 0;
    if (0 < *(int *)(iVar2 + 0x250)) {
      do {
        iVar5 = *(int *)(iVar2 + 0x244);
        if ((*(byte *)(iVar5 + 8 + iVar6) & 1) == 0) {
          FUN_0054eaa0(((undefined4 *)(iVar5 + iVar6))[1],*(undefined4 *)(iVar5 + iVar6),
                       *(undefined4 *)(iVar5 + 8 + iVar6),0,0);
        }
        iVar3 = iVar3 + 1;
        iVar6 = iVar6 + 0x20;
      } while (iVar3 < *(int *)(iVar2 + 0x250));
    }
  }
  iStack0000000c = 0;
  iVar3 = param_1;
  if (0 < *(int *)(iVar2 + 0x250)) {
    iVar6 = 0;
    do {
      iVar5 = iVar6 + *(int *)(iVar2 + 0x244);
      if ((*(uint *)(*(int *)(iVar5 + 4) * 0xfc8 + 0x248 + *(int *)(iVar3 + 0x140f0)) & 0x10) != 0)
      {
        param_2 = 1;
        if ((*(byte *)(iVar5 + 8) & 1) != 0) {
          param_2 = 2;
        }
        uVar1 = *(uint *)(iVar3 + 0x6cc);
        if (*(uint *)(param_1 + 0x140c4) <= uVar1) {
          FUN_00455da0("Hash vector failed at index %d",(char)uVar1);
        }
        uVar1 = FUN_004a1f70(uVar1);
        iVar3 = (uVar1 & 0xf) * 0x5d28 +
                *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar1 >> 4) * 4);
        uVar1 = FUN_00558f60(*(undefined4 *)(iVar3 + 0x130),*(undefined4 *)(iVar3 + 0x134),param_2);
        if (*(uint *)(param_1 + 0x140c4) <= uVar1) {
          FUN_00455da0("Hash vector failed at index %d",(char)uVar1);
        }
        uVar1 = FUN_004a1f70(uVar1);
        iVar3 = (uVar1 & 0xf) * 0x5d28 +
                *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar1 >> 4) * 4);
        pcVar7 = (char *)(*(int *)(*(int *)(iVar2 + 0x244) + 4 + iVar6) * 0xfc8 +
                         *(int *)(param_3 + 0x140f0));
        if ((*pcVar7 != '\0') ||
           (pcVar4 = (char *)FUN_004a5860(pcVar7 + 0x1b4), pcVar4 == (char *)0x0)) {
          pcVar4 = pcVar7 + 4;
        }
        FUN_00452fb0((void *)(iVar3 + 0xc),(undefined4 *)pcVar4);
        *(undefined1 *)(iVar3 + 0x9c) = 1;
        FUN_0054eaa0(*(undefined4 *)(*(int *)(iVar2 + 0x244) + 4 + iVar6),1,0,0,0);
        iVar3 = param_3;
      }
      iVar6 = iVar6 + 0x20;
      iStack0000000c = iStack0000000c + 1;
    } while (iStack0000000c < *(int *)(iVar2 + 0x250));
  }
  uVar1 = *(uint *)(iVar3 + 0x6d0);
  if (*(uint *)(param_1 + 0x140c4) <= uVar1) {
    FUN_00455da0("Hash vector failed at index %d",(char)uVar1);
  }
  uVar1 = FUN_004a1f70(uVar1);
  iVar2 = *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar1 >> 4) * 4);
  FUN_0054dd20(0x20);
  *(undefined4 *)((uVar1 & 0xf) * 0x5d28 + iVar2 + 0x250) = 0;
  return;
}


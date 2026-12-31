// Game::place_temp_party_on_map()  Windows 0x5de940

void __fastcall FUN_005de940(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  int iStack_10;
  undefined4 uStack_c;
  int iStack_4;
  
  uVar2 = *(uint *)(param_1 + 0x6d0);
  if (*(uint *)(param_1 + 0x140c4) <= uVar2) {
    FUN_00455da0("Hash vector failed at index %d",uVar2);
  }
  uVar2 = FUN_004a1f70(uVar2);
  iVar3 = (uVar2 & 0xf) * 0x5d28 + *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar2 >> 4) * 4);
  iVar4 = FUN_00559ec0(0x10);
  if (iVar4 != 0) {
    uVar2 = *(uint *)(param_1 + 0x6cc);
    if (*(uint *)(param_1 + 0x140c4) <= uVar2) {
      FUN_00455da0("Hash vector failed at index %d",uVar2);
    }
    uVar2 = FUN_004a1f70(uVar2);
    iVar4 = (uVar2 & 0xf) * 0x5d28 + *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar2 >> 4) * 4);
    uVar2 = FUN_00558f60(*(undefined4 *)(iVar4 + 0x130),*(undefined4 *)(iVar4 + 0x134),1);
    if (*(uint *)(param_1 + 0x140c4) <= uVar2) {
      FUN_00455da0("Hash vector failed at index %d",uVar2);
    }
    FUN_004a1f70(uVar2);
    iVar4 = 0;
    iStack_10 = 0;
    if (0 < *(int *)(iVar3 + 0x250)) {
      do {
        iVar1 = *(int *)(iVar3 + 0x244);
        if ((*(byte *)(iVar1 + 8 + iVar4) & 1) == 0) {
          FUN_0054eaa0(((undefined4 *)(iVar1 + iVar4))[1],*(undefined4 *)(iVar1 + iVar4),
                       *(undefined4 *)(iVar1 + 8 + iVar4),0,0);
        }
        iStack_10 = iStack_10 + 1;
        iVar4 = iVar4 + 0x20;
      } while (iStack_10 < *(int *)(iVar3 + 0x250));
    }
  }
  iStack_4 = 0;
  if (0 < *(int *)(iVar3 + 0x250)) {
    iStack_10 = 0;
    do {
      iVar4 = iStack_10 + *(int *)(iVar3 + 0x244);
      if ((*(uint *)(*(int *)(iVar4 + 4) * 0xfc8 + 0x248 + *(int *)(param_1 + 0x140f0)) & 0x10) != 0
         ) {
        uStack_c = 1;
        if ((*(byte *)(iVar4 + 8) & 1) != 0) {
          uStack_c = 2;
        }
        uVar2 = *(uint *)(param_1 + 0x6cc);
        if (*(uint *)(param_1 + 0x140c4) <= uVar2) {
          FUN_00455da0("Hash vector failed at index %d",uVar2);
        }
        uVar2 = FUN_004a1f70(uVar2);
        iVar4 = (uVar2 & 0xf) * 0x5d28 +
                *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar2 >> 4) * 4);
        uVar2 = FUN_00558f60(*(undefined4 *)(iVar4 + 0x130),*(undefined4 *)(iVar4 + 0x134),uStack_c)
        ;
        if (*(uint *)(param_1 + 0x140c4) <= uVar2) {
          FUN_00455da0("Hash vector failed at index %d",uVar2);
        }
        uVar2 = FUN_004a1f70(uVar2);
        iVar4 = *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar2 >> 4) * 4);
        pcVar6 = (char *)(*(int *)(*(int *)(iVar3 + 0x244) + 4 + iStack_10) * 0xfc8 +
                         *(int *)(param_1 + 0x140f0));
        if ((*pcVar6 != '\0') ||
           (pcVar5 = (char *)FUN_004a5860(pcVar6 + 0x1b4), pcVar5 == (char *)0x0)) {
          pcVar5 = pcVar6 + 4;
        }
        FUN_00452fb0(pcVar5);
        *(undefined1 *)((uVar2 & 0xf) * 0x5d28 + iVar4 + 0x9c) = 1;
        FUN_0054eaa0(*(undefined4 *)(*(int *)(iVar3 + 0x244) + 4 + iStack_10),1,0,0,0);
      }
      iStack_10 = iStack_10 + 0x20;
      iStack_4 = iStack_4 + 1;
    } while (iStack_4 < *(int *)(iVar3 + 0x250));
  }
  uVar2 = *(uint *)(param_1 + 0x6d0);
  if (*(uint *)(param_1 + 0x140c4) <= uVar2) {
    FUN_00455da0("Hash vector failed at index %d",uVar2);
  }
  uVar2 = FUN_004a1f70(uVar2);
  iVar3 = *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar2 >> 4) * 4);
  FUN_0054dd20(0x20);
  *(undefined4 *)((uVar2 & 0xf) * 0x5d28 + iVar3 + 0x250) = 0;
  return;
}


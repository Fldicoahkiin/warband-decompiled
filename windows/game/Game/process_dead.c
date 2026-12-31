// Game::process_dead(int)  Windows 0x55e980

void __thiscall FUN_0055e980(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iStack_1c;
  undefined1 auStack_18 [24];
  
  if (((param_2 < *(uint *)(param_1 + 0x140c4)) && (uVar1 = FUN_004a1f70(param_2), -1 < (int)uVar1))
     && (*(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + (uVar1 >> 4) * 4) + 4 +
                 (uVar1 & 0xf) * 0x5d28) == 1)) {
    if (*(uint *)(param_1 + 0x140c4) <= param_2) {
      FUN_00455da0("Hash vector failed at index %d",(char)param_2);
    }
    uVar1 = FUN_004a1f70(param_2);
    iVar2 = (uVar1 & 0xf) * 0x5d28 + *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar1 >> 4) * 4);
    iVar5 = 0;
    if (0 < *(int *)(iVar2 + 0x250)) {
      iVar6 = 0;
      do {
        iVar4 = *(int *)(*(int *)(iVar2 + 0x244) + iVar6);
        iVar3 = *(int *)(iVar2 + 0x244) + iVar6;
        if (iVar4 < *(int *)(iVar3 + 0x14)) {
          *(int *)(iVar3 + 0x14) = iVar4;
        }
        iVar5 = iVar5 + 1;
        iVar6 = iVar6 + 0x20;
      } while (iVar5 < *(int *)(iVar2 + 0x250));
    }
    iVar5 = *(int *)(iVar2 + 0x250) + -1;
    if (-1 < iVar5) {
      iVar6 = iVar5 * 0x20;
      do {
        if (*(int *)(iVar6 + *(int *)(iVar2 + 0x244)) < 1) {
          if (param_2 == *(uint *)(iStack_1c + 0x6cc)) {
            iVar4 = iStack_1c + 0x16254;
          }
          else {
            iVar4 = 0;
          }
          FUN_0054ec30(auStack_18,iVar5,iVar4);
        }
        iVar5 = iVar5 + -1;
        iVar6 = iVar6 + -0x20;
      } while (-1 < iVar5);
    }
    FUN_00559d30();
  }
  return;
}


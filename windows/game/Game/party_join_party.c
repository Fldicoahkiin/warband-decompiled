// Game::party_join_party(int, int, bool)  Windows 0x550530

void __thiscall FUN_00550530(int param_1,uint param_2,uint param_3,char param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iStack_10;
  int iStack_c;
  
  if (*(uint *)(param_1 + 0x140c4) <= param_2) {
    FUN_00455da0("Hash vector failed at index %d",param_2);
  }
  uVar1 = FUN_004a1f70(param_2);
  iVar2 = (uVar1 & 0xf) * 0x5d28 + *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar1 >> 4) * 4);
  if (*(uint *)(param_1 + 0x140c4) <= param_3) {
    FUN_00455da0("Hash vector failed at index %d",param_3);
  }
  FUN_004a1f70(param_3);
  iStack_c = 0;
  if (0 < *(int *)(iVar2 + 0x250)) {
    iStack_10 = 0;
    do {
      uVar1 = *(uint *)(*(int *)(iVar2 + 0x244) + 8 + iStack_10);
      if (param_4 != '\0') {
        if ((uVar1 & 1) == 0) {
          uVar1 = uVar1 | 1;
        }
        else {
          uVar1 = uVar1 & 0xfffffffe;
        }
      }
      puVar7 = (undefined4 *)(*(int *)(iVar2 + 0x244) + iStack_10);
      uVar1 = FUN_0054eaa0(puVar7[1],*puVar7,uVar1,0,0);
      if ((param_3 == *(uint *)(param_1 + 0x6cc)) && (uVar1 < 0x20)) {
        iVar6 = *(int *)(*(int *)(iVar2 + 0x244) + iStack_10);
        if (iVar6 < 0x20) {
          puVar7 = (undefined4 *)(param_1 + 0x16254 + (uVar1 * 0x20 + iVar6) * 4);
          puVar5 = (undefined4 *)(uVar1 * 0x80 + 0x16254 + param_1);
          iVar4 = 0x20 - iVar6;
          do {
            *puVar7 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar7 = puVar7 + 1;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
        }
        else {
          iVar6 = 0x20;
        }
        iVar4 = 0;
        if (0 < iVar6) {
          puVar7 = (undefined4 *)(uVar1 * 0x80 + 0x16254 + param_1);
          do {
            uVar3 = 0xffffffff;
            if (param_2 == *(uint *)(param_1 + 0x6cc)) {
              if (iStack_10 < 0x400) {
                uVar3 = *(undefined4 *)(param_1 + 0x16254 + (iStack_10 + iVar4) * 4);
              }
            }
            else {
              uVar3 = FUN_005479f0(param_2,iStack_c,iVar4,0);
            }
            *puVar7 = uVar3;
            iVar4 = iVar4 + 1;
            puVar7 = puVar7 + 1;
          } while (iVar4 < iVar6);
        }
      }
      iStack_c = iStack_c + 1;
      iStack_10 = iStack_10 + 0x20;
    } while (iStack_c < *(int *)(iVar2 + 0x250));
  }
  FUN_0054bec0(param_2);
  return;
}


// Game::party_can_join_party(int, int, bool) const  macOS 0x100ae4296

undefined8 FUN_100ae4296(long param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  long lVar10;
  
  param_1 = param_1 + 0x870;
  iVar1 = FUN_10090e124(param_1);
  if ((iVar1 == 0) || (iVar1 = FUN_10090e124(param_1,param_3), iVar1 == 0)) {
LAB_100ae44bb:
    uVar5 = 0;
  }
  else {
    lVar3 = FUN_100aea036(param_1,param_2);
    lVar4 = FUN_100aea036(param_1);
    if ((*(byte *)(lVar4 + 0x25a) & 0x10) != 0) {
      iVar1 = *(int *)(lVar3 + 0x278);
      lVar6 = (long)iVar1;
      iVar9 = 0;
      if (param_4 == '\0') {
        iVar7 = 0;
        if (0 < iVar1) {
          pbVar8 = (byte *)(*(long *)(lVar3 + 0x260) + 8);
          lVar10 = 0;
          iVar7 = 0;
          do {
            if ((*pbVar8 & 1) != 0) break;
            iVar7 = iVar7 + *(int *)(pbVar8 + -8);
            lVar10 = lVar10 + 1;
            pbVar8 = pbVar8 + 0x20;
          } while (lVar10 < lVar6);
        }
        if (0 < (long)*(int *)(lVar4 + 0x278)) {
          pbVar8 = (byte *)(*(long *)(lVar4 + 0x260) + 8);
          lVar6 = 0;
          iVar9 = 0;
          do {
            if ((*pbVar8 & 1) != 0) break;
            iVar9 = iVar9 + *(int *)(pbVar8 + -8);
            lVar6 = lVar6 + 1;
            pbVar8 = pbVar8 + 0x20;
          } while (lVar6 < *(int *)(lVar4 + 0x278));
        }
        iVar1 = FUN_10090fc92(lVar4);
        iVar2 = 0;
        if (iVar1 < iVar9 + iVar7) {
          return 0;
        }
        lVar6 = (long)*(int *)(lVar3 + 0x278);
        if (0 < lVar6) {
          pbVar8 = (byte *)(*(long *)(lVar3 + 0x260) + 8);
          iVar2 = 0;
          do {
            if ((*pbVar8 & 1) != 0) {
              iVar2 = iVar2 + *(int *)(pbVar8 + -8);
            }
            pbVar8 = pbVar8 + 0x20;
            lVar6 = lVar6 + -1;
          } while (lVar6 != 0);
        }
        lVar3 = (long)*(int *)(lVar4 + 0x278);
        if (lVar3 < 1) goto LAB_100ae44a7;
        pbVar8 = (byte *)(*(long *)(lVar4 + 0x260) + 8);
        iVar1 = 0;
        do {
          if ((*pbVar8 & 1) != 0) {
            iVar1 = iVar1 + *(int *)(pbVar8 + -8);
          }
          pbVar8 = pbVar8 + 0x20;
          lVar3 = lVar3 + -1;
        } while (lVar3 != 0);
      }
      else {
        iVar7 = 0;
        if (0 < iVar1) {
          pbVar8 = (byte *)(*(long *)(lVar3 + 0x260) + 8);
          iVar7 = 0;
          do {
            if ((*pbVar8 & 1) != 0) {
              iVar7 = iVar7 + *(int *)(pbVar8 + -8);
            }
            pbVar8 = pbVar8 + 0x20;
            lVar6 = lVar6 + -1;
          } while (lVar6 != 0);
        }
        if (0 < (long)*(int *)(lVar4 + 0x278)) {
          pbVar8 = (byte *)(*(long *)(lVar4 + 0x260) + 8);
          lVar6 = 0;
          iVar9 = 0;
          do {
            if ((*pbVar8 & 1) != 0) break;
            iVar9 = iVar9 + *(int *)(pbVar8 + -8);
            lVar6 = lVar6 + 1;
            pbVar8 = pbVar8 + 0x20;
          } while (lVar6 < *(int *)(lVar4 + 0x278));
        }
        iVar1 = FUN_10090fc92(lVar4);
        iVar2 = 0;
        if (iVar1 < iVar9 + iVar7) {
          return 0;
        }
        if (0 < (long)*(int *)(lVar3 + 0x278)) {
          pbVar8 = (byte *)(*(long *)(lVar3 + 0x260) + 8);
          lVar6 = 0;
          iVar2 = 0;
          do {
            if ((*pbVar8 & 1) != 0) break;
            iVar2 = iVar2 + *(int *)(pbVar8 + -8);
            lVar6 = lVar6 + 1;
            pbVar8 = pbVar8 + 0x20;
          } while (lVar6 < *(int *)(lVar3 + 0x278));
        }
        lVar3 = (long)*(int *)(lVar4 + 0x278);
        if (lVar3 < 1) {
LAB_100ae44a7:
          iVar1 = 0;
        }
        else {
          pbVar8 = (byte *)(*(long *)(lVar4 + 0x260) + 8);
          iVar1 = 0;
          do {
            if ((*pbVar8 & 1) != 0) {
              iVar1 = iVar1 + *(int *)(pbVar8 + -8);
            }
            pbVar8 = pbVar8 + 0x20;
            lVar3 = lVar3 + -1;
          } while (lVar3 != 0);
        }
      }
      iVar9 = FUN_10090fd2e(lVar4);
      if (iVar9 < iVar1 + iVar2) goto LAB_100ae44bb;
    }
    uVar5 = 1;
  }
  return uVar5;
}


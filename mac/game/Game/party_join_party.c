// Game::party_join_party(int, int, bool)  macOS 0x100ae54c4

void FUN_100ae54c4(long param_1,int param_2,int param_3,char param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  
  lVar1 = param_1 + 0x870;
  lVar3 = FUN_100909698(lVar1);
  uVar4 = FUN_100909698(lVar1,param_3);
  if (0 < *(int *)(lVar3 + 0x278)) {
    lVar2 = param_1 + 0x164e8;
    lVar12 = 0;
    do {
      lVar5 = *(long *)(lVar3 + 0x260);
      lVar10 = lVar12 * 0x20;
      uVar6 = *(uint *)(lVar5 + 8 + lVar10);
      if (param_4 != '\0') {
        if ((uVar6 & 1) == 0) {
          uVar6 = uVar6 | 1;
        }
        else {
          uVar6 = uVar6 & 0xfffffffe;
        }
      }
      uVar6 = FUN_100912c4a(uVar4,*(undefined4 *)(lVar5 + 4 + lVar10),
                            *(undefined4 *)(lVar5 + lVar10),uVar6,0,0);
      if ((uVar6 < 0x20) && (*(int *)(param_1 + 0x738) == param_3)) {
        iVar11 = *(int *)(*(long *)(lVar3 + 0x260) + lVar10);
        iVar8 = 0x20;
        if (iVar11 < 0x21) {
          iVar8 = iVar11;
        }
        if (iVar11 < 0x20) {
          lVar5 = (long)(iVar8 + 1) + -2;
          lVar10 = (long)(int)uVar6 * 0x80;
          puVar9 = (undefined4 *)(lVar10 + lVar2);
          do {
            *(undefined4 *)(param_1 + lVar10 + 0x164ec + lVar5 * 4) = *puVar9;
            lVar5 = lVar5 + 1;
            puVar9 = puVar9 + 1;
          } while (lVar5 < 0x1f);
          if (iVar11 < 1) goto LAB_100ae5694;
        }
        iVar11 = (int)lVar12;
        lVar5 = 0;
        do {
          if (*(int *)(param_1 + 0x738) == param_2) {
            iVar7 = -1;
            if (iVar11 < 0x20) {
              iVar7 = *(int *)((long)iVar11 * 0x80 + lVar2 + lVar5 * 4);
            }
          }
          else {
            if (param_2 < 0) {
              iVar7 = -0x1bf;
            }
            else {
              lVar10 = FUN_100909698(lVar1,param_2);
              iVar7 = *(int *)(*(long *)(lVar10 + 0x260) + 4 + (long)iVar11 * 0x20) * 0x1bf;
            }
            iVar7 = param_2 * 0x7bb7 + 0x45db + (int)lVar5 + iVar7;
          }
          *(int *)((long)(int)uVar6 * 0x80 + lVar2 + lVar5 * 4) = iVar7;
          lVar5 = lVar5 + 1;
        } while (lVar5 < iVar8);
      }
LAB_100ae5694:
      lVar12 = lVar12 + 1;
    } while (lVar12 < *(int *)(lVar3 + 0x278));
  }
  FUN_10090ed70(param_1,param_2);
  return;
}


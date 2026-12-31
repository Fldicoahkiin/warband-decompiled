// Game::get_total_counts_in_party_aux(int, int&, int&, int&, int&)  macOS 0x100912f86

void FUN_100912f86(long param_1,undefined4 param_2,int *param_3,int *param_4,int *param_5,
                  int *param_6)

{
  long lVar1;
  float *pfVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  float *pfVar9;
  int *piVar10;
  ulong uVar11;
  long lVar12;
  
  lVar1 = param_1 + 0x870;
  iVar5 = FUN_10090e124(lVar1);
  if (iVar5 != 0) {
    lVar6 = FUN_100909698(lVar1,param_2);
    if (0 < *(int *)(lVar6 + 0x278)) {
      lVar6 = 0;
      lVar12 = 0;
      do {
        lVar7 = FUN_100909698(lVar1,param_2);
        uVar3 = *(uint *)(*(long *)(lVar7 + 0x260) + 8 + lVar6);
        lVar7 = FUN_100909698(lVar1,param_2);
        iVar5 = *(int *)(*(long *)(lVar7 + 0x260) + lVar6);
        if ((uVar3 & 1) == 0) {
          *param_3 = *param_3 + iVar5;
          lVar7 = *(long *)(param_1 + 0x141a8);
          lVar8 = FUN_100909698(lVar1,param_2);
          piVar10 = param_4;
          if ((*(byte *)(lVar7 + 0x268 +
                        (long)*(int *)(*(long *)(lVar8 + 0x260) + 4 + lVar6) * 0x1070) & 0x10) == 0)
          {
            lVar7 = FUN_100909698(lVar1,param_2);
            iVar5 = *(int *)(*(long *)(lVar7 + 0x260) + 0x10 + lVar6);
            goto LAB_1009130dc;
          }
          *param_6 = *param_6 + 1;
          lVar7 = FUN_100909698(lVar1,param_2);
          iVar4 = *(int *)(*(long *)(lVar7 + 0x260) + 4 + lVar6);
          pfVar9 = (float *)&DAT_1014b3624;
          if (*(int *)(param_1 + 0x74c) == iVar4) {
            pfVar9 = (float *)&DAT_1014b3628;
          }
          iVar5 = 1;
          pfVar2 = (float *)(*(long *)(param_1 + 0x141a8) + 0x2d8 + (long)iVar4 * 0x1070);
          if (*pfVar2 <= *pfVar9 && *pfVar9 != *pfVar2) goto LAB_1009130dc;
        }
        else {
          piVar10 = param_5;
LAB_1009130dc:
          *piVar10 = *piVar10 + iVar5;
        }
        lVar12 = lVar12 + 1;
        lVar7 = FUN_100909698(lVar1,param_2);
        lVar6 = lVar6 + 0x20;
      } while (lVar12 < *(int *)(lVar7 + 0x278));
    }
    lVar6 = FUN_100909698(lVar1,param_2);
    if (*(long *)(lVar6 + 0x298) != *(long *)(lVar6 + 0x290)) {
      uVar11 = 0;
      do {
        lVar6 = FUN_100909698(lVar1,param_2);
        FUN_100912f86(param_1,*(undefined4 *)(*(long *)(lVar6 + 0x290) + uVar11 * 4),param_3,param_4
                      ,param_5,param_6);
        uVar11 = uVar11 + 1;
        lVar6 = FUN_100909698(lVar1,param_2);
      } while (uVar11 < (ulong)(*(long *)(lVar6 + 0x298) - *(long *)(lVar6 + 0x290) >> 2));
    }
  }
  return;
}


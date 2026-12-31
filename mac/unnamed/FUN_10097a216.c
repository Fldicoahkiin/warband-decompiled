// FUN_10097a216  macOS 0x10097a216

void FUN_10097a216(long param_1,int *param_2,int param_3)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  ulong uVar7;
  undefined4 *puVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  float *pfVar14;
  long lVar15;
  bool bVar16;
  int local_2c;
  
  if ((param_2 != (int *)0x0) && (param_3 < *param_2)) {
    lVar9 = (long)param_3;
    if (param_2[lVar9 * 0x2a + 0x2a] == -0x1e71) {
      iVar13 = *(int *)(param_1 + 0xb64);
      if (*(long *)(param_2 + lVar9 * 0x2a + 0x2c) == 0) {
        if (-1 < iVar13) {
          uVar7 = (ulong)*(uint *)(param_1 + 0xb60);
          puVar5 = (undefined4 *)(param_1 + 0xbf8);
          lVar9 = 0;
          do {
            if (-1 < (int)uVar7) {
              lVar12 = -1;
              puVar4 = puVar5;
              do {
                *puVar4 = 0;
                puVar4[-0x20] = (float)puVar4[-1] + 0.0;
                uVar7 = (ulong)*(int *)(param_1 + 0xb60);
                lVar12 = lVar12 + 1;
                puVar4 = puVar4 + 0x2447;
              } while (lVar12 < (long)uVar7);
              iVar13 = *(int *)(param_1 + 0xb64);
            }
            puVar5 = puVar5 + 0x25;
            bVar16 = lVar9 < iVar13;
            lVar9 = lVar9 + 1;
          } while (bVar16);
        }
      }
      else if (-1 < iVar13) {
        uVar7 = (ulong)*(uint *)(param_1 + 0xb60);
        pfVar14 = (float *)(param_1 + 0xbf8);
        lVar15 = 0;
        lVar12 = 0;
        do {
          if (-1 < (int)uVar7) {
            lVar10 = -1;
            pfVar3 = pfVar14;
            lVar11 = lVar15;
            do {
              fVar1 = *(float *)(*(long *)(param_2 + lVar9 * 0x2a + 0x2c) + lVar11);
              *pfVar3 = fVar1;
              pfVar3[-0x20] = fVar1 + pfVar3[-1];
              uVar7 = (ulong)*(int *)(param_1 + 0xb60);
              lVar10 = lVar10 + 1;
              pfVar3 = pfVar3 + 0x2447;
              lVar11 = lVar11 + 0x690;
            } while (lVar10 < (long)uVar7);
            iVar13 = *(int *)(param_1 + 0xb64);
          }
          pfVar14 = pfVar14 + 0x25;
          lVar15 = lVar15 + 4;
          bVar16 = lVar12 < iVar13;
          lVar12 = lVar12 + 1;
        } while (bVar16);
      }
    }
    else {
      puVar5 = *(undefined4 **)(param_2 + lVar9 * 0x2a + 0x2c);
      iVar13 = *(int *)(param_1 + 0xb64);
      if (param_2[lVar9 * 0x2a + 0x2a] == -0x3115) {
        if (puVar5 == (undefined4 *)0x0) {
          if (-1 < iVar13) {
            uVar7 = (ulong)*(uint *)(param_1 + 0xb60);
            puVar5 = (undefined4 *)(param_1 + 0xbfc);
            lVar9 = 0;
            do {
              if (-1 < (int)uVar7) {
                lVar12 = -1;
                puVar4 = puVar5;
                do {
                  *puVar4 = 0xffffffff;
                  uVar7 = (ulong)*(int *)(param_1 + 0xb60);
                  lVar12 = lVar12 + 1;
                  puVar4 = puVar4 + 0x2447;
                } while (lVar12 < (long)uVar7);
                iVar13 = *(int *)(param_1 + 0xb64);
              }
              puVar5 = puVar5 + 0x25;
              bVar16 = lVar9 < iVar13;
              lVar9 = lVar9 + 1;
            } while (bVar16);
          }
        }
        else if (-1 < iVar13) {
          uVar7 = (ulong)*(uint *)(param_1 + 0xb60);
          puVar4 = (undefined4 *)(param_1 + 0xbfc);
          lVar9 = 0;
          do {
            if (-1 < (int)uVar7) {
              lVar12 = -1;
              puVar6 = puVar5;
              puVar8 = puVar4;
              do {
                *puVar8 = *puVar6;
                uVar7 = (ulong)*(int *)(param_1 + 0xb60);
                lVar12 = lVar12 + 1;
                puVar8 = puVar8 + 0x2447;
                puVar6 = puVar6 + 0x1a4;
              } while (lVar12 < (long)uVar7);
              iVar13 = *(int *)(param_1 + 0xb64);
            }
            puVar4 = puVar4 + 0x25;
            puVar5 = puVar5 + 1;
            bVar16 = lVar9 < iVar13;
            lVar9 = lVar9 + 1;
          } while (bVar16);
        }
      }
      else {
        if (puVar5 == (undefined4 *)0x0) {
          if (-1 < iVar13) {
            iVar2 = *(int *)(param_1 + 0xb60);
            puVar5 = (undefined4 *)(param_1 + 0xbc8 + lVar9 * 4);
            lVar12 = 0;
            do {
              lVar15 = (long)iVar2 + 1;
              puVar4 = puVar5;
              if (-1 < iVar2) {
                do {
                  *puVar4 = 0;
                  puVar4 = puVar4 + 0x2447;
                  lVar15 = lVar15 + -1;
                } while (lVar15 != 0);
              }
              puVar5 = puVar5 + 0x25;
              bVar16 = lVar12 != iVar13;
              lVar12 = lVar12 + 1;
            } while (bVar16);
          }
        }
        else if (-1 < iVar13) {
          iVar2 = *(int *)(param_1 + 0xb60);
          puVar4 = (undefined4 *)(param_1 + 0xbc8 + lVar9 * 4);
          lVar12 = 0;
          do {
            lVar15 = (long)iVar2 + 1;
            puVar6 = puVar5;
            puVar8 = puVar4;
            if (-1 < iVar2) {
              do {
                *puVar8 = *puVar6;
                puVar8 = puVar8 + 0x2447;
                puVar6 = puVar6 + 0x1a4;
                lVar15 = lVar15 + -1;
              } while (lVar15 != 0);
            }
            puVar4 = puVar4 + 0x25;
            puVar5 = puVar5 + 1;
            bVar16 = lVar12 != iVar13;
            lVar12 = lVar12 + 1;
          } while (bVar16);
        }
        local_2c = param_3 + 4;
        FUN_10097ed20(param_1,&local_2c,param_2 + lVar9 * 0x2a + 0x2a);
      }
    }
  }
  return;
}


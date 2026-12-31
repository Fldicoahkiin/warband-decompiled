// FUN_10090a5e6  macOS 0x10090a5e6

void FUN_10090a5e6(long param_1,long param_2,undefined1 *param_3)

{
  undefined8 *puVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  two_doubles tVar9;
  
  if (*(char *)(param_1 + 0x170) != '\0') {
    lVar7 = *(long *)(param_1 + 0x120);
    if (*(long *)(param_1 + 0x128) == lVar7) {
      bVar3 = false;
    }
    else {
      uVar8 = 0;
      bVar3 = false;
      do {
        lVar4 = *(long *)(lVar7 + uVar8 * 8);
        if (lVar4 != 0) {
          FUN_100ab5618(lVar4,param_2,param_1 + 0x68);
          lVar7 = *(long *)(param_1 + 0x120);
          lVar4 = *(long *)(lVar7 + uVar8 * 8);
          if ((*(long *)(lVar4 + 0x150) != 0) &&
             ((*(byte *)(*(long *)(*(long *)(lVar4 + 0x150) + 0x168) + 0xad) & 1) != 0)) {
            cVar2 = *(char *)(lVar4 + 0x231);
            lVar5 = lVar4;
            if (cVar2 == '\0') {
              do {
                lVar5 = *(long *)(lVar5 + 0xb0);
              } while (*(char *)(lVar5 + 0x231) == '\0');
            }
            if (*(long *)(lVar5 + 0x1f0) != *(long *)(lVar5 + 0x1e8)) {
              *param_3 = 1;
              if ((*(byte *)(param_2 + 0x21d) & 0x40) == 0) {
                puVar1 = (undefined8 *)(lVar4 + 0x278);
                while (cVar2 == '\0') {
                  lVar4 = *(long *)(lVar4 + 0xb0);
                  cVar2 = *(char *)(lVar4 + 0x231);
                }
                tVar9 = FUN_1008dcf8a(puVar1,*(float **)(lVar4 + 0x1e8));
                *(float *)(param_3 + 4) =
                     tVar9.high._0_4_ * *(float *)(param_1 + 0x90) +
                     tVar9.low._4_4_ * *(float *)(param_1 + 0x80) +
                     *(float *)(param_1 + 0x70) * tVar9.low._0_4_ + *(float *)(param_1 + 0xa0);
                lVar7 = *(long *)(param_1 + 0x120);
                lVar4 = *(long *)(lVar7 + uVar8 * 8);
                bVar3 = true;
              }
              *(float *)(lVar4 + 0x16c) = ((float)(DAT_101843da0 % 1000000000) / 100000.0) * 0.75;
            }
          }
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < (ulong)(*(long *)(param_1 + 0x128) - lVar7 >> 3));
    }
    lVar7 = *(long *)(param_1 + 0x108);
    if (*(long *)(param_1 + 0x110) != lVar7) {
      uVar8 = 0;
      do {
        lVar4 = *(long *)(lVar7 + uVar8 * 8);
        if (lVar4 != 0) {
          FUN_10090c4aa(lVar4,param_1 + 0x174);
          FUN_100ab6584(*(undefined8 *)(*(long *)(param_1 + 0x108) + uVar8 * 8),param_2,
                        param_1 + 0x68);
          lVar7 = *(long *)(param_1 + 0x108);
          lVar4 = *(long *)(lVar7 + uVar8 * 8);
          if ((*(int *)(lVar4 + 0xc0) != 0) &&
             (*(long **)(lVar4 + 0x50) != *(long **)(lVar4 + 0x48))) {
            lVar5 = **(long **)(lVar4 + 0x48);
            if ((*(long *)(lVar5 + 0x150) != 0) &&
               ((*(byte *)(*(long *)(*(long *)(lVar5 + 0x150) + 0x168) + 0xad) & 1) != 0)) {
              cVar2 = *(char *)(lVar5 + 0x231);
              lVar6 = lVar5;
              if (cVar2 == '\0') {
                do {
                  lVar6 = *(long *)(lVar6 + 0xb0);
                } while (*(char *)(lVar6 + 0x231) == '\0');
              }
              if (*(long *)(lVar6 + 0x1f0) != *(long *)(lVar6 + 0x1e8)) {
                *param_3 = 1;
                if ((*(byte *)(param_2 + 0x21d) & 0x40) == 0) {
                  while (cVar2 == '\0') {
                    lVar5 = *(long *)(lVar5 + 0xb0);
                    cVar2 = *(char *)(lVar5 + 0x231);
                  }
                  tVar9 = FUN_1008dcf8a((undefined8 *)(lVar4 + 200),*(float **)(lVar5 + 0x1e8));
                  *(float *)(param_3 + 4) =
                       tVar9.high._0_4_ * *(float *)(param_1 + 0x90) +
                       tVar9.low._4_4_ * *(float *)(param_1 + 0x80) +
                       *(float *)(param_1 + 0x70) * tVar9.low._0_4_ + *(float *)(param_1 + 0xa0);
                  lVar7 = *(long *)(param_1 + 0x108);
                  lVar4 = *(long *)(lVar7 + uVar8 * 8);
                  bVar3 = true;
                }
                *(float *)(**(long **)(lVar4 + 0x48) + 0x16c) =
                     ((float)(DAT_101843da0 % 1000000000) / 100000.0) * 0.75;
              }
            }
          }
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < (ulong)(*(long *)(param_1 + 0x110) - lVar7 >> 3));
    }
    if ((bVar3) && (*(long *)(param_2 + 0x250) != 0)) {
      *(undefined4 *)(*(long *)(param_2 + 0x250) + 0x24) = *(undefined4 *)(param_3 + 4);
    }
  }
  return;
}


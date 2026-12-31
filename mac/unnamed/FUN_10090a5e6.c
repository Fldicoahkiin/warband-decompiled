// FUN_10090a5e6  macOS 0x10090a5e6

void FUN_10090a5e6(undefined8 param_1,float param_2,long param_3,long param_4,undefined1 *param_5)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  
  if (*(char *)(param_3 + 0x170) != '\0') {
    lVar6 = *(long *)(param_3 + 0x120);
    if (*(long *)(param_3 + 0x128) == lVar6) {
      bVar2 = false;
    }
    else {
      uVar7 = 0;
      bVar2 = false;
      do {
        lVar3 = *(long *)(lVar6 + uVar7 * 8);
        if (lVar3 != 0) {
          FUN_100ab5618(lVar3,param_4,param_3 + 0x68);
          lVar6 = *(long *)(param_3 + 0x120);
          lVar3 = *(long *)(lVar6 + uVar7 * 8);
          if ((*(long *)(lVar3 + 0x150) != 0) &&
             ((*(byte *)(*(long *)(*(long *)(lVar3 + 0x150) + 0x168) + 0xad) & 1) != 0)) {
            cVar1 = *(char *)(lVar3 + 0x231);
            lVar4 = lVar3;
            if (cVar1 == '\0') {
              do {
                lVar4 = *(long *)(lVar4 + 0xb0);
              } while (*(char *)(lVar4 + 0x231) == '\0');
            }
            if (*(long *)(lVar4 + 0x1f0) != *(long *)(lVar4 + 0x1e8)) {
              *param_5 = 1;
              if ((*(byte *)(param_4 + 0x21d) & 0x40) == 0) {
                lVar6 = lVar3 + 0x278;
                while (cVar1 == '\0') {
                  lVar3 = *(long *)(lVar3 + 0xb0);
                  cVar1 = *(char *)(lVar3 + 0x231);
                }
                uVar8 = FUN_1008dcf8a(lVar6,*(undefined8 *)(lVar3 + 0x1e8));
                param_2 = param_2 * *(float *)(param_3 + 0x90) +
                          (float)((ulong)uVar8 >> 0x20) * *(float *)(param_3 + 0x80) +
                          *(float *)(param_3 + 0x70) * (float)uVar8 + *(float *)(param_3 + 0xa0);
                *(float *)(param_5 + 4) = param_2;
                lVar6 = *(long *)(param_3 + 0x120);
                lVar3 = *(long *)(lVar6 + uVar7 * 8);
                bVar2 = true;
              }
              *(float *)(lVar3 + 0x16c) = ((float)(DAT_101843da0 % 1000000000) / 100000.0) * 0.75;
            }
          }
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < (ulong)(*(long *)(param_3 + 0x128) - lVar6 >> 3));
    }
    lVar6 = *(long *)(param_3 + 0x108);
    if (*(long *)(param_3 + 0x110) != lVar6) {
      uVar7 = 0;
      do {
        lVar3 = *(long *)(lVar6 + uVar7 * 8);
        if (lVar3 != 0) {
          FUN_10090c4aa(lVar3,param_3 + 0x174);
          FUN_100ab6584(*(undefined8 *)(*(long *)(param_3 + 0x108) + uVar7 * 8),param_4,
                        param_3 + 0x68);
          lVar6 = *(long *)(param_3 + 0x108);
          lVar3 = *(long *)(lVar6 + uVar7 * 8);
          if ((*(int *)(lVar3 + 0xc0) != 0) &&
             (*(long **)(lVar3 + 0x50) != *(long **)(lVar3 + 0x48))) {
            lVar4 = **(long **)(lVar3 + 0x48);
            if ((*(long *)(lVar4 + 0x150) != 0) &&
               ((*(byte *)(*(long *)(*(long *)(lVar4 + 0x150) + 0x168) + 0xad) & 1) != 0)) {
              cVar1 = *(char *)(lVar4 + 0x231);
              lVar5 = lVar4;
              if (cVar1 == '\0') {
                do {
                  lVar5 = *(long *)(lVar5 + 0xb0);
                } while (*(char *)(lVar5 + 0x231) == '\0');
              }
              if (*(long *)(lVar5 + 0x1f0) != *(long *)(lVar5 + 0x1e8)) {
                *param_5 = 1;
                if ((*(byte *)(param_4 + 0x21d) & 0x40) == 0) {
                  while (cVar1 == '\0') {
                    lVar4 = *(long *)(lVar4 + 0xb0);
                    cVar1 = *(char *)(lVar4 + 0x231);
                  }
                  uVar8 = FUN_1008dcf8a(lVar3 + 200,*(undefined8 *)(lVar4 + 0x1e8));
                  param_2 = param_2 * *(float *)(param_3 + 0x90) +
                            (float)((ulong)uVar8 >> 0x20) * *(float *)(param_3 + 0x80) +
                            *(float *)(param_3 + 0x70) * (float)uVar8 + *(float *)(param_3 + 0xa0);
                  *(float *)(param_5 + 4) = param_2;
                  lVar6 = *(long *)(param_3 + 0x108);
                  lVar3 = *(long *)(lVar6 + uVar7 * 8);
                  bVar2 = true;
                }
                *(float *)(**(long **)(lVar3 + 0x48) + 0x16c) =
                     ((float)(DAT_101843da0 % 1000000000) / 100000.0) * 0.75;
              }
            }
          }
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < (ulong)(*(long *)(param_3 + 0x110) - lVar6 >> 3));
    }
    if ((bVar2) && (*(long *)(param_4 + 0x250) != 0)) {
      *(undefined4 *)(*(long *)(param_4 + 0x250) + 0x24) = *(undefined4 *)(param_5 + 4);
    }
  }
  return;
}


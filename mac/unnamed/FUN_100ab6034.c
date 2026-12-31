// FUN_100ab6034  macOS 0x100ab6034

void FUN_100ab6034(long param_1)

{
  float *pfVar1;
  float fVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  long *plVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_34;
  int local_30;
  int local_2c;
  
  if ((*(float *)(param_1 + 0x25c) != *(float *)(param_1 + 600)) ||
     (NAN(*(float *)(param_1 + 0x25c)) || NAN(*(float *)(param_1 + 600)))) {
    lVar7 = param_1;
    if (*(char *)(param_1 + 0x231) == '\0') {
      do {
        lVar7 = *(long *)(lVar7 + 0xb0);
      } while (*(char *)(lVar7 + 0x231) == '\0');
    }
    plVar10 = (long *)(lVar7 + 0x260);
    FUN_1009ecf94(plVar10,&local_30,&local_2c,&local_34,param_1 + 0x25c);
    if (-1 < local_30) {
      FUN_1008d8058();
      if (0.001 <= local_34) {
        lVar7 = *(long *)(param_1 + 0x1e8);
        if (local_34 <= 0.999) {
          if (*(long *)(param_1 + 0x1f0) != lVar7) {
            fVar11 = 1.0 - local_34;
            uVar8 = 1;
            uVar9 = 0;
            do {
              lVar5 = *(long *)(*plVar10 + (long)local_30 * 0x30);
              lVar6 = uVar9 * 0xc;
              uVar3 = *(undefined8 *)(lVar5 + lVar6);
              fVar2 = *(float *)(lVar5 + 8 + lVar6);
              lVar5 = *(long *)(*plVar10 + (long)local_2c * 0x30);
              uVar4 = *(undefined8 *)(lVar5 + lVar6);
              fVar12 = *(float *)(lVar5 + 8 + lVar6);
              *(ulong *)(lVar7 + 0xc + uVar9 * 0x18) =
                   CONCAT44((float)((ulong)uVar4 >> 0x20) * local_34 +
                            (float)((ulong)uVar3 >> 0x20) * fVar11,
                            (float)uVar4 * local_34 + (float)uVar3 * fVar11);
              *(float *)(lVar7 + 0x14 + uVar9 * 0x18) = fVar12 * local_34 + fVar2 * fVar11;
              uVar9 = (ulong)uVar8;
              lVar7 = *(long *)(param_1 + 0x1e8);
              uVar8 = uVar8 + 1;
            } while (uVar9 < (ulong)((*(long *)(param_1 + 0x1f0) - lVar7 >> 3) * -0x5555555555555555
                                    ));
          }
          lVar7 = *(long *)(param_1 + 0x1b8);
          if (*(long *)(param_1 + 0x1c0) != lVar7) {
            uVar8 = 1;
            uVar9 = 0;
            fVar11 = 1.0 - local_34;
            while( true ) {
              lVar5 = *(long *)(*plVar10 + 0x18 + (long)local_30 * 0x30);
              lVar6 = uVar9 * 0xc;
              uVar3 = *(undefined8 *)(lVar5 + lVar6);
              fVar2 = *(float *)(lVar5 + 8 + lVar6);
              lVar5 = *(long *)(*plVar10 + 0x18 + (long)local_2c * 0x30);
              uVar4 = *(undefined8 *)(lVar5 + lVar6);
              fVar12 = *(float *)(lVar5 + 8 + lVar6);
              lVar5 = uVar9 * 0x48;
              *(ulong *)(lVar7 + 0x24 + lVar5) =
                   CONCAT44(local_34 * (float)((ulong)uVar4 >> 0x20) +
                            fVar11 * (float)((ulong)uVar3 >> 0x20),
                            local_34 * (float)uVar4 + fVar11 * (float)uVar3);
              *(float *)(lVar7 + 0x2c + lVar5) = fVar12 * local_34 + fVar2 * fVar11;
              pfVar1 = (float *)(*(long *)(param_1 + 0x1b8) + 0x24 + lVar5);
              fVar2 = *pfVar1;
              fVar12 = (float)*(undefined8 *)(pfVar1 + 1);
              fVar13 = (float)((ulong)*(undefined8 *)(pfVar1 + 1) >> 0x20);
              fVar14 = SQRT(fVar13 * fVar13 + fVar2 * fVar2 + fVar12 * fVar12);
              if (fVar14 <= 1e-10) {
                *pfVar1 = 0.0;
                pfVar1[1] = 1.0;
                fVar13 = 0.0;
              }
              else {
                fVar14 = 1.0 / fVar14;
                *pfVar1 = fVar2 * fVar14;
                pfVar1[1] = fVar12 * fVar14;
                fVar13 = fVar13 * fVar14;
              }
              pfVar1[2] = fVar13;
              uVar9 = (ulong)uVar8;
              lVar7 = *(long *)(param_1 + 0x1b8);
              if ((ulong)((*(long *)(param_1 + 0x1c0) - lVar7 >> 3) * -0x71c71c71c71c71c7) <= uVar9)
              break;
              uVar8 = uVar8 + 1;
            }
          }
        }
        else {
          if (*(long *)(param_1 + 0x1f0) != lVar7) {
            uVar8 = 1;
            uVar9 = 0;
            do {
              lVar5 = *(long *)(*plVar10 + (long)local_2c * 0x30);
              *(undefined4 *)(lVar7 + 0x14 + uVar9 * 0x18) =
                   *(undefined4 *)(lVar5 + 8 + uVar9 * 0xc);
              *(undefined8 *)(lVar7 + 0xc + uVar9 * 0x18) = *(undefined8 *)(lVar5 + uVar9 * 0xc);
              uVar9 = (ulong)uVar8;
              lVar7 = *(long *)(param_1 + 0x1e8);
              uVar8 = uVar8 + 1;
            } while (uVar9 < (ulong)((*(long *)(param_1 + 0x1f0) - lVar7 >> 3) * -0x5555555555555555
                                    ));
          }
          lVar7 = *(long *)(param_1 + 0x1b8);
          if (*(long *)(param_1 + 0x1c0) != lVar7) {
            uVar8 = 1;
            uVar9 = 0;
            do {
              lVar5 = *(long *)(*plVar10 + 0x18 + (long)local_2c * 0x30);
              *(undefined4 *)(lVar7 + 0x2c + uVar9 * 0x48) =
                   *(undefined4 *)(lVar5 + 8 + uVar9 * 0xc);
              *(undefined8 *)(lVar7 + 0x24 + uVar9 * 0x48) = *(undefined8 *)(lVar5 + uVar9 * 0xc);
              uVar9 = (ulong)uVar8;
              lVar7 = *(long *)(param_1 + 0x1b8);
              uVar8 = uVar8 + 1;
            } while (uVar9 < (ulong)((*(long *)(param_1 + 0x1c0) - lVar7 >> 3) * -0x71c71c71c71c71c7
                                    ));
          }
        }
      }
      else {
        lVar7 = *(long *)(param_1 + 0x1e8);
        if (*(long *)(param_1 + 0x1f0) != lVar7) {
          uVar8 = 1;
          uVar9 = 0;
          do {
            lVar5 = *(long *)(*plVar10 + (long)local_30 * 0x30);
            *(undefined4 *)(lVar7 + 0x14 + uVar9 * 0x18) = *(undefined4 *)(lVar5 + 8 + uVar9 * 0xc);
            *(undefined8 *)(lVar7 + 0xc + uVar9 * 0x18) = *(undefined8 *)(lVar5 + uVar9 * 0xc);
            uVar9 = (ulong)uVar8;
            lVar7 = *(long *)(param_1 + 0x1e8);
            uVar8 = uVar8 + 1;
          } while (uVar9 < (ulong)((*(long *)(param_1 + 0x1f0) - lVar7 >> 3) * -0x5555555555555555))
          ;
        }
        lVar7 = *(long *)(param_1 + 0x1b8);
        if (*(long *)(param_1 + 0x1c0) != lVar7) {
          uVar8 = 1;
          uVar9 = 0;
          do {
            lVar5 = *(long *)(*plVar10 + 0x18 + (long)local_30 * 0x30);
            *(undefined4 *)(lVar7 + 0x2c + uVar9 * 0x48) = *(undefined4 *)(lVar5 + 8 + uVar9 * 0xc);
            *(undefined8 *)(lVar7 + 0x24 + uVar9 * 0x48) = *(undefined8 *)(lVar5 + uVar9 * 0xc);
            uVar9 = (ulong)uVar8;
            lVar7 = *(long *)(param_1 + 0x1b8);
            uVar8 = uVar8 + 1;
          } while (uVar9 < (ulong)((*(long *)(param_1 + 0x1c0) - lVar7 >> 3) * -0x71c71c71c71c71c7))
          ;
        }
      }
      *(undefined1 *)(param_1 + 0x2cc) = 1;
    }
    *(undefined4 *)(param_1 + 600) = *(undefined4 *)(param_1 + 0x25c);
  }
  return;
}


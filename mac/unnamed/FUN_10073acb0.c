// FUN_10073acb0  macOS 0x10073acb0

bool FUN_10073acb0(long param_1,long *param_2)

{
  float fVar1;
  long *plVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  long lVar14;
  char *pcVar15;
  byte bVar16;
  char *pcVar17;
  long *plVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  bool bVar24;
  float fVar25;
  
  uVar7 = FUN_1007395e0();
  uVar8 = (**(code **)(*param_2 + 0x18))(param_2);
  cVar3 = thunk_FUN_10080e240(uVar7,uVar8);
  bVar24 = false;
  if ((param_2 != (long *)0x0) && (cVar3 == '\x01')) {
    fVar1 = *(float *)(param_1 + 0x7c);
    fVar25 = (float)(**(code **)(*param_2 + 0xa8))(param_2);
    bVar24 = false;
    if ((fVar1 == fVar25) && (!NAN(fVar1) && !NAN(fVar25))) {
      fVar1 = *(float *)(param_1 + 0x78);
      fVar25 = (float)(**(code **)(*param_2 + 0x98))(param_2);
      bVar24 = false;
      if ((fVar1 == fVar25) && (!NAN(fVar1) && !NAN(fVar25))) {
        pcVar15 = (char *)(param_2[2] & 0xfffffffffffffffe);
        pcVar17 = (char *)(*(ulong *)(param_1 + 0x10) & 0xfffffffffffffffe);
        if ((pcVar17 == (char *)0x0) || (pcVar15 == (char *)0x0)) {
          iVar5 = -(uint)(pcVar15 != (char *)0x0);
          if (pcVar17 != (char *)0x0) {
            return false;
          }
        }
        else {
          iVar5 = _strcmp(pcVar17,pcVar15);
        }
        if (iVar5 == 0) {
          iVar5 = *(int *)(param_1 + 0x20);
          if (iVar5 == (int)param_2[4]) {
            if (0 < iVar5) {
              lVar14 = (long)iVar5 * 8;
              do {
                lVar14 = lVar14 + -8;
                plVar2 = *(long **)(*(long *)(param_1 + 0x18) + lVar14);
                plVar18 = (long *)0x0;
                if (plVar2 == (long *)0x0) {
LAB_10073add1:
                  cVar3 = (**(code **)(*plVar18 + 0xa0))
                                    (plVar18,*(undefined8 *)(param_2[3] + lVar14));
                  if (cVar3 == '\0') {
                    return false;
                  }
                }
                else {
                  iVar6 = (**(code **)(*plVar2 + 0x78))(plVar2);
                  if (iVar6 != 0xc) {
                    plVar18 = *(long **)(*(long *)(param_1 + 0x18) + lVar14);
                    goto LAB_10073add1;
                  }
                }
                iVar5 = iVar5 + -1;
              } while (0 < iVar5);
            }
            bVar4 = 2;
            if ((*(float *)(param_1 + 0x34) != *(float *)((long)param_2 + 0x34)) ||
               (NAN(*(float *)(param_1 + 0x34)) || NAN(*(float *)((long)param_2 + 0x34)))) {
              bVar4 = 0;
            }
            bVar20 = 4;
            if ((*(float *)(param_1 + 0x38) != *(float *)(param_2 + 7)) ||
               (NAN(*(float *)(param_1 + 0x38)) || NAN(*(float *)(param_2 + 7)))) {
              bVar20 = 0;
            }
            bVar19 = 8;
            if ((*(float *)(param_1 + 0x3c) != *(float *)((long)param_2 + 0x3c)) ||
               (NAN(*(float *)(param_1 + 0x3c)) || NAN(*(float *)((long)param_2 + 0x3c)))) {
              bVar19 = 0;
            }
            bVar9 = 2;
            if ((*(float *)(param_1 + 0x44) != *(float *)((long)param_2 + 0x44)) ||
               (NAN(*(float *)(param_1 + 0x44)) || NAN(*(float *)((long)param_2 + 0x44)))) {
              bVar9 = 0;
            }
            bVar22 = 4;
            if ((*(float *)(param_1 + 0x48) != *(float *)(param_2 + 9)) ||
               (NAN(*(float *)(param_1 + 0x48)) || NAN(*(float *)(param_2 + 9)))) {
              bVar22 = 0;
            }
            bVar21 = 8;
            if ((*(float *)(param_1 + 0x4c) != *(float *)((long)param_2 + 0x4c)) ||
               (NAN(*(float *)(param_1 + 0x4c)) || NAN(*(float *)((long)param_2 + 0x4c)))) {
              bVar21 = 0;
            }
            bVar16 = 2;
            if ((*(float *)(param_1 + 0x54) != *(float *)((long)param_2 + 0x54)) ||
               (NAN(*(float *)(param_1 + 0x54)) || NAN(*(float *)((long)param_2 + 0x54)))) {
              bVar16 = 0;
            }
            bVar10 = 4;
            if ((*(float *)(param_1 + 0x58) != *(float *)(param_2 + 0xb)) ||
               (NAN(*(float *)(param_1 + 0x58)) || NAN(*(float *)(param_2 + 0xb)))) {
              bVar10 = 0;
            }
            bVar23 = 8;
            if ((*(float *)(param_1 + 0x5c) != *(float *)((long)param_2 + 0x5c)) ||
               (NAN(*(float *)(param_1 + 0x5c)) || NAN(*(float *)((long)param_2 + 0x5c)))) {
              bVar23 = 0;
            }
            bVar13 = 2;
            if ((*(float *)(param_1 + 100) != *(float *)((long)param_2 + 100)) ||
               (NAN(*(float *)(param_1 + 100)) || NAN(*(float *)((long)param_2 + 100)))) {
              bVar13 = 0;
            }
            bVar11 = 4;
            if ((*(float *)(param_1 + 0x68) != *(float *)(param_2 + 0xd)) ||
               (NAN(*(float *)(param_1 + 0x68)) || NAN(*(float *)(param_2 + 0xd)))) {
              bVar11 = 0;
            }
            bVar12 = 8;
            if ((*(float *)(param_1 + 0x6c) != *(float *)((long)param_2 + 0x6c)) ||
               (NAN(*(float *)(param_1 + 0x6c)) || NAN(*(float *)((long)param_2 + 0x6c)))) {
              bVar12 = 0;
            }
            bVar24 = (byte)((bVar9 | -(*(float *)(param_1 + 0x40) == *(float *)(param_2 + 8)) & 1U |
                             bVar22 | bVar21) &
                            (bVar4 | -(*(float *)(param_1 + 0x30) == *(float *)(param_2 + 6)) & 1U |
                             bVar20 | bVar19) &
                            (bVar16 | -(*(float *)(param_1 + 0x50) == *(float *)(param_2 + 10)) & 1U
                             | bVar10 | bVar23) &
                           (bVar13 | -(*(float *)(param_1 + 0x60) == *(float *)(param_2 + 0xc)) & 1U
                            | bVar11 | bVar12)) == 0xf;
          }
          else {
            bVar24 = false;
          }
        }
        else {
          bVar24 = false;
        }
      }
    }
  }
  return bVar24;
}


// hkpMoppDefaultSplitter::findSplittingPlanePositions(hkpMoppBasicNode*, hkpMoppSplittingPlaneDirection const*, hkpMoppDefaultSplitter::hkpMoppPrimitiveArray const&, hkpMoppExtent const&, int)  Linux 0x12d0a50

/* hkpMoppDefaultSplitter::findSplittingPlanePositions(hkpMoppBasicNode*,
   hkpMoppSplittingPlaneDirection const*, hkpMoppDefaultSplitter::hkpMoppPrimitiveArray const&,
   hkpMoppExtent const&, int) */

void __thiscall
hkpMoppDefaultSplitter::findSplittingPlanePositions
          (hkpMoppDefaultSplitter *this,hkpMoppBasicNode *param_1,
          hkpMoppSplittingPlaneDirection *param_2,hkpMoppPrimitiveArray *param_3,
          hkpMoppExtent *param_4,int param_5)

{
  float fVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  undefined8 *puVar17;
  int iVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  int iVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  int local_40;
  
  iVar2 = *(int *)(this + 0x70);
  fVar31 = 1.0;
  puVar4 = *(uint **)param_3;
  fVar27 = *(float *)(param_4 + 4) - *(float *)param_4;
  uVar13 = *puVar4;
  fVar29 = 1.0 / (float)*(int *)(param_3 + 8);
  if (0.001 <= fVar27) {
    fVar31 = 1.0 / fVar27;
  }
  uVar6 = *(uint *)(param_3 + 0xc);
  if ((int)*(uint *)(*(long *)(this + 0x10) + 8) <= (int)*(uint *)(param_3 + 0xc)) {
    uVar6 = *(uint *)(*(long *)(this + 0x10) + 8);
  }
  if (*(int *)(param_3 + 8) < 1) {
LAB_012d0fd1:
    piVar5 = *(int **)(this + 0x18);
    iVar18 = *piVar5;
    iVar2 = iVar18 + -1;
    if (0 < iVar2) {
      lVar21 = (long)iVar2 * 8;
      do {
        *(undefined8 *)(*(long *)(piVar5 + 2) + lVar21) = 0;
        lVar21 = lVar21 + -8;
      } while (lVar21 != ((long)iVar2 - (ulong)(iVar18 - 2)) * 8 + -8);
    }
    piVar5[4] = 0;
    piVar5[5] = 0;
    *piVar5 = 0;
    return;
  }
  lVar21 = 0;
  local_40 = 0;
  iVar18 = 0;
  fVar26 = (*(float *)(param_4 + 4) + *(float *)param_4) * 0.5;
  uVar15 = uVar13;
  do {
    fVar1 = (float)((uint *)((long)puVar4 + lVar21))[2];
    uVar16 = *(uint *)((long)puVar4 + lVar21);
    if (uVar16 < uVar15) {
      uVar15 = uVar16;
    }
    if (uVar13 < uVar16) {
      uVar13 = uVar16;
    }
    piVar5 = *(int **)(this + 0x18);
    iVar14 = *piVar5;
    uVar16 = iVar14 - 1;
    if (-1 < (int)uVar16) {
      lVar12 = *(long *)(piVar5 + 2);
      lVar20 = (long)(int)uVar16;
      lVar9 = lVar20 * 8;
      lVar19 = *(long *)(lVar12 + lVar20 * 8);
      if ((lVar19 != 0) && (*(float *)(lVar19 + 0xc) <= fVar1 && fVar1 != *(float *)(lVar19 + 0xc)))
      {
        while( true ) {
          *(long *)(piVar5 + 4) = lVar19;
          *(undefined8 *)(lVar12 + lVar9) = 0;
          *piVar5 = *piVar5 + -1;
          if (lVar9 == (lVar20 - (ulong)uVar16) * 8) break;
          lVar12 = *(long *)(piVar5 + 2);
          lVar19 = *(long *)(lVar12 + -8 + lVar9);
          if ((lVar19 == 0) ||
             (lVar9 = lVar9 + -8,
             fVar1 < *(float *)(lVar19 + 0xc) || fVar1 == *(float *)(lVar19 + 0xc))) break;
        }
        piVar5 = *(int **)(this + 0x18);
        iVar14 = *piVar5;
        uVar16 = iVar14 - 1;
      }
    }
    if ((int)uVar6 < (int)uVar16) {
      lVar9 = (long)(int)uVar16 * 8;
      do {
        puVar17 = (undefined8 *)(*(long *)(piVar5 + 2) + lVar9);
        lVar9 = lVar9 + -8;
        *(undefined8 *)(piVar5 + 4) = *puVar17;
        *puVar17 = 0;
        *piVar5 = *piVar5 + -1;
      } while (lVar9 != ((long)(int)uVar16 - (ulong)(uVar16 + ~uVar6)) * 8 + -8);
      piVar5 = *(int **)(this + 0x18);
      iVar14 = *piVar5;
    }
    lVar9 = *(long *)(this + 0x40);
    fVar23 = fVar31;
    if (param_5 < iVar2) {
      fVar23 = *(float *)(lVar9 + 0x20);
      if (fVar27 <= *(float *)(lVar9 + 0x20)) {
        fVar23 = fVar27;
      }
      if (fVar23 + fVar27 <= 0.0) {
        fVar23 = 3.4028202e+37;
      }
      else {
        fVar23 = 1.0 / (fVar23 + fVar27);
      }
    }
    fVar23 = fVar23 * (fVar1 - fVar26);
    if (fVar23 < 0.0) {
      fVar23 = 0.0;
    }
    else {
      fVar23 = fVar23 * fVar23;
      fVar23 = ((fVar23 * fVar23 * 1500.0 + 3.0) * fVar23 * fVar23 + fVar23 * 2.9) *
               *(float *)(lVar9 + 0x18);
    }
    fVar25 = 0.0;
    if ((int)(uVar13 - uVar15) < 0x10) {
      fVar25 = *(float *)(lVar9 + 0x1c) * -0.03;
    }
    iVar22 = *(int *)(*(long *)(this + 0x10) + 0xc) >> 1;
    fVar25 = *(float *)(param_2 + 0x10) + fVar23 + fVar25;
    if (iVar14 == 0) {
      if (*(long *)(piVar5 + 4) != 0) {
        fVar32 = *(float *)(*(long *)(piVar5 + 4) + 0xc);
        fVar24 = 0.0;
        iVar7 = -1;
        iVar11 = 0;
        iVar8 = 0;
        fVar30 = 1e+07;
        goto LAB_012d0cbf;
      }
      iVar14 = -1;
      lVar9 = *(long *)param_3 + lVar21;
LAB_012d0fa4:
      lVar12 = *(long *)(piVar5 + 2);
      lVar19 = (long)iVar14;
    }
    else {
      if (fVar25 < *(float *)(param_1 + 0x78) || fVar25 == *(float *)(param_1 + 0x78)) {
        if (*(int *)(*(long *)(this + 0x10) + 0x10) < 1) {
          iVar11 = 0;
          iVar8 = iVar14;
        }
        else {
          iVar8 = local_40 + iVar22;
          if (iVar14 <= local_40 + iVar22) {
            iVar8 = iVar14;
          }
          iVar11 = local_40 - iVar22;
          if (iVar11 < 0) {
            iVar11 = 0;
          }
        }
        fVar23 = 1e+07;
        iVar8 = iVar8 + -1;
        if (iVar11 <= iVar8) {
          do {
            lVar12 = 0;
            if (iVar8 <= iVar14) {
              lVar12 = *(long *)(*(long *)(piVar5 + 2) + (long)iVar8 * 8);
            }
            fVar32 = *(float *)(lVar12 + 0xc);
            iVar7 = iVar8 + -1;
            fVar24 = *(float *)(lVar9 + 0xc) * 5.0 * fVar29 * (float)iVar8;
            fVar30 = fVar23;
LAB_012d0cbf:
            fVar23 = fVar31;
            if (param_5 < iVar2) {
              fVar23 = *(float *)(lVar9 + 0x20);
              if (fVar27 <= *(float *)(lVar9 + 0x20)) {
                fVar23 = fVar27;
              }
              if (fVar23 + fVar27 <= 0.0) {
                fVar23 = 3.4028202e+37;
              }
              else {
                fVar23 = 1.0 / (fVar23 + fVar27);
              }
            }
            fVar23 = fVar23 * (fVar32 - fVar26);
            fVar28 = 0.0;
            if (fVar23 <= 0.0) {
              fVar23 = fVar23 * fVar23;
              fVar28 = ((fVar23 * fVar23 * 1500.0 + 3.0) * fVar23 * fVar23 + fVar23 * 2.9) *
                       *(float *)(lVar9 + 0x18);
            }
            fVar23 = ABS((float)((iVar18 * 2 - iVar8) - *(int *)(param_3 + 8))) * fVar29;
            if (param_5 < iVar2) {
              fVar23 = (fVar23 + -0.75) * 6.0;
              if (0.0 <= fVar23) goto LAB_012d0d89;
              fVar23 = 0.0;
            }
            else {
              fVar23 = fVar23 * fVar23;
LAB_012d0d89:
              fVar23 = fVar23 * fVar23 * fVar23 * fVar23 * *(float *)(lVar9 + 0x14);
            }
            fVar23 = fVar24 + fVar25 + *(float *)(lVar9 + 0x10) * fVar31 * (fVar32 - fVar1) + fVar28
                     + fVar23;
            iVar3 = iVar11;
            if (fVar30 <= fVar23) {
LAB_012d0e20:
              iVar14 = *piVar5;
              fVar23 = fVar30;
              iVar11 = iVar3;
            }
            else {
              local_40 = iVar8;
              if (*(float *)(param_1 + 0x78) <= fVar23) {
                iVar14 = *piVar5;
              }
              else {
                *(float *)(param_1 + 0x78) = fVar23;
                *(float *)(param_1 + 0x70) = fVar1;
                *(float *)(param_1 + 0x74) = fVar32;
                *(hkpMoppSplittingPlaneDirection **)(param_1 + 0x68) = param_2;
                iVar3 = iVar8 - iVar22;
                if (iVar3 < iVar11) {
                  fVar30 = fVar23;
                  if (iVar3 < 0) {
                    iVar3 = 0;
                    piVar5 = *(int **)(this + 0x18);
                  }
                  else {
                    piVar5 = *(int **)(this + 0x18);
                  }
                  goto LAB_012d0e20;
                }
                piVar5 = *(int **)(this + 0x18);
                iVar14 = *piVar5;
              }
            }
            iVar8 = iVar7;
          } while (iVar11 <= iVar7);
        }
        local_40 = local_40 + -1;
      }
      lVar9 = *(long *)param_3 + lVar21;
      iVar14 = iVar14 + -1;
      fVar1 = *(float *)(lVar9 + 0xc);
      if (iVar14 < 0) goto LAB_012d0fa4;
      lVar12 = *(long *)(piVar5 + 2);
      lVar19 = (long)iVar14;
      lVar20 = *(long *)(lVar12 + lVar19 * 8);
      if ((lVar20 != 0) && (*(float *)(lVar20 + 0xc) <= fVar1 && fVar1 != *(float *)(lVar20 + 0xc)))
      {
        lVar10 = lVar19 * 8 + 8;
        while( true ) {
          lVar19 = lVar19 + -1;
          iVar14 = iVar14 + -1;
          *(long *)(lVar12 + lVar10) = lVar20;
          lVar12 = *(long *)(piVar5 + 2);
          if (iVar14 == -1) break;
          lVar20 = *(long *)(lVar12 + -0x10 + lVar10);
          if ((lVar20 == 0) ||
             (lVar10 = lVar10 + -8,
             fVar1 < *(float *)(lVar20 + 0xc) || fVar1 == *(float *)(lVar20 + 0xc)))
          goto LAB_012d0f30;
        }
        lVar19 = -1;
      }
    }
LAB_012d0f30:
    *(long *)(lVar12 + 8 + lVar19 * 8) = lVar9;
    iVar18 = iVar18 + 1;
    lVar21 = lVar21 + 0x14;
    *piVar5 = *piVar5 + 1;
    if (*(int *)(param_3 + 8) <= iVar18) goto LAB_012d0fd1;
    puVar4 = *(uint **)param_3;
  } while( true );
}


// Face_instance::enforce_constraints(int, float*)  macOS 0x100930cec

void FUN_100930cec(long param_1,int param_2,long param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  long lVar4;
  bool bVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  int *piVar10;
  int *piVar11;
  bool bVar12;
  uint uVar13;
  long lVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  lVar4 = *(long *)(param_1 + 0x1c8);
  lVar7 = *(long *)(param_1 + 0x1d0) - lVar4;
  if (lVar7 != 0) {
    piVar10 = (int *)(lVar4 + 8);
    uVar9 = 0;
    do {
      pfVar1 = (float *)(lVar4 + 0x200 + uVar9 * 0x204);
      fVar2 = pfVar1[-0x80];
      fVar3 = pfVar1[-1];
      uVar13 = 0;
      bVar12 = false;
      do {
        if ((int)fVar2 < 1) {
          iVar6 = 0;
          fVar15 = 0.0;
        }
        else {
          fVar15 = 0.0;
          iVar6 = 0;
          piVar11 = piVar10;
          lVar14 = (long)(int)fVar2;
          do {
            fVar15 = fVar15 + *(float *)(param_3 + (long)*piVar11 * 4) * (float)piVar11[-1];
            iVar6 = iVar6 + (uint)(*piVar11 != param_2);
            piVar11 = piVar11 + 2;
            lVar14 = lVar14 + -1;
          } while (lVar14 != 0);
        }
        if (fVar3 == -NAN) {
          fVar18 = *pfVar1;
          if (fVar18 <= fVar15) break;
        }
        else if ((fVar3 != 1.4013e-45) || (fVar18 = *pfVar1, fVar15 <= fVar18)) break;
        if (0 < (int)fVar2) {
          fVar16 = (float)iVar6;
          if (fVar16 <= 1.0) {
            fVar16 = 1.0;
          }
          uVar8 = 0;
          do {
            lVar14 = (long)piVar10[uVar8 * 2];
            if (piVar10[uVar8 * 2] != param_2) {
              fVar17 = ((fVar18 - fVar15) / fVar16) / (float)piVar10[uVar8 * 2 + -1] +
                       *(float *)(param_3 + lVar14 * 4);
              *(float *)(param_3 + lVar14 * 4) = fVar17;
              if (0.0 <= fVar17) {
                if (1.0 < fVar17) {
                  *(undefined4 *)(param_3 + lVar14 * 4) = 0x3f800000;
                }
              }
              else {
                *(undefined4 *)(param_3 + lVar14 * 4) = 0;
              }
            }
            uVar8 = uVar8 + 1;
          } while ((uint)fVar2 != uVar8);
        }
        bVar5 = true;
        if (uVar13 < 0x1f) {
          bVar5 = bVar12;
        }
        uVar13 = uVar13 + 1;
        bVar12 = bVar5;
      } while (!bVar5);
      uVar9 = uVar9 + 1;
      piVar10 = piVar10 + 0x81;
    } while (uVar9 < (ulong)((lVar7 >> 2) * -0x7f01fc07f01fc07f));
  }
  return;
}


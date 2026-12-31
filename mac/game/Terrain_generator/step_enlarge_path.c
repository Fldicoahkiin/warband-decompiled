// Terrain_generator::step_enlarge_path(int, int, int)  macOS 0x100900fc4

void FUN_100900fc4(long param_1,uint param_2,int param_3,uint param_4)

{
  float *pfVar1;
  undefined8 uVar2;
  ulong uVar3;
  int *piVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  uint *puVar8;
  int *piVar9;
  long lVar10;
  long lVar11;
  uint *puVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  int iVar16;
  long lVar17;
  bool bVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  int aiStack_3d8c8 [63004];
  int local_58 [8];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (param_3 == 1) {
    local_58[0] = 2;
    local_58[1] = 4;
    local_58[2] = 5;
    local_58[3] = 6;
    lVar17 = 4;
  }
  else {
    iVar16 = 0;
    iVar19 = 1;
    iVar20 = 2;
    iVar21 = 3;
    lVar6 = 0;
    lVar17 = 8;
    do {
      local_58[lVar6] = iVar16;
      local_58[lVar6 + 1] = iVar19;
      local_58[lVar6 + 2] = iVar20;
      local_58[lVar6 + 3] = iVar21;
      lVar6 = lVar6 + 4;
      iVar16 = iVar16 + 4;
      iVar19 = iVar19 + 4;
      iVar20 = iVar20 + 4;
      iVar21 = iVar21 + 4;
    } while (lVar6 != 8);
  }
  uVar14 = (ulong)*(int *)(param_1 + 0xb64);
  if (-1 < (long)uVar14) {
    iVar16 = *(int *)(param_1 + 0xb60);
    uVar13 = (ulong)iVar16;
    piVar9 = aiStack_3d8c8;
    uVar3 = 0;
    do {
      if (-1 < iVar16) {
        piVar4 = piVar9;
        lVar6 = uVar13 + 1;
        do {
          *piVar4 = 0;
          piVar4 = piVar4 + 0xfb;
          lVar6 = lVar6 + -1;
        } while (lVar6 != 0);
      }
      piVar9 = piVar9 + 1;
      bVar18 = uVar3 != uVar14;
      uVar3 = uVar3 + 1;
    } while (bVar18);
    lVar6 = 0;
    do {
      if (-1 < (int)uVar13) {
        lVar15 = 0;
        do {
          lVar11 = lVar15 * 0x911c + param_1;
          pfVar1 = (float *)(lVar6 * 0x94 + 0xb70 + lVar11);
          fVar24 = 0.0;
          fVar25 = 0.0;
          lVar10 = 0;
          iVar16 = 0;
          fVar22 = 0.0;
          fVar23 = 0.0;
          do {
            lVar7 = (long)(int)lVar15 + (long)(int)(&DAT_100b4f0a0)[(long)local_58[lVar10] * 2];
            iVar19 = (int)lVar7;
            if ((-1 < iVar19) && (iVar19 <= (int)uVar13)) {
              lVar5 = (long)(int)lVar6 + (long)(int)(&DAT_100b4f0a4)[(long)local_58[lVar10] * 2];
              iVar19 = (int)lVar5;
              if ((-1 < iVar19) && (iVar19 <= *(int *)(param_1 + 0xb64))) {
                lVar7 = lVar7 * 0x911c + param_1;
                lVar5 = lVar5 * 0x94;
                if ((*(uint *)(lVar5 + 0xb8c + lVar7) & param_2) != 0) {
                  iVar16 = iVar16 + 1;
                  fVar26 = (*pfVar1 - *(float *)(lVar5 + 0xb70 + lVar7)) * 0.3;
                  fVar27 = (pfVar1[1] - *(float *)(lVar5 + 0xb74 + lVar7)) * 0.3;
                  uVar2 = *(undefined8 *)(lVar5 + 0xba8 + lVar7);
                  fVar28 = (float)uVar2;
                  fVar29 = (float)((ulong)uVar2 >> 0x20);
                  uVar2 = *(undefined8 *)(lVar5 + 0xba0 + lVar7);
                  fVar24 = fVar24 + (float)uVar2 + (fVar29 * fVar26 - fVar27 * fVar28);
                  fVar25 = fVar25 + (float)((ulong)uVar2 >> 0x20) +
                                    fVar28 * fVar26 + fVar27 * fVar29;
                  fVar22 = fVar22 + fVar28;
                  fVar23 = fVar23 + fVar29;
                }
              }
            }
            lVar10 = lVar10 + 1;
          } while (lVar10 < lVar17);
          if ((0 < iVar16) || (param_4 != 0 && iVar16 != 0)) {
            aiStack_3d8c8[lVar15 * 0xfb + lVar6] = 1;
            fVar26 = 1.0 / (float)iVar16;
            pfVar1 = (float *)(lVar6 * 0x94 + 0xba8 + lVar11);
            *(ulong *)(pfVar1 + -2) = CONCAT44(fVar25 * fVar26,fVar24 * fVar26);
            fVar22 = fVar22 * fVar26;
            *(ulong *)pfVar1 = CONCAT44(fVar23 * fVar26,fVar22);
            fVar23 = pfVar1[1];
            fVar24 = SQRT(fVar23 * fVar23 + fVar22 * fVar22);
            if (fVar24 <= 0.0) {
              *pfVar1 = 0.0;
              fVar22 = 1.0;
            }
            else {
              *pfVar1 = fVar22 / fVar24;
              fVar22 = fVar23 / fVar24;
            }
            pfVar1[1] = fVar22;
            uVar13 = (ulong)*(uint *)(param_1 + 0xb60);
          }
          bVar18 = lVar15 < (int)uVar13;
          lVar15 = lVar15 + 1;
        } while (bVar18);
        uVar14 = (ulong)*(uint *)(param_1 + 0xb64);
      }
      bVar18 = lVar6 < (int)uVar14;
      lVar6 = lVar6 + 1;
    } while (bVar18);
    if ((param_4 != 0) && (-1 < (int)uVar14)) {
      puVar12 = (uint *)(param_1 + 0xb8c);
      piVar9 = aiStack_3d8c8;
      lVar6 = 0;
      do {
        if (-1 < (int)uVar13) {
          lVar17 = -1;
          puVar8 = puVar12;
          piVar4 = piVar9;
          do {
            if (*piVar4 != 0) {
              *puVar8 = *puVar8 | param_4;
              uVar13 = (ulong)*(uint *)(param_1 + 0xb60);
            }
            lVar17 = lVar17 + 1;
            puVar8 = puVar8 + 0x2447;
            piVar4 = piVar4 + 0xfb;
          } while (lVar17 < (int)uVar13);
          uVar14 = (ulong)*(uint *)(param_1 + 0xb64);
        }
        puVar12 = puVar12 + 0x25;
        piVar9 = piVar9 + 1;
        bVar18 = lVar6 < (int)uVar14;
        lVar6 = lVar6 + 1;
      } while (bVar18);
    }
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


// FUN_100979b08  macOS 0x100979b08

void FUN_100979b08(long param_1)

{
  long lVar1;
  ulong uVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int iVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  int iVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  bool bVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  int aiStack_48 [4];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  iVar9 = *(int *)(param_1 + 0xb64);
  if (0 < iVar9) {
    iVar8 = *(int *)(param_1 + 0xb60);
    lVar18 = 0;
    do {
      lVar1 = lVar18 + 1;
      if (0 < iVar8) {
        lVar17 = 0;
        do {
          lVar14 = 0;
          do {
            lVar11 = (long)(int)lVar17 +
                     (long)(int)(&DAT_100b4f0a0)[(long)(int)(&DAT_100b4f090)[lVar14] * 2];
            iVar9 = -1;
            iVar15 = (int)lVar11;
            if ((-1 < iVar15) && (iVar15 <= iVar8)) {
              iVar15 = (&DAT_100b4f0a4)[(long)(int)(&DAT_100b4f090)[lVar14] * 2] + (int)lVar18;
              if ((-1 < iVar15) && (iVar15 <= *(int *)(param_1 + 0xb64))) {
                uVar16 = 0;
                uVar10 = 0;
                do {
                  lVar13 = uVar16 * 4;
                  uVar16 = uVar16 + 1;
                  if (0.4 < *(float *)(param_1 + 0xbbc +
                                       ((long)((&DAT_100b4f0a4)
                                               [(long)(int)(&DAT_100b4f090)[lVar14] * 2] +
                                              (int)lVar18) * 0x25 + lVar11 * 0x2447) * 4 + lVar13))
                  {
                    uVar10 = uVar16 & 0xffffffff;
                  }
                  iVar9 = (int)uVar10;
                } while (uVar16 != 0xe);
              }
            }
            aiStack_48[lVar14] = iVar9;
            lVar14 = lVar14 + 1;
          } while (lVar14 != 4);
          uVar16 = 0xffffffff;
          uVar10 = 0;
          do {
            uVar2 = uVar10 + 1;
            uVar12 = 0;
            if (uVar10 != 3) {
              uVar12 = uVar2;
            }
            if ((aiStack_48[uVar12] != aiStack_48[uVar10]) &&
               (iVar9 = (int)uVar10,
               aiStack_48
               [(int)((iVar9 + 3) - (iVar9 + 3 + ((uint)(iVar9 + 3 >> 0x1f) >> 0x1e) & 0xfffffffc))]
               != aiStack_48[uVar10])) {
              uVar16 = uVar10 & 0xffffffff;
            }
            uVar10 = uVar2;
          } while (uVar2 != 4);
          if ((uint)uVar16 == 0xffffffff) {
            lVar14 = lVar17 * 0x911c + param_1;
            lVar11 = lVar1 * 0x94;
            lVar13 = lVar18 * 0x94;
            fVar3 = *(float *)(lVar13 + 0xb70 + lVar14);
            fVar4 = *(float *)(lVar13 + 0xb78 + lVar14);
            fVar24 = *(float *)(lVar13 + 0x9c94 + lVar14) - fVar4;
            uVar5 = *(undefined8 *)(lVar13 + 0x9c8c + lVar14);
            uVar6 = *(undefined8 *)(lVar13 + 0xb70 + lVar14);
            uVar7 = *(undefined8 *)(lVar13 + 0xb74 + lVar14);
            fVar20 = (float)uVar5 - (float)uVar6;
            fVar21 = (float)((ulong)uVar5 >> 0x20) - (float)((ulong)uVar6 >> 0x20);
            fVar25 = *(float *)(lVar11 + 0xb70 + lVar14) - fVar3;
            uVar5 = *(undefined8 *)(lVar11 + 0xb74 + lVar14);
            fVar22 = (float)uVar5 - (float)uVar7;
            fVar23 = (float)((ulong)uVar5 >> 0x20) - (float)((ulong)uVar7 >> 0x20);
            bVar19 = (fVar21 * fVar23 - fVar22 * fVar24) *
                     (*(float *)(lVar11 + 0x9c8c + lVar14) - fVar3) +
                     (fVar24 * fVar25 - fVar23 * fVar20) *
                     (*(float *)(lVar11 + 0x9c90 + lVar14) - *(float *)(lVar13 + 0xb74 + lVar14)) +
                     (fVar20 * fVar22 - fVar25 * fVar21) *
                     (*(float *)(lVar11 + 0x9c94 + lVar14) - fVar4) <= 0.0;
          }
          else {
            bVar19 = ((uint)uVar16 | 2) != 2;
          }
          lVar14 = lVar17 + 1;
          *(uint *)(lVar18 * 0x70 + 0x8e51e4 + lVar17 * 28000 + param_1) = (uint)bVar19;
          lVar17 = lVar14;
        } while (lVar14 < iVar8);
        iVar9 = *(int *)(param_1 + 0xb64);
      }
      lVar18 = lVar1;
    } while (lVar1 < iVar9);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


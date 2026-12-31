// hkpTreeBroadPhase::addHandles(hkpBroadPhaseHandle const* const*, hkAabb const*, int)  macOS 0x100789650

void FUN_100789650(long param_1,long param_2,long param_3,int param_4)

{
  long *plVar1;
  ushort *puVar2;
  uint *puVar3;
  ushort *puVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  long lVar13;
  ushort uVar14;
  long lVar15;
  long lVar16;
  ushort uVar17;
  float *pfVar18;
  ushort uVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  uint uVar23;
  ulong uVar24;
  ulong uVar25;
  long lVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  long local_48;
  long local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (0 < param_4) {
    lVar20 = 0;
    do {
      lVar22 = *(long *)(param_2 + lVar20 * 8);
      uVar23 = 0x200000;
      if (1 < (int)*(char *)(lVar22 + 4) - 2U) {
        if (*(char *)(lVar22 + 4) == 1) {
          uVar23 = 0x600000;
          if ((*(byte *)(lVar22 + 0x15c +
                        (long)*(char *)((long)*(char *)(lVar22 + 5) + 0x20 + lVar22) +
                        (long)*(char *)(lVar22 + 5)) & 0xfe) == 4) {
            uVar23 = 0x400000;
          }
        }
        else {
          uVar23 = 0x400000;
        }
      }
      uVar11 = *(uint *)(param_1 + 0x120);
      if (uVar11 == (*(uint *)(param_1 + 0x124) & 0x3fffffff)) {
        FUN_1007fb310(&DAT_103b87f60,param_1 + 0x118,0x10);
        uVar11 = *(uint *)(param_1 + 0x120);
      }
      lVar22 = *(long *)(param_1 + 0x118);
      *(undefined8 *)(lVar22 + (long)(int)uVar11 * 0x10) = 0;
      *(undefined4 *)(lVar22 + 8 + (long)(int)uVar11 * 0x10) = 0;
      iVar12 = *(int *)(param_1 + 0x120);
      *(int *)(param_1 + 0x120) = iVar12 + 1;
      lVar22 = *(long *)(param_1 + 0x118);
      piVar10 = *(int **)(param_2 + lVar20 * 8);
      lVar15 = (long)iVar12 * 0x10;
      *(int **)(lVar22 + lVar15) = piVar10;
      uVar11 = *(uint *)(lVar22 + 8 + lVar15);
      *(uint *)(lVar22 + 8 + lVar15) = uVar11 & 0xfe1fffff | uVar23;
      *(uint *)(lVar22 + 8 + lVar15) = uVar11 & 0x1fffff | uVar23 | *piVar10 << 0x19;
      uVar24 = (ulong)(uVar23 >> 0x15);
      plVar1 = (long *)(param_1 + 0x28 + uVar24 * 0x28);
      iVar12 = *piVar10;
      puVar2 = (ushort *)(param_1 + 0x38 + uVar24 * 0x28);
      uVar17 = *(ushort *)(param_1 + 0x38 + uVar24 * 0x28);
      if (uVar17 == 0) {
        FUN_100792740(plVar1,1);
        uVar17 = *puVar2;
      }
      puVar3 = (uint *)(lVar22 + 8 + lVar15);
      lVar22 = *plVar1;
      lVar21 = (ulong)uVar17 * 0x20;
      *puVar2 = *(ushort *)(lVar22 + lVar21);
      *(undefined2 *)(lVar22 + 0x1c + lVar21) = 0;
      *(short *)(lVar22 + 0x1e + lVar21) = (short)iVar12;
      lVar15 = lVar20 * 0x20;
      *(undefined4 *)(lVar22 + lVar21) = *(undefined4 *)(param_3 + lVar15);
      *(undefined4 *)(lVar22 + 4 + lVar21) = *(undefined4 *)(param_3 + 4 + lVar15);
      *(undefined4 *)(lVar22 + 8 + lVar21) = *(undefined4 *)(param_3 + 8 + lVar15);
      *(undefined4 *)(lVar22 + 0x10 + lVar21) = *(undefined4 *)(param_3 + 0x10 + lVar15);
      *(undefined4 *)(lVar22 + 0x14 + lVar21) = *(undefined4 *)(param_3 + 0x14 + lVar15);
      *(undefined4 *)(lVar22 + 0x18 + lVar21) = *(undefined4 *)(param_3 + 0x18 + lVar15);
      puVar4 = (ushort *)(param_1 + 0x44 + uVar24 * 0x28);
      uVar25 = (ulong)*(ushort *)(param_1 + 0x44 + uVar24 * 0x28);
      lVar22 = *plVar1;
      if (uVar25 == 0) {
        *puVar4 = uVar17;
        *(undefined4 *)(lVar22 + 0xc + lVar21) = 0x3f000000;
      }
      else {
        fVar31 = *(float *)(lVar22 + 0x10 + lVar21);
        fVar35 = *(float *)(lVar22 + 0x14 + lVar21);
        fVar5 = *(float *)(lVar22 + 0x18 + lVar21);
        fVar40 = *(float *)(lVar22 + lVar21);
        fVar41 = *(float *)(lVar22 + 4 + lVar21);
        fVar28 = *(float *)(lVar22 + 8 + lVar21);
        uVar19 = *puVar2;
        if (uVar19 == 0) {
          iVar12 = FUN_100792740(plVar1,1);
          if (iVar12 != 0) goto LAB_100789c42;
          uVar19 = *puVar2;
          lVar22 = *plVar1;
        }
        lVar15 = (ulong)uVar19 * 0x20;
        *puVar2 = *(ushort *)(lVar22 + lVar15);
        lVar26 = uVar25 * 0x20;
        pfVar18 = (float *)(lVar22 + lVar26);
        uVar14 = *(ushort *)(lVar22 + 0x1c + lVar26);
        if (uVar14 != 0) {
          lVar26 = lVar22;
          while( true ) {
            lVar13 = (ulong)uVar14 * 0x20;
            local_48 = lVar26 + lVar13;
            lVar16 = (ulong)*(ushort *)((long)pfVar18 + 0x1e) * 0x20;
            local_40 = lVar26 + lVar16;
            fVar27 = fVar40;
            if (*pfVar18 <= fVar40) {
              fVar27 = *pfVar18;
            }
            fVar42 = fVar41;
            if (pfVar18[1] <= fVar41) {
              fVar42 = pfVar18[1];
            }
            fVar43 = fVar28;
            if (pfVar18[2] <= fVar28) {
              fVar43 = pfVar18[2];
            }
            fVar29 = fVar31;
            if (fVar31 <= pfVar18[4]) {
              fVar29 = pfVar18[4];
            }
            fVar33 = fVar35;
            if (fVar35 <= pfVar18[5]) {
              fVar33 = pfVar18[5];
            }
            fVar37 = fVar5;
            if (fVar5 <= pfVar18[6]) {
              fVar37 = pfVar18[6];
            }
            *pfVar18 = fVar27;
            pfVar18[1] = fVar42;
            pfVar18[2] = fVar43;
            pfVar18[4] = fVar29;
            pfVar18[5] = fVar33;
            pfVar18[6] = fVar37;
            fVar27 = *(float *)(lVar26 + 0x10 + lVar16);
            fVar42 = *(float *)(lVar26 + 0x10 + lVar13);
            fVar43 = *(float *)(lVar26 + 4 + lVar16);
            fVar29 = *(float *)(lVar26 + 4 + lVar13);
            fVar33 = *(float *)(lVar26 + 0x14 + lVar16);
            fVar37 = *(float *)(lVar26 + 0x14 + lVar13);
            fVar6 = *(float *)(lVar26 + 0x18 + lVar16);
            fVar7 = *(float *)(lVar26 + 0x18 + lVar13);
            fVar8 = *(float *)(lVar26 + 8 + lVar16);
            fVar9 = *(float *)(lVar26 + 8 + lVar13);
            fVar30 = (fVar42 + *(float *)(lVar26 + lVar13)) - (fVar31 + fVar40);
            fVar32 = (fVar27 + *(float *)(lVar26 + lVar16)) - (fVar31 + fVar40);
            fVar34 = (fVar37 + fVar29) - (fVar35 + fVar41);
            fVar36 = (fVar33 + fVar43) - (fVar35 + fVar41);
            fVar38 = (fVar7 + fVar9) - (fVar5 + fVar28);
            fVar39 = (fVar6 + fVar8) - (fVar5 + fVar28);
            pfVar18 = *(float **)
                       ((ulong)(((fVar33 - fVar43) + (fVar35 - fVar41) +
                                 (fVar27 - *(float *)(lVar26 + lVar16)) + (fVar31 - fVar40) +
                                (fVar6 - fVar8) + (fVar5 - fVar28)) *
                                (fVar39 * fVar39 + fVar36 * fVar36 + fVar32 * fVar32) <
                               ((fVar37 - fVar29) + (fVar35 - fVar41) +
                                (fVar42 - *(float *)(lVar26 + lVar13)) + (fVar31 - fVar40) +
                               (fVar7 - fVar9) + (fVar5 - fVar28)) *
                               (fVar38 * fVar38 + fVar34 * fVar34 + fVar30 * fVar30)) << 3 |
                       (ulong)&local_48);
            uVar14 = *(ushort *)(pfVar18 + 7);
            if (uVar14 == 0) break;
            lVar26 = *plVar1;
          }
        }
        if (SUB42(pfVar18[3],0) == 0) {
          *puVar4 = uVar19;
        }
        else {
          lVar26 = *plVar1;
          lVar13 = (ulong)((uint)pfVar18[3] & 0xffff) * 0x20;
          *(ushort *)
           (lVar26 + lVar13 + 0x1c +
           (ulong)((uint)*(ushort *)(lVar26 + 0x1e + lVar13) ==
                  ((uint)((int)pfVar18 - (int)lVar26) >> 5 & 0xffff)) * 2) = uVar19;
        }
        *(uint *)(lVar22 + 0xc + lVar15) = *(ushort *)(pfVar18 + 3) | 0x3f000000;
        *(short *)(lVar22 + 0x1c + lVar15) = (short)((uint)((int)pfVar18 - (int)*plVar1) >> 5);
        *(ushort *)(lVar22 + 0x1e + lVar15) = uVar17;
        pfVar18[3] = (float)(uVar19 | 0x3f000000);
        *(uint *)(*plVar1 + 0xc + lVar21) = uVar19 | 0x3f000000;
        fVar27 = *pfVar18;
        if (fVar40 <= *pfVar18) {
          fVar27 = fVar40;
        }
        fVar40 = pfVar18[1];
        if (fVar41 <= pfVar18[1]) {
          fVar40 = fVar41;
        }
        fVar41 = pfVar18[2];
        if (fVar28 <= pfVar18[2]) {
          fVar41 = fVar28;
        }
        fVar28 = pfVar18[4];
        if (pfVar18[4] <= fVar31) {
          fVar28 = fVar31;
        }
        fVar31 = pfVar18[5];
        if (pfVar18[5] <= fVar35) {
          fVar31 = fVar35;
        }
        fVar35 = pfVar18[6];
        if (pfVar18[6] <= fVar5) {
          fVar35 = fVar5;
        }
        *(float *)(lVar22 + lVar15) = fVar27;
        *(float *)(lVar22 + 4 + lVar15) = fVar40;
        *(float *)(lVar22 + 8 + lVar15) = fVar41;
        *(float *)(lVar22 + 0x10 + lVar15) = fVar28;
        *(float *)(lVar22 + 0x14 + lVar15) = fVar31;
        *(float *)(lVar22 + 0x18 + lVar15) = fVar35;
      }
LAB_100789c42:
      piVar10 = (int *)(param_1 + 0x3c + uVar24 * 0x28);
      *piVar10 = *piVar10 + 1;
      *puVar3 = *puVar3 & 0xffe00000 | (uint)uVar17;
      lVar20 = lVar20 + 1;
    } while ((int)lVar20 != param_4);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


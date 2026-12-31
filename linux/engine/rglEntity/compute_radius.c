// rglEntity::compute_radius()  Linux 0xdf2d40

/* rglEntity::compute_radius() */

void __thiscall rglEntity::compute_radius(rglEntity *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  long lVar13;
  float *pfVar14;
  ulong uVar15;
  ulong uVar16;
  long in_FS_OFFSET;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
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
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float local_b8;
  float local_88 [30];
  long local_10;
  
  fVar20 = *(float *)(this + 0x17c);
  *(undefined4 *)(this + 0xd4) = 0x4cbebc20;
  fVar37 = fVar20 * 0.0;
  fVar18 = *(float *)(this + 0x180);
  *(undefined4 *)(this + 0xd8) = 0x4cbebc20;
  *(undefined4 *)(this + 0xdc) = 0x4cbebc20;
  *(undefined4 *)(this + 0xe4) = 0xccbebc20;
  uVar16 = *(long *)(this + 0x128) - *(long *)(this + 0x120) >> 3;
  *(undefined4 *)(this + 0xe8) = 0xccbebc20;
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  *(undefined4 *)(this + 0xec) = 0xccbebc20;
  fVar38 = fVar18 * 0.0;
  fVar22 = *(float *)(this + 0x184);
  *(undefined4 *)(this + 0x104) = 0;
  *(undefined4 *)(this + 0xf4) = 0;
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0xfc) = 0;
  fVar39 = fVar22 * 0.0;
  if (uVar16 == 0) {
    local_b8 = *(float *)(this + 0xdc);
  }
  else {
    local_b8 = *(float *)(this + 0xdc);
    uVar15 = 0;
    do {
      lVar13 = *(long *)(*(long *)(this + 0x120) + uVar15 * 8);
      if (lVar13 != 0) {
        fVar17 = *(float *)(lVar13 + 0x394);
        fVar19 = *(float *)(lVar13 + 0x3a4);
        fVar1 = *(float *)(lVar13 + 0x298);
        fVar2 = *(float *)(lVar13 + 0x2a8);
        fVar3 = *(float *)(lVar13 + 0x2ac);
        fVar4 = *(float *)(lVar13 + 0x2b0);
        fVar5 = *(float *)(lVar13 + 0x29c);
        fVar6 = *(float *)(lVar13 + 0x2a0);
        fVar7 = *(float *)(lVar13 + 0x288);
        fVar8 = *(float *)(lVar13 + 0x28c);
        fVar9 = *(float *)(lVar13 + 0x290);
        fVar10 = *(float *)(lVar13 + 0x278);
        fVar11 = *(float *)(lVar13 + 0x27c);
        fVar12 = *(float *)(lVar13 + 0x280);
        if (fVar17 <= fVar19) {
          local_88[0] = fVar19;
          fVar23 = fVar37 * fVar2;
          local_88[4] = fVar17;
          fVar24 = fVar38 * fVar3;
          fVar25 = fVar39 * fVar4;
          fVar30 = fVar37 * fVar1;
          fVar31 = fVar38 * fVar5;
          fVar32 = fVar39 * fVar6;
          fVar26 = fVar37 * fVar7;
          fVar33 = fVar37 * fVar10;
          fVar27 = fVar38 * fVar8;
          fVar34 = fVar38 * fVar11;
          fVar28 = fVar39 * fVar9;
          local_88[0x19] = *(float *)(lVar13 + 0x3a8);
          fVar35 = fVar39 * fVar12;
          local_88[5] = local_88[0x19];
          fVar29 = *(float *)(lVar13 + 0x398);
          fVar36 = *(float *)(lVar13 + 0x39c);
          local_88[1] = fVar29;
          local_88[2] = fVar36;
          local_88[6] = fVar36;
          local_88[8] = fVar19;
          local_88[9] = local_88[0x19];
          local_88[0x1a] = *(float *)(lVar13 + 0x3ac);
          local_88[0xe] = local_88[0x1a];
          local_88[0x10] = fVar19;
          local_88[0x12] = local_88[0x1a];
          local_88[0x18] = fVar19;
          local_88[0x15] = local_88[0x19];
          local_88[0x16] = local_88[0x1a];
          local_88[10] = fVar36;
          local_88[0xc] = fVar17;
          local_88[0xd] = fVar29;
          local_88[0x11] = fVar29;
          local_88[0x14] = fVar17;
          pfVar14 = local_88;
          while( true ) {
            fVar19 = (fVar26 + fVar27 + fVar9 * fVar22) * fVar29 +
                     (fVar33 + fVar34 + fVar12 * fVar22) * fVar17 +
                     (fVar6 * fVar22 + fVar30 + fVar31) * fVar36 +
                     fVar4 * fVar22 + fVar24 + fVar23 + 0.0;
            fVar21 = (fVar5 * fVar18 + fVar30 + fVar32) * fVar36 +
                     (fVar11 * fVar18 + fVar33 + fVar35) * fVar17 +
                     (fVar8 * fVar18 + fVar26 + fVar28) * fVar29 +
                     fVar3 * fVar18 + fVar23 + fVar25 + 0.0;
            fVar17 = fVar17 * (fVar10 * fVar20 + fVar34 + fVar35) +
                     fVar29 * (fVar7 * fVar20 + fVar27 + fVar28) +
                     fVar36 * (fVar1 * fVar20 + fVar31 + fVar32) +
                     fVar2 * fVar20 + fVar24 + fVar25 + 0.0;
            if (fVar17 < local_b8) {
              *(float *)(this + 0xd4) = fVar17;
              local_b8 = fVar17;
            }
            if (fVar21 < *(float *)(this + 0xd8)) {
              *(float *)(this + 0xd8) = fVar21;
            }
            if (fVar19 < *(float *)(this + 0xdc)) {
              *(float *)(this + 0xdc) = fVar19;
            }
            if (*(float *)(this + 0xe4) <= fVar17 && fVar17 != *(float *)(this + 0xe4)) {
              *(float *)(this + 0xe4) = fVar17;
            }
            if (*(float *)(this + 0xe8) <= fVar21 && fVar21 != *(float *)(this + 0xe8)) {
              *(float *)(this + 0xe8) = fVar21;
            }
            if (*(float *)(this + 0xec) <= fVar19 && fVar19 != *(float *)(this + 0xec)) {
              *(float *)(this + 0xec) = fVar19;
            }
            if (pfVar14 == local_88 + 0x1c) break;
            fVar17 = *pfVar14;
            fVar29 = pfVar14[1];
            fVar36 = pfVar14[2];
            pfVar14 = pfVar14 + 4;
          }
        }
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 < uVar16);
  }
  uVar16 = 0;
  uVar15 = *(long *)(this + 0x110) - *(long *)(this + 0x108) >> 3;
  if (uVar15 != 0) {
    do {
      lVar13 = *(long *)(*(long *)(this + 0x108) + uVar16 * 8);
      if (lVar13 != 0) {
        fVar17 = *(float *)(lVar13 + 0x14);
        fVar19 = *(float *)(lVar13 + 0x24);
        fVar1 = *(float *)(lVar13 + 0xe8);
        fVar2 = *(float *)(lVar13 + 0xf8);
        fVar3 = *(float *)(lVar13 + 0xfc);
        fVar4 = *(float *)(lVar13 + 0x100);
        fVar5 = *(float *)(lVar13 + 0xec);
        fVar6 = *(float *)(lVar13 + 0xf0);
        fVar7 = *(float *)(lVar13 + 0xd8);
        fVar8 = *(float *)(lVar13 + 0xdc);
        fVar9 = *(float *)(lVar13 + 0xe0);
        fVar10 = *(float *)(lVar13 + 200);
        fVar11 = *(float *)(lVar13 + 0xcc);
        fVar12 = *(float *)(lVar13 + 0xd0);
        if (fVar17 <= fVar19) {
          local_88[0] = fVar19;
          fVar23 = fVar37 * fVar2;
          local_88[4] = fVar17;
          fVar24 = fVar38 * fVar3;
          fVar25 = fVar39 * fVar4;
          fVar30 = fVar37 * fVar1;
          fVar31 = fVar38 * fVar5;
          fVar32 = fVar39 * fVar6;
          fVar26 = fVar37 * fVar7;
          fVar33 = fVar37 * fVar10;
          fVar27 = fVar38 * fVar8;
          fVar34 = fVar38 * fVar11;
          fVar28 = fVar39 * fVar9;
          local_88[0x19] = *(float *)(lVar13 + 0x28);
          fVar35 = fVar39 * fVar12;
          local_88[5] = local_88[0x19];
          fVar29 = *(float *)(lVar13 + 0x18);
          fVar36 = *(float *)(lVar13 + 0x1c);
          local_88[1] = fVar29;
          local_88[2] = fVar36;
          local_88[6] = fVar36;
          local_88[8] = fVar19;
          local_88[9] = local_88[0x19];
          local_88[0x1a] = *(float *)(lVar13 + 0x2c);
          local_88[0xe] = local_88[0x1a];
          local_88[0x10] = fVar19;
          local_88[0x12] = local_88[0x1a];
          local_88[0x18] = fVar19;
          local_88[0x15] = local_88[0x19];
          local_88[0x16] = local_88[0x1a];
          local_88[10] = fVar36;
          local_88[0xc] = fVar17;
          local_88[0xd] = fVar29;
          local_88[0x11] = fVar29;
          local_88[0x14] = fVar17;
          pfVar14 = local_88;
          while( true ) {
            fVar19 = (fVar26 + fVar27 + fVar9 * fVar22) * fVar29 +
                     (fVar33 + fVar34 + fVar12 * fVar22) * fVar17 +
                     (fVar6 * fVar22 + fVar30 + fVar31) * fVar36 +
                     fVar4 * fVar22 + fVar24 + fVar23 + 0.0;
            fVar21 = (fVar5 * fVar18 + fVar30 + fVar32) * fVar36 +
                     (fVar11 * fVar18 + fVar33 + fVar35) * fVar17 +
                     (fVar8 * fVar18 + fVar26 + fVar28) * fVar29 +
                     fVar3 * fVar18 + fVar23 + fVar25 + 0.0;
            fVar17 = fVar17 * (fVar10 * fVar20 + fVar34 + fVar35) +
                     fVar29 * (fVar7 * fVar20 + fVar27 + fVar28) +
                     fVar36 * (fVar1 * fVar20 + fVar31 + fVar32) +
                     fVar2 * fVar20 + fVar24 + fVar25 + 0.0;
            if (fVar17 < local_b8) {
              *(float *)(this + 0xd4) = fVar17;
              local_b8 = fVar17;
            }
            if (fVar21 < *(float *)(this + 0xd8)) {
              *(float *)(this + 0xd8) = fVar21;
            }
            if (fVar19 < *(float *)(this + 0xdc)) {
              *(float *)(this + 0xdc) = fVar19;
            }
            if (*(float *)(this + 0xe4) <= fVar17 && fVar17 != *(float *)(this + 0xe4)) {
              *(float *)(this + 0xe4) = fVar17;
            }
            if (*(float *)(this + 0xe8) <= fVar21 && fVar21 != *(float *)(this + 0xe8)) {
              *(float *)(this + 0xe8) = fVar21;
            }
            if (*(float *)(this + 0xec) <= fVar19 && fVar19 != *(float *)(this + 0xec)) {
              *(float *)(this + 0xec) = fVar19;
            }
            if (local_88 + 0x1c == pfVar14) break;
            fVar17 = *pfVar14;
            fVar29 = pfVar14[1];
            fVar36 = pfVar14[2];
            pfVar14 = pfVar14 + 4;
          }
        }
      }
      uVar16 = uVar16 + 1;
    } while (uVar16 < uVar15);
  }
  fVar20 = *(float *)(this + 0xe4);
  if (local_b8 <= fVar20) {
    fVar18 = (local_b8 + fVar20) * 0.5;
    fVar37 = (*(float *)(this + 0xd8) + *(float *)(this + 0xe8)) * 0.5;
    fVar38 = (*(float *)(this + 0xdc) + *(float *)(this + 0xec)) * 0.5;
    fVar20 = fVar20 - fVar18;
    *(float *)(this + 0xf4) = fVar18;
    fVar22 = *(float *)(this + 0xe8) - fVar37;
    *(float *)(this + 0xf8) = fVar37;
    fVar18 = *(float *)(this + 0xec) - fVar38;
    *(float *)(this + 0xfc) = fVar38;
    fVar18 = fVar20 * fVar20 + fVar22 * fVar22 + fVar18 * fVar18;
    fVar20 = SQRT(fVar18);
    if (NAN(fVar20)) {
      fVar20 = sqrtf(fVar18);
    }
    *(float *)(this + 0x104) = fVar20;
  }
  *(ulong *)(this + 0xf4) =
       CONCAT44(*(float *)(this + 0xf8) / *(float *)(this + 0x180),
                *(float *)(this + 0xf4) / *(float *)(this + 0x17c));
  *(ulong *)(this + 0xfc) =
       *(ulong *)(this + 0xfc) & 0xffffffff00000000 |
       (ulong)(uint)(*(float *)(this + 0xfc) / *(float *)(this + 0x184));
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


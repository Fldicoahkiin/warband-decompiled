// rglStrategic_entity::get_shadow_quads()  Linux 0xdf5f70

/* rglStrategic_entity::get_shadow_quads() */

void __thiscall rglStrategic_entity::get_shadow_quads(rglStrategic_entity *this)

{
  float *pfVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  long *plVar5;
  rglBody_part *prVar6;
  ulong uVar7;
  ulong uVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  int iVar12;
  ulong *puVar13;
  float *pfVar14;
  float *pfVar15;
  long lVar16;
  int *piVar17;
  long lVar18;
  long lVar19;
  int iVar20;
  ulong *puVar21;
  long *plVar22;
  ulong uVar23;
  int iVar24;
  long in_FS_OFFSET;
  float fVar25;
  float fVar26;
  undefined8 extraout_XMM1_Qa;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  int iStack_201d8;
  int iStack_201d4;
  long lStack_201d0;
  long lStack_201c0;
  int iStack_201a4;
  ulong uStack_20180;
  int aiStack_20178 [4];
  int aiStack_20168 [4];
  rglVec3 arStack_20158 [16];
  float fStack_20148;
  float afStack_20144 [4];
  float afStack_20134 [3];
  float fStack_20128;
  float fStack_20124;
  float fStack_20120;
  float fStack_20118;
  float fStack_20114;
  float fStack_20110;
  float fStack_20108;
  float fStack_20104;
  float fStack_20100;
  float fStack_200f8;
  float fStack_200f4;
  float fStack_200f0;
  undefined **ppuStack_200e8;
  undefined4 uStack_200e0;
  undefined4 uStack_200dc;
  undefined4 uStack_200d8;
  undefined4 uStack_200d4;
  undefined4 uStack_200d0;
  undefined4 uStack_200cc;
  undefined4 uStack_200c8;
  undefined8 uStack_200c0;
  undefined8 uStack_200b8;
  undefined8 uStack_200b0;
  undefined8 uStack_200a8;
  undefined8 uStack_200a0;
  undefined8 uStack_20098;
  undefined8 uStack_20090;
  undefined8 uStack_20088;
  ulong uStack_20080;
  float fStack_20058;
  ulong auStack_20048 [8192];
  float afStack_10048 [2];
  undefined8 uStack_10040;
  float fStack_10038;
  float fStack_10034;
  float fStack_10030;
  float fStack_10028;
  float fStack_10024;
  float fStack_10020;
  float fStack_10018;
  float fStack_10014;
  float fStack_10010;
  
  lVar4 = *(long *)(in_FS_OFFSET + 0x28);
  get_sun_frame(this,(rglMatrix_frame *)&fStack_20128,arStack_20158);
  fVar27 = *(float *)(this + 0xd0) * 3.0;
  uStack_200e0 = 0xffffffff;
  uStack_200dc = 8;
  uStack_200d8 = 0xffffffff;
  uStack_200d4 = 100000000;
  uStack_200d0 = 100000000;
  uStack_200cc = 0xfa0a1f00;
  uStack_200c8 = 0xfa0a1f00;
  uStack_200b8 = 0;
  uStack_200b0 = (ulong)uStack_200b0._4_4_ << 0x20;
  uStack_200a8 = 0;
  uStack_200a0 = (ulong)uStack_200a0._4_4_ << 0x20;
  uStack_200c0 = 0;
  ppuStack_200e8 = &PTR__rglCapsule_01419a20;
  uStack_20098 = rglMatrix_frame::transform_to_parent
                           ((rglMatrix_frame *)(this + 0x68),(rglVec3 *)(this + 0xf4));
  fVar25 = (float)((ulong)uStack_20098 >> 0x20);
  fVar26 = (float)uStack_20098;
  fVar29 = (float)extraout_XMM1_Qa;
  uStack_20090 = extraout_XMM1_Qa;
  fVar28 = fVar29 - fStack_20100 * fVar27;
  fStack_20058 = *(float *)(this + 0xd0) * 1.1;
  fVar30 = fVar29;
  if (fVar28 <= fVar29) {
    fVar30 = fVar28;
  }
  fVar31 = fVar25 - fStack_20104 * fVar27;
  if (fVar29 <= fVar28) {
    fVar29 = fVar28;
  }
  fVar9 = fVar25;
  if (fVar31 <= fVar25) {
    fVar9 = fVar31;
  }
  fVar27 = fVar26 - fVar27 * fStack_20108;
  if (fVar25 <= fVar31) {
    fVar25 = fVar31;
  }
  fVar10 = fVar26;
  if (fVar26 <= fVar27) {
    fVar10 = fVar27;
  }
  if (fVar27 <= fVar26) {
    fVar26 = fVar27;
  }
  uStack_20088 = CONCAT44(fVar31,fVar27);
  uStack_20080 = (ulong)(uint)fVar28;
  uStack_200b8 = CONCAT44(fVar9 - fStack_20058,fVar26 - fStack_20058);
  uStack_200b0 = (ulong)(uint)(fVar30 - fStack_20058);
  fVar27 = (fVar30 - fStack_20058) - 0.1;
  uStack_200a8 = CONCAT44(fVar25 + fStack_20058,fVar10 + fStack_20058);
  uStack_200a0 = (ulong)(uint)(fStack_20058 + fVar29);
  fVar30 = fVar25 + fStack_20058 + 0.1;
  fVar28 = (fVar9 - fStack_20058) - 0.1;
  fVar29 = fStack_20058 + fVar29 + 0.1;
  afStack_20144[1] = fVar27;
  fVar31 = (fVar26 - fStack_20058) - 0.1;
  afStack_20144[0] = fVar28;
  fVar26 = fVar10 + fStack_20058 + 0.1;
  lVar19 = *(long *)(this + 8);
  afStack_20134[0] = fVar30;
  afStack_20134[1] = fVar29;
  lVar16 = 0;
  fVar25 = fVar31;
  while( true ) {
    fVar25 = (fVar25 - *(float *)(lVar19 + 0x10 + lVar16)) / *(float *)(lVar19 + 0x20 + lVar16);
    if (fVar25 <= 0.0) {
      *(undefined4 *)((long)aiStack_20178 + lVar16) = 0;
    }
    else {
      iVar12 = *(int *)(lVar19 + 8 + lVar16) + -1;
      if (fVar25 < (float)iVar12) {
        iVar12 = (int)fVar25 + 1;
      }
      *(int *)((long)aiStack_20178 + lVar16) = iVar12;
    }
    if (lVar16 + 4 == 8) break;
    fVar25 = *(float *)((long)afStack_20144 + lVar16);
    lVar16 = lVar16 + 4;
  }
  lVar16 = 0;
  fVar25 = fVar26;
  fStack_20148 = fVar31;
  afStack_20144[3] = fVar26;
  while( true ) {
    fVar25 = (fVar25 - *(float *)(lVar19 + 0x10 + lVar16)) / *(float *)(lVar19 + 0x20 + lVar16);
    if (fVar25 <= 0.0) {
      *(undefined4 *)((long)aiStack_20168 + lVar16) = 0;
      iVar12 = aiStack_20168[0];
      iVar11 = aiStack_20168[1];
    }
    else {
      iVar12 = *(int *)(lVar19 + 8 + lVar16) + -1;
      if (fVar25 < (float)iVar12) {
        iVar12 = (int)fVar25 + 1;
      }
      *(int *)((long)aiStack_20168 + lVar16) = iVar12;
      iVar12 = aiStack_20168[0];
      iVar11 = aiStack_20168[1];
    }
    if (lVar16 == 4) break;
    fVar25 = *(float *)((long)afStack_20134 + lVar16);
    lVar16 = lVar16 + 4;
    aiStack_20168[0] = iVar12;
    aiStack_20168[1] = iVar11;
  }
  if (iVar12 < aiStack_20178[0]) {
    *(undefined4 *)(this + 0x2dc) = 0;
  }
  else {
    iStack_201a4 = aiStack_20178[0];
    lStack_201c0 = (long)aiStack_20178[0] << 3;
    iStack_201d8 = 0;
    do {
      if (aiStack_20178[1] <= iVar11) {
        iStack_201d4 = aiStack_20178[1];
        lStack_201d0 = (long)aiStack_20178[1] * 0x50;
        do {
          iVar24 = 0;
          iVar2 = 0;
          iVar20 = 0;
          uVar23 = 0;
          plVar22 = (long *)(lStack_201d0 + *(long *)(*(long *)(lVar19 + 0x28) + lStack_201c0));
          lVar16 = plVar22[1];
          lVar18 = *plVar22;
LAB_00df63e8:
          if (uVar23 < (ulong)(lVar16 - lVar18 >> 3)) {
            while( true ) {
              plVar5 = *(long **)(lVar18 + uVar23 * 8);
              if ((*(uint *)((long)plVar5 + 0xc) & 0x1200104) == 0) break;
              iVar20 = iVar20 + 1;
              uVar23 = (ulong)iVar20;
              if ((ulong)(lVar16 - lVar18 >> 3) <= uVar23) goto LAB_00df6426;
            }
            pfVar14 = (float *)(**(code **)(*plVar5 + 0x60))();
            pfVar15 = (float *)(**(code **)(**(long **)(*plVar22 + uVar23 * 8) + 0x58))();
            if (((((fVar31 <= *pfVar14) && (*pfVar15 <= fVar26)) && (fVar28 <= pfVar14[1])) &&
                ((pfVar15[1] <= fVar30 && (fVar27 <= pfVar14[2])))) && (pfVar15[2] <= fVar29)) {
              lVar18 = *plVar22;
              uVar7 = *(ulong *)(lVar18 + uVar23 * 8);
              if (iVar2 < iStack_201d8) {
                uVar8 = auStack_20048[iVar2];
                if (uVar8 <= uVar7) {
                  if (uVar7 == uVar8) {
                    iVar20 = iVar20 + 1;
                    iVar2 = iVar2 + 1;
                    *(ulong *)(afStack_10048 + (long)iVar24 * 2) = uVar7;
                    iVar24 = iVar24 + 1;
                    lVar16 = plVar22[1];
                    uVar23 = (ulong)iVar20;
                  }
                  else {
                    lVar16 = (long)iVar24;
                    iVar2 = iVar2 + 1;
                    iVar24 = iVar24 + 1;
                    *(ulong *)(afStack_10048 + lVar16 * 2) = uVar8;
                    lVar16 = plVar22[1];
                  }
                  goto LAB_00df63e8;
                }
              }
              lVar16 = (long)iVar24;
              iVar20 = iVar20 + 1;
              iVar24 = iVar24 + 1;
              *(ulong *)(afStack_10048 + lVar16 * 2) = uVar7;
              lVar16 = plVar22[1];
              uVar23 = (ulong)iVar20;
              goto LAB_00df63e8;
            }
            iVar20 = iVar20 + 1;
            lVar16 = plVar22[1];
            lVar18 = *plVar22;
            uVar23 = (ulong)iVar20;
            goto LAB_00df63e8;
          }
LAB_00df6426:
          if (iVar2 < iStack_201d8) {
            iStack_201d8 = (iStack_201d8 + iVar24) - iVar2;
            puVar13 = auStack_20048 + iVar2;
            do {
              uVar23 = *puVar13;
              lVar16 = (long)iVar24;
              iVar24 = iVar24 + 1;
              puVar13 = puVar13 + 1;
              *(ulong *)(afStack_10048 + lVar16 * 2) = uVar23;
            } while (iVar24 != iStack_201d8);
LAB_00df646b:
            lVar16 = 0;
            do {
              *(undefined8 *)((long)auStack_20048 + lVar16) =
                   *(undefined8 *)((long)afStack_10048 + lVar16);
              lVar16 = lVar16 + 8;
            } while (lVar16 != (ulong)(iStack_201d8 - 1) * 8 + 8);
          }
          else {
            if (iVar24 != 0) {
              iStack_201d8 = iVar24;
              goto LAB_00df646b;
            }
            iStack_201d8 = 0;
          }
          iStack_201d4 = iStack_201d4 + 1;
          lStack_201d0 = lStack_201d0 + 0x50;
        } while (iStack_201d4 <= iVar11);
      }
      iStack_201a4 = iStack_201a4 + 1;
      lStack_201c0 = lStack_201c0 + 8;
    } while (iStack_201a4 <= iVar12);
    *(undefined4 *)(this + 0x2dc) = 0;
    if (iStack_201d8 != 0) {
      puVar21 = auStack_20048;
      puVar13 = puVar21 + (iStack_201d8 - 1);
      do {
        prVar6 = (rglBody_part *)*puVar21;
        if (-1 < *(int *)(prVar6 + 8)) {
          piVar17 = (int *)((long)*(int *)(prVar6 + 8) * 0x90 +
                           *(long *)(*(long *)(*(long *)(this + 8) + 0x130) + 0x18));
          lVar19 = *(long *)(piVar17 + 0x22);
          if ((*(uint *)(lVar19 + 0xc) & 0x860000) == 0) {
            fVar26 = (float)piVar17[0x15];
            fVar29 = (float)piVar17[0x16];
            fVar25 = (float)piVar17[0x17];
          }
          else {
            fVar26 = *(float *)(lVar19 + 0xd0);
            fVar29 = *(float *)(lVar19 + 0xd4);
            fVar25 = *(float *)(lVar19 + 0xd8);
          }
          if (((fVar29 * -fStack_20104 - fVar26 * fStack_20108) - fVar25 * fStack_20100 < 0.0) &&
             (iVar12 = rgl_intersect_bodies
                                 ((rglBody_part *)&ppuStack_200e8,prVar6,0,(rglIntersection *)0x0),
             iVar12 != 0)) {
            iVar12 = *piVar17;
            if (0 < iVar12) {
              pfVar14 = (float *)(lVar19 + 0x50);
              fVar25 = 0.5 / *(float *)(this + 0xd0);
              uVar3 = *(uint *)(*(long *)(piVar17 + 0x22) + 0xc);
              lVar19 = 0;
              pfVar15 = afStack_10048;
              do {
                if ((uVar3 & 0x860000) == 0) {
                  pfVar1 = (float *)(**(long **)(*(long *)(this + 8) + 0x130) +
                                    (long)piVar17[lVar19 + 1] * 0x24);
                  fVar29 = *pfVar1;
                  fVar30 = pfVar1[1];
                  fVar26 = pfVar1[2];
                }
                else {
                  fVar29 = *pfVar14;
                  fVar30 = pfVar14[1];
                  fVar26 = pfVar14[2];
                }
                fVar30 = fVar30 - fStack_200f4;
                fVar29 = fVar29 - fStack_200f8;
                fVar26 = fVar26 - fStack_200f0;
                lVar19 = lVar19 + 1;
                pfVar14 = pfVar14 + 4;
                *(ulong *)pfVar15 =
                     CONCAT44(fVar30 * fStack_20114 + fVar29 * fStack_20118 + fVar26 * fStack_20110,
                              fStack_20124 * fVar30 + fStack_20128 * fVar29 + fStack_20120 * fVar26)
                ;
                uStack_20180 = uStack_20180 & 0xffffffff00000000 |
                               (ulong)(uint)(fVar30 * fStack_20104 + fVar29 * fStack_20108 +
                                            fVar26 * fStack_20100);
                *(ulong *)(pfVar15 + 2) = uStack_20180;
                *pfVar15 = *pfVar15 * fVar25;
                pfVar15[1] = pfVar15[1] * fVar25;
                pfVar15[2] = pfVar15[2] * fVar25;
                pfVar15 = pfVar15 + 4;
              } while ((int)lVar19 < iVar12);
            }
            if ((((((((float)uStack_10040 <= -0.5) || (fStack_10030 <= -0.5)) ||
                   (fStack_10020 <= -0.5)) || ((iVar12 == 4 && (fStack_10010 <= -0.5)))) &&
                 ((((float)uStack_10040 - afStack_10048[0] <= -0.5 ||
                   ((fStack_10030 - fStack_10038 <= -0.5 || (fStack_10020 - fStack_10028 <= -0.5))))
                  || ((iVar12 == 4 && (fStack_10010 - fStack_10018 <= -0.5)))))) &&
                ((((afStack_10048[0] + (float)uStack_10040 <= -0.5 ||
                   (fStack_10030 + fStack_10038 <= -0.5)) || (fStack_10020 + fStack_10028 <= -0.5))
                 || ((iVar12 == 4 && (fStack_10010 + fStack_10018 <= -0.5)))))) &&
               (((((float)uStack_10040 - afStack_10048[1] <= -0.5 ||
                  ((fStack_10030 - fStack_10034 <= -0.5 || (fStack_10020 - fStack_10024 <= -0.5))))
                 || ((iVar12 == 4 && (fStack_10010 - fStack_10014 <= -0.5)))) &&
                (((((float)uStack_10040 + afStack_10048[1] <= -0.5 ||
                   (fStack_10030 + fStack_10034 <= -0.5)) || (fStack_10020 + fStack_10024 <= -0.5))
                 || ((iVar12 == 4 && (fStack_10010 + fStack_10014 <= -0.5)))))))) {
              iVar12 = *(int *)(this + 0x2dc);
              *(undefined4 *)(this + (long)iVar12 * 4 + 0x1dc) = *(undefined4 *)(prVar6 + 8);
              *(int *)(this + 0x2dc) = iVar12 + 1;
            }
          }
        }
      } while ((puVar21 != puVar13) && (puVar21 = puVar21 + 1, *(int *)(this + 0x2dc) < 0x40));
    }
  }
  if (lVar4 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// Agent::do_dynamics(float const&, bool const&)  Linux 0x10c8200

/* Agent::do_dynamics(float const&, bool const&) */

void __thiscall Agent::do_dynamics(Agent *this,float *param_1,bool *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  rglBody_part *prVar4;
  ulong uVar5;
  ulong uVar6;
  bool bVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  char cVar17;
  int iVar18;
  int iVar19;
  long lVar20;
  float *pfVar21;
  float *pfVar22;
  long lVar23;
  undefined1 *puVar24;
  long *plVar25;
  long *plVar26;
  long *plVar27;
  long lVar28;
  long *plVar29;
  ulong uVar30;
  int iVar31;
  long in_FS_OFFSET;
  uint uVar32;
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
  undefined1 auVar43 [12];
  float fStack_20378;
  float fStack_20360;
  int iStack_2035c;
  float fStack_20358;
  int iStack_20354;
  long lStack_20348;
  long lStack_20338;
  float fStack_20330;
  float fStack_20324;
  float fStack_20314;
  float fStack_20310;
  int iStack_20308;
  ulong uStack_202e0;
  ulong uStack_202d8;
  undefined1 uStack_202c5;
  float fStack_202c4;
  int iStack_202c0;
  int iStack_202bc;
  float fStack_202b8;
  float fStack_202b4;
  float fStack_202b0;
  float fStack_202a8;
  float fStack_202a4;
  float fStack_202a0;
  float fStack_20298;
  float fStack_20294;
  float fStack_20290;
  float fStack_20288;
  float afStack_20284 [4];
  float afStack_20274 [3];
  float fStack_20268;
  float fStack_20264;
  float fStack_20260;
  float fStack_20258;
  float fStack_20254;
  float fStack_20250;
  undefined4 uStack_2024c;
  float fStack_20248;
  float fStack_20244;
  float fStack_20240;
  float fStack_20238;
  undefined8 uStack_20228;
  undefined8 uStack_20220;
  undefined8 uStack_20218;
  undefined8 uStack_20210;
  undefined8 uStack_20208;
  undefined8 uStack_20200;
  undefined8 uStack_201f8;
  undefined8 uStack_201f0;
  float afStack_201e8 [16];
  float fStack_201a8;
  int iStack_201a4;
  float afStack_20168 [32];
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
  ulong uStack_20090;
  undefined8 uStack_20088;
  ulong uStack_20080;
  float fStack_20078;
  float fStack_20074;
  float fStack_20070;
  float fStack_20068;
  float fStack_20064;
  float fStack_20060;
  float fStack_20058;
  float afStack_20048 [16384];
  undefined1 auStack_10048 [4];
  float fStack_10044;
  undefined8 uStack_10040;
  float afStack_10038 [16386];
  
  auVar15._8_8_ = uStack_10040;
  auVar15._0_8_ = _auStack_10048;
  auVar14._8_8_ = uStack_10040;
  auVar14._0_8_ = _auStack_10048;
  auVar13._8_8_ = uStack_10040;
  auVar13._0_8_ = _auStack_10048;
  auVar12._8_8_ = uStack_10040;
  auVar12._0_8_ = _auStack_10048;
  auVar11._8_8_ = uStack_10040;
  auVar11._0_8_ = _auStack_10048;
  auVar10._8_8_ = uStack_10040;
  auVar10._0_8_ = _auStack_10048;
  auVar9._8_8_ = uStack_10040;
  auVar9._0_8_ = _auStack_10048;
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  uVar2 = *(undefined8 *)(this + 0x88);
  uStack_20220 = *(undefined8 *)(this + 0x90);
  uStack_20210 = *(undefined8 *)(this + 0xa0);
  uStack_20208 = *(undefined8 *)(this + 0xa8);
  uStack_20200 = *(undefined8 *)(this + 0xb0);
  uStack_201f8 = *(undefined8 *)(this + 0xb8);
  uStack_201f0 = *(undefined8 *)(this + 0xc0);
  uVar3 = *(undefined8 *)(this + 0x14);
  uStack_20228 = uVar2;
  uStack_20218 = uVar3;
  if ((((byte)this[0x134] & 1) != 0) &&
     (_auStack_10048 = auVar9,
     0.0 <= (float)((&rgl_cur_msec)[*(int *)(this + 0x140)] - *(long *)(this + 0x148)) / 100000.0))
  {
    fVar33 = *(float *)(this + 0x2f4);
    fVar36 = *(float *)(this + 0x2f8);
    iVar18 = *(int *)(*(long *)(this + 0x370) + 0x10);
    uStack_20218._4_4_ = (float)((ulong)uVar3 >> 0x20);
    uStack_20218._0_4_ = (float)uVar3;
    uStack_20228._4_4_ = (float)((ulong)uVar2 >> 0x20);
    uStack_20228._0_4_ = (float)uVar2;
    *(float *)(this + 0x9218) = (float)uStack_20210 * fVar36 + (float)uStack_20220 * fVar33;
    *(float *)(this + 0x9214) = uStack_20228._4_4_ * fVar33 + uStack_20218._4_4_ * fVar36;
    *(float *)(this + 0x9210) = fVar33 * (float)uStack_20228 + fVar36 * (float)uStack_20218;
    _auStack_10048 = auVar10;
    if ((-1 < iVar18) && (_auStack_10048 = auVar11, *(int *)(this + 0x378) < 1)) {
      lVar28 = *cur_mission;
      plVar27 = *(long **)(lVar28 + 0xe0);
      if (plVar27 < *(long **)(lVar28 + 0xe8)) {
        do {
          plVar26 = (long *)*plVar27;
          if (iVar18 == (int)plVar26[2]) goto LAB_010c9aca;
          plVar27 = plVar27 + 1;
        } while (plVar27 < *(long **)(lVar28 + 0xe8));
        plVar27 = *(long **)(lVar28 + 0xf8);
        plVar25 = *(long **)(lVar28 + 0x100);
        _auStack_10048 = auVar12;
        if (plVar27 < plVar25) {
LAB_010c9aa7:
          plVar29 = (long *)0x0;
          while( true ) {
            plVar26 = (long *)*plVar27;
            if (iVar18 != (int)((long *)*plVar27)[2]) {
              plVar26 = plVar29;
            }
            plVar27 = plVar27 + 1;
            if (plVar25 <= plVar27) break;
            plVar29 = plVar26;
          }
          _auStack_10048 = auVar13;
          if (plVar26 != (long *)0x0) {
LAB_010c9aca:
            if (*(code **)(*plVar26 + 0x90) == rglEntity::frame_changed) {
              if ((*(char *)((long)plVar26 + 0x171) == '\0') &&
                 (*(char *)((long)plVar26 + 0x172) == '\0')) {
                cVar17 = (char)plVar26[0x2b];
                goto joined_r0x010c9ba3;
              }
            }
            else {
              cVar17 = (**(code **)(*plVar26 + 0x90))(plVar26);
              auVar14._8_8_ = uStack_10040;
              auVar14._0_8_ = _auStack_10048;
joined_r0x010c9ba3:
              _auStack_10048 = auVar14;
              if (cVar17 == '\0') goto LAB_010c8385;
            }
            _auStack_10048 =
                 rglMatrix_frame::transform_to_local
                           ((rglMatrix_frame *)(plVar26 + 5),(rglVec3 *)(this + 0x44));
            auVar43 = rglMatrix_frame::transform_to_parent
                                ((rglMatrix_frame *)(plVar26 + 0xd),(rglVec3 *)auStack_10048);
            fStack_20378 = auVar43._4_4_;
            if (0.0 < *param_1) {
              fVar33 = 1.0 / *param_1;
              fVar34 = (auVar43._8_4_ - *(float *)(this + 0x4c)) * fVar33;
              fVar36 = (fStack_20378 - *(float *)(this + 0x48)) * fVar33;
              fVar33 = fVar33 * (auVar43._0_4_ - *(float *)(this + 0x44));
              goto LAB_010c83a2;
            }
          }
        }
      }
      else {
        plVar27 = *(long **)(lVar28 + 0xf8);
        plVar25 = *(long **)(lVar28 + 0x100);
        _auStack_10048 = auVar15;
        if (plVar27 < plVar25) goto LAB_010c9aa7;
      }
    }
  }
LAB_010c8385:
  fStack_20330 = 0.0;
  fVar34 = fStack_20330;
  fVar33 = fStack_20330;
  fVar36 = fStack_20330;
LAB_010c83a2:
  fStack_20330 = 0.0;
  fStack_20324 = 1.0;
  if ((((*(long *)(this + 0xa38) == 0) || (*(int *)(this + 0x7f8) == -1)) ||
      (*(int *)(this + 0x800) == -1)) ||
     (lVar28 = **(long **)(this + 0x858) + (long)*(int *)(this + 0x7f8) * 0x148,
     (*(byte *)(lVar28 + 0xa5) & 0x40) == 0)) {
    fStack_202b8 = fStack_20330;
    fStack_202b0 = fStack_20330;
    fStack_202b4 = fStack_20330;
  }
  else {
    lVar28 = *(long *)(lVar28 + 0x98) + (long)*(int *)(this + 0x800) * 0x148;
    fVar37 = 1.0 / *(float *)(lVar28 + 0x18);
    auVar43 = rglMat3::transform_to_parent((rglMat3 *)(this + 0x88),(rglVec3 *)(lVar28 + 0x130));
    fStack_202b0 = auVar43._8_4_ * fVar37;
    fStack_20378 = auVar43._4_4_;
    fStack_202b4 = fStack_20378 * fVar37;
    fStack_202b8 = fVar37 * auVar43._0_4_;
  }
  *(float *)(this + 0x9450) = (1.0 - *param_1) * *(float *)(this + 0x9450);
  if (((byte)this[0x134] & 1) == 0) {
    fVar33 = *(float *)(this + 0x9210);
    fVar36 = *(float *)(this + 0x9214);
    fVar34 = *(float *)(this + 0x9218);
    fVar37 = 1.0 - (fVar34 * fVar34 + fVar33 * fVar33 + fVar36 * fVar36) * 0.002 * *param_1;
    fVar33 = fVar33 * fVar37;
    fVar36 = fVar36 * fVar37;
    fVar34 = fVar34 * fVar37;
    *(float *)(this + 0x9210) = fVar33;
    *(float *)(this + 0x9214) = fVar36;
    *(float *)(this + 0x9218) = fVar34;
  }
  else {
    fVar37 = 1.0 - *param_1 * 0.4;
    fVar36 = fVar36 + fVar37 * *(float *)(this + 0x9214);
    fVar34 = fVar34 + *(float *)(this + 0x9218) * fVar37;
    fVar33 = fVar37 * *(float *)(this + 0x9210) + fVar33;
    *(float *)(this + 0x9214) = fVar36;
    *(float *)(this + 0x9218) = fVar34;
    *(float *)(this + 0x9210) = fVar33;
  }
  fStack_202b0 = fVar34 + fStack_202b0;
  fStack_202b4 = fVar36 + fStack_202b4;
  fStack_202b8 = fVar33 + fStack_202b8;
  fStack_202c4 = 0.0;
  fVar33 = *param_1;
  fStack_202a0 = fStack_202b0 * fVar33;
  fStack_202a4 = fStack_202b4 * fVar33;
  fStack_202a8 = fStack_202b8 * fVar33;
  if (*(int *)(this + 0x2c) == 1) {
    fStack_202c4 = fVar33 * *(float *)(this + 0x9258);
    fStack_20314 = *(float *)(this + 0x18);
    fStack_20310 = -*(float *)(this + 0x14);
  }
  fVar34 = fStack_202c4;
  fStack_20298 = 0.0;
  fStack_20294 = 0.0;
  fStack_20290 = 0.0;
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
  get_quick_body_obj_space(this,(rglCapsule *)&ppuStack_200e8);
  fVar42 = *(float *)(this + 0x4c) + fStack_202a0;
  fVar41 = *(float *)(this + 0x48) + fStack_202a4;
  uStack_201f0 = CONCAT44(uStack_201f0._4_4_,fVar42);
  fVar33 = (float)uStack_20220 * fStack_20078 + (float)uStack_20210 * fStack_20074 +
           (float)uStack_20200 * fStack_20070 + fVar42;
  fVar40 = *(float *)(this + 0x44) + fStack_202a8;
  fVar36 = fStack_20070 * uStack_20208._4_4_ +
           fStack_20078 * uStack_20228._4_4_ + fStack_20074 * uStack_20218._4_4_ + fVar41;
  uStack_201f8 = CONCAT44(fVar41,fVar40);
  fVar37 = fStack_20070 * (float)uStack_20208 +
           fStack_20074 * (float)uStack_20218 + fStack_20078 * (float)uStack_20228 + fVar40;
  fVar42 = fVar42 + (float)uStack_20200 * fStack_20060 +
                    (float)uStack_20210 * fStack_20064 + (float)uStack_20220 * fStack_20068;
  uStack_20098 = CONCAT44(fVar36,fVar37);
  uStack_20090 = (ulong)(uint)fVar33;
  fVar39 = fVar33;
  if (fVar42 <= fVar33) {
    fVar39 = fVar42;
  }
  if (fVar33 <= fVar42) {
    fVar33 = fVar42;
  }
  fVar41 = fVar41 + uStack_20208._4_4_ * fStack_20060 +
                    uStack_20228._4_4_ * fStack_20068 + uStack_20218._4_4_ * fStack_20064;
  fVar40 = fVar40 + fStack_20068 * (float)uStack_20228 + fStack_20064 * (float)uStack_20218 +
                    fStack_20060 * (float)uStack_20208;
  fVar35 = fVar36;
  if (fVar36 <= fVar41) {
    fVar35 = fVar41;
  }
  if (fVar41 <= fVar36) {
    fVar36 = fVar41;
  }
  fVar38 = fVar37;
  if (fVar40 <= fVar37) {
    fVar38 = fVar40;
  }
  if (fVar37 <= fVar40) {
    fVar37 = fVar40;
  }
  uStack_20088 = CONCAT44(fVar41,fVar40);
  uStack_20080 = (ulong)(uint)fVar42;
  uStack_200b8 = CONCAT44(fVar36 - fStack_20058,fVar38 - fStack_20058);
  uStack_200b0 = (ulong)(uint)(fVar39 - fStack_20058);
  uStack_202c5 = 1;
  fVar39 = (fVar39 - fStack_20058) - 0.1;
  uStack_200a8 = CONCAT44(fVar35 + fStack_20058,fVar37 + fStack_20058);
  uStack_200a0 = (ulong)(uint)(fVar33 + fStack_20058);
  fVar40 = (fVar36 - fStack_20058) - 0.1;
  fVar36 = fVar33 + fStack_20058 + 0.1;
  fVar42 = fVar35 + fStack_20058 + 0.1;
  fVar41 = (fVar38 - fStack_20058) - 0.1;
  fVar33 = fVar37 + fStack_20058 + 0.1;
  fStack_20288 = fVar41;
  afStack_20284[0] = fVar40;
  afStack_20284[1] = fVar39;
  afStack_20284[3] = fVar33;
  afStack_20274[0] = fVar42;
  afStack_20274[1] = fVar36;
  do_dynamics_with_agents
            ((Agent *)CONCAT44(fStack_20310,fStack_20314),this,&ppuStack_200e8,&fStack_202a8,
             &fStack_202c4,&uStack_20228,&fStack_20298,&uStack_202c5);
  if (*(int *)(this + 0x2a8) == 1) {
    uVar32 = (-(uint)((*(uint *)(this + 0x134) & 1) == 0) & 0x1000100) + 0x208002;
  }
  else {
    uVar32 = 0x1008102;
    if (*(int *)(this + 0x2a8) != 2) {
      uVar32 = 0x1208102;
    }
  }
  lVar28 = *cur_mission;
  lVar23 = 0;
  fVar37 = fVar41;
  while( true ) {
    fVar37 = (fVar37 - *(float *)(lVar28 + 0x10 + lVar23)) / *(float *)(lVar28 + 0x20 + lVar23);
    if (fVar37 <= 0.0) {
      *(undefined4 *)((long)afStack_201e8 + lVar23 + 0x40) = 0;
    }
    else {
      iVar18 = *(int *)(lVar28 + 8 + lVar23) + -1;
      if (fVar37 < (float)iVar18) {
        iVar18 = (int)fVar37 + 1;
      }
      *(int *)((long)afStack_201e8 + lVar23 + 0x40) = iVar18;
    }
    if (lVar23 + 4 == 8) break;
    fVar37 = *(float *)((long)afStack_20284 + lVar23);
    lVar23 = lVar23 + 4;
  }
  lVar23 = 0;
  fVar37 = fVar33;
  while( true ) {
    fVar37 = (fVar37 - *(float *)(lVar28 + 0x10 + lVar23)) / *(float *)(lVar28 + 0x20 + lVar23);
    if (fVar37 <= 0.0) {
      *(undefined4 *)((long)afStack_20168 + lVar23) = 0;
      fVar35 = afStack_20168[0];
      fVar38 = afStack_20168[1];
    }
    else {
      iVar18 = *(int *)(lVar28 + 8 + lVar23) + -1;
      if (fVar37 < (float)iVar18) {
        iVar18 = (int)fVar37 + 1;
      }
      *(int *)((long)afStack_20168 + lVar23) = iVar18;
      fVar35 = afStack_20168[0];
      fVar38 = afStack_20168[1];
    }
    if (lVar23 == 4) break;
    fVar37 = *(float *)((long)afStack_20274 + lVar23);
    lVar23 = lVar23 + 4;
    afStack_20168[0] = fVar35;
    afStack_20168[1] = fVar38;
  }
  if ((int)fVar35 < (int)fStack_201a8) {
    iStack_2035c = 0;
  }
  else {
    iStack_20308 = (int)fStack_201a8;
    lStack_20338 = (long)(int)fStack_201a8 << 3;
    iStack_2035c = 0;
    do {
      if (iStack_201a4 <= (int)fVar38) {
        iStack_20354 = iStack_201a4;
        lStack_20348 = (long)iStack_201a4 * 0x50;
        do {
          iVar18 = 0;
          fStack_20360 = 0.0;
          iVar31 = 0;
          uVar30 = 0;
          plVar27 = (long *)(lStack_20348 + *(long *)(*(long *)(lVar28 + 0x28) + lStack_20338));
          lVar23 = *plVar27;
          lVar20 = plVar27[1];
          while (uVar30 < (ulong)(lVar20 - lVar23 >> 3)) {
            while( true ) {
              plVar25 = *(long **)(lVar23 + uVar30 * 8);
              if ((*(uint *)((long)plVar25 + 0xc) & uVar32) == 0) break;
              iVar31 = iVar31 + 1;
              uVar30 = (ulong)iVar31;
              if ((ulong)(lVar20 - lVar23 >> 3) <= uVar30) goto LAB_010c8b82;
            }
            pfVar21 = (float *)(**(code **)(*plVar25 + 0x60))();
            pfVar22 = (float *)(**(code **)(**(long **)(*plVar27 + uVar30 * 8) + 0x58))();
            if ((((*pfVar21 < fVar41) || (fVar33 < *pfVar22)) ||
                ((pfVar21[1] < fVar40 || ((fVar42 < pfVar22[1] || (pfVar21[2] < fVar39)))))) ||
               (fVar36 < pfVar22[2])) {
              iVar31 = iVar31 + 1;
              lVar23 = *plVar27;
              lVar20 = plVar27[1];
              uVar30 = (ulong)iVar31;
            }
            else {
              lVar23 = *plVar27;
              uVar5 = *(ulong *)(lVar23 + uVar30 * 8);
              if ((int)fStack_20360 < iStack_2035c) {
                uVar6 = *(ulong *)(afStack_20048 + (long)(int)fStack_20360 * 2);
                if (uVar5 < uVar6) goto LAB_010c9088;
                if (uVar5 == uVar6) {
                  iVar31 = iVar31 + 1;
                  fStack_20360 = (float)((int)fStack_20360 + 1);
                  *(ulong *)(afStack_20048 + ((long)iVar18 + 0x2000) * 2) = uVar5;
                  iVar18 = iVar18 + 1;
                  lVar20 = plVar27[1];
                  uVar30 = (ulong)iVar31;
                }
                else {
                  lVar20 = (long)iVar18;
                  fStack_20360 = (float)((int)fStack_20360 + 1);
                  iVar18 = iVar18 + 1;
                  *(ulong *)(afStack_20048 + (lVar20 + 0x2000) * 2) = uVar6;
                  lVar20 = plVar27[1];
                }
              }
              else {
LAB_010c9088:
                lVar20 = (long)iVar18;
                iVar31 = iVar31 + 1;
                iVar18 = iVar18 + 1;
                *(ulong *)(afStack_20048 + (lVar20 + 0x2000) * 2) = uVar5;
                uVar30 = (ulong)iVar31;
                lVar20 = plVar27[1];
              }
            }
          }
LAB_010c8b82:
          if ((int)fStack_20360 < iStack_2035c) {
            iStack_2035c = (iStack_2035c + iVar18) - (int)fStack_20360;
            pfVar21 = afStack_20048 + (long)(int)fStack_20360 * 2;
            do {
              uVar2 = *(undefined8 *)pfVar21;
              lVar23 = (long)iVar18;
              iVar18 = iVar18 + 1;
              pfVar21 = pfVar21 + 2;
              *(undefined8 *)(afStack_20048 + (lVar23 + 0x2000) * 2) = uVar2;
            } while (iVar18 != iStack_2035c);
LAB_010c8bc9:
            lVar23 = 0;
            do {
              lVar20 = lVar23 + 8;
              *(undefined8 *)((long)afStack_20048 + lVar23) =
                   *(undefined8 *)((long)afStack_20048 + lVar23 + 0x10000);
              lVar23 = lVar20;
            } while (lVar20 != (ulong)(iStack_2035c - 1) * 8 + 8);
          }
          else {
            if (iVar18 != 0) {
              iStack_2035c = iVar18;
              goto LAB_010c8bc9;
            }
            iStack_2035c = 0;
          }
          iStack_20354 = iStack_20354 + 1;
          lStack_20348 = lStack_20348 + 0x50;
        } while (iStack_20354 <= (int)fVar38);
      }
      iStack_20308 = iStack_20308 + 1;
      lStack_20338 = lStack_20338 + 8;
    } while (iStack_20308 <= (int)fVar35);
  }
  fStack_20358 = 0.0;
  iVar18 = 0;
  bVar7 = false;
  fStack_20360 = 0.0;
  fStack_20378 = 0.0;
  while (iVar18 = iVar18 + 1, auVar16 = _auStack_10048, iStack_2035c != 0) {
    iVar31 = 0;
    pfVar21 = afStack_20048;
    do {
      prVar4 = *(rglBody_part **)pfVar21;
      iVar19 = rgl_intersect_bodies
                         ((rglBody_part *)&ppuStack_200e8,prVar4,1,(rglIntersection *)&fStack_20258)
      ;
      uVar2 = uStack_20228;
      uVar3 = uStack_20218;
      if (iVar19 != 0) {
        if ((((3.0 < *(float *)(this + 0x2f8)) && (0.0 < ABS(fStack_202c4))) &&
            (fVar33 = fStack_20310 * fStack_20254 + fStack_20314 * fStack_20258, 0.4 < ABS(fVar33)))
           && (0.0 < fVar33 * fStack_202c4)) {
          fStack_202c4 = 0.0;
        }
        iVar19 = (**(code **)(*(long *)prVar4 + 0x10))(prVar4);
        uVar2 = uStack_20228;
        uVar3 = uStack_20218;
        if ((((iVar19 != 2) || (fStack_20250 <= 0.45)) ||
            (*(float *)(this + 0x4c) + 0.75 <= fStack_20240)) &&
           (fStack_20254 * fStack_202a4 + fStack_202a8 * fStack_20258 + fStack_202a0 * fStack_20250
            <= 0.0)) {
          if (((byte)this[0x134] & 1) == 0) {
            fVar33 = *(float *)(this + 0x4c) + 0.4;
            if (fStack_20240 < fVar33) {
              iVar19 = (**(code **)(*(long *)prVar4 + 0x10))(prVar4);
              if ((iVar19 != 2) || (*(float *)(prVar4 + 0xd8) <= 0.1)) {
                fVar33 = *(float *)(this + 0x4c) + 0.4;
                goto LAB_010c90d8;
              }
              *(uint *)(this + 0x134) = *(uint *)(this + 0x134) | 1;
              if (*param_2 == false) {
                if (*(int *)(this + 0x2c) == 1) {
                  iStack_202bc = 0x231;
                }
                else {
                  iStack_202bc = 5;
                }
                iStack_202c0 = 0;
                set_action_channel(this,&iStack_202c0,&iStack_202bc);
              }
            }
            else {
LAB_010c90d8:
              if (((fVar33 < fStack_20240) && (0.95 < fStack_20250)) &&
                 (uVar2 = uStack_20228, uVar3 = uStack_20218, fStack_202a0 <= 0.0))
              goto joined_r0x010c8dcf;
            }
            if (0.01 < fStack_20250) {
              if (((byte)this[0x134] & 1) != 0) goto LAB_010c92c9;
LAB_010c9111:
              bVar7 = true;
            }
          }
          else if (0.01 < fStack_20250) {
LAB_010c92c9:
            bVar7 = true;
            uVar2 = uStack_20228;
            uVar3 = uStack_20218;
            if (fStack_20250 < 1.0) goto LAB_010c9111;
            goto joined_r0x010c8dcf;
          }
          fVar37 = fStack_20244 - *(float *)(this + 0x48);
          fVar39 = fStack_20248 - *(float *)(this + 0x44);
          fVar33 = fVar37 * fVar37 + fVar39 * fVar39;
          fVar36 = SQRT(fVar33);
          if (NAN(fVar36)) {
            fVar36 = sqrtf(fVar33);
          }
          fVar40 = 0.0;
          fVar33 = fStack_20324;
          if (0.0 < fVar36) {
            fVar40 = fVar39 / fVar36;
            fVar33 = fVar37 / fVar36;
          }
          uVar2 = uStack_20228;
          uVar3 = uStack_20218;
          if (fVar33 * fStack_20254 + fVar40 * fStack_20258 <= 0.0) {
            if (iVar31 == 0) {
LAB_010c925d:
              lVar28 = (long)iVar31;
              afStack_201e8[lVar28] = fVar36;
              iVar31 = iVar31 + 1;
              afStack_201e8[lVar28 + 0x10] = fStack_20238;
              *(ulong *)(afStack_20048 + (lVar28 * 2 + 0x2000) * 2) =
                   CONCAT44(fStack_20254,fStack_20258);
              *(ulong *)(afStack_10038 + lVar28 * 4 + -2) = CONCAT44(uStack_2024c,fStack_20250);
              afStack_20168[lVar28 * 2] = fVar40;
              afStack_20168[lVar28 * 2 + 1] = fVar33;
            }
            else {
              fVar37 = (float)uStack_10040 * fStack_20250 +
                       fStack_10044 * fStack_20254 + (float)auStack_10048 * fStack_20258;
              if (fVar37 < -0.5) {
                iVar19 = 0;
LAB_010c97ab:
                lVar28 = (long)iVar19;
                if (fVar36 < afStack_201e8[lVar28]) {
                  afStack_201e8[lVar28] = fVar36;
                  afStack_201e8[lVar28 + 0x10] = fStack_20238;
                  *(ulong *)(afStack_20048 + (lVar28 * 2 + 0x2000) * 2) =
                       CONCAT44(fStack_20254,fStack_20258);
                  *(ulong *)(afStack_10038 + lVar28 * 4 + -2) = CONCAT44(uStack_2024c,fStack_20250);
                  afStack_20168[lVar28 * 2] = fVar40;
                  afStack_20168[lVar28 * 2 + 1] = fVar33;
                }
              }
              else {
                iVar19 = 0;
                puVar24 = auStack_10048;
                if (fVar37 <= 0.95) {
                  do {
                    iVar19 = iVar19 + 1;
                    if (iVar19 == iVar31) goto LAB_010c925d;
                    fVar37 = *(float *)(puVar24 + 0x18) * fStack_20250 +
                             *(float *)(puVar24 + 0x10) * fStack_20258 +
                             *(float *)(puVar24 + 0x14) * fStack_20254;
                    if (fVar37 < -0.5) goto LAB_010c97ab;
                    puVar24 = puVar24 + 0x10;
                  } while (fVar37 <= 0.95);
                }
                else {
                  iVar19 = 0;
                }
                lVar28 = (long)iVar19;
                if (afStack_201e8[lVar28 + 0x10] <= fStack_20238 &&
                    fStack_20238 != afStack_201e8[lVar28 + 0x10]) {
                  afStack_201e8[lVar28] = fVar36;
                  afStack_201e8[lVar28 + 0x10] = fStack_20238;
                  *(ulong *)(afStack_20048 + (lVar28 * 2 + 0x2000) * 2) =
                       CONCAT44(fStack_20254,fStack_20258);
                  *(ulong *)(afStack_10038 + lVar28 * 4 + -2) = CONCAT44(uStack_2024c,fStack_20250);
                  afStack_20168[lVar28 * 2] = fVar40;
                  afStack_20168[lVar28 * 2 + 1] = fVar33;
                }
              }
            }
          }
        }
      }
joined_r0x010c8dcf:
      uVar8 = auStack_10048._0_8_;
      uStack_20228 = uVar2;
      uStack_20218 = uVar3;
      if (pfVar21 == afStack_20048 + (ulong)(iStack_2035c - 1) * 2) {
        auVar16 = _auStack_10048;
        if (iVar31 == 0) goto joined_r0x010c8dfe;
        break;
      }
      pfVar21 = pfVar21 + 2;
    } while (iVar31 < 0x10);
    uVar32 = *(uint *)(this + 0x134);
    pfVar22 = afStack_20168;
    iVar19 = 0;
    pfVar21 = (float *)&uStack_10040;
    lVar28 = -1;
    fVar33 = fStack_20330;
    do {
      if (((uVar32 & 1) != 0) && (0.0 < ABS(*pfVar21))) {
        *pfVar21 = 0.0;
      }
      auVar16._8_8_ = uStack_10040;
      auVar16._0_8_ = uVar8;
      _auStack_10048 = uVar8;
      fVar36 = -(pfVar22[1] * pfVar21[-1] + pfVar21[-2] * *pfVar22);
      if (((int)lVar28 == -1) || (fVar33 < fVar36)) {
        lVar28 = (long)iVar19;
        fVar33 = fVar36;
      }
      iVar19 = iVar19 + 1;
      pfVar22 = pfVar22 + 2;
      pfVar21 = pfVar21 + 4;
    } while (iVar19 < iVar31);
    uVar32 = -(uint)(afStack_201e8[lVar28 + 0x10] + 2e-05 <= 0.03);
    uStack_20228._4_4_ = (float)((ulong)uVar2 >> 0x20);
    fVar33 = (float)((uint)(afStack_201e8[lVar28 + 0x10] + 2e-05) & uVar32 | ~uVar32 & 0x3cf5c28f);
    fStack_20358 = fStack_20358 + afStack_10038[lVar28 * 4 + -2] * fVar33;
    fStack_20360 = fStack_20360 + afStack_20048[lVar28 * 4 + 0x4001] * fVar33;
    fStack_20290 = afStack_10038[lVar28 * 4 + -2] * fVar33 + fStack_20290;
    fStack_20294 = afStack_20048[lVar28 * 4 + 0x4001] * fVar33 + fStack_20294;
    fStack_20378 = fStack_20378 + fVar33 * afStack_20048[(lVar28 * 2 + 0x2000) * 2];
    fStack_20298 = fStack_20298 + fVar33 * afStack_20048[(lVar28 * 2 + 0x2000) * 2];
    fVar36 = *(float *)(this + 0x4c) + fStack_202a0 + fStack_20358;
    uStack_20218._4_4_ = (float)((ulong)uVar3 >> 0x20);
    fVar37 = *(float *)(this + 0x44) + fStack_202a8 + fStack_20378;
    uStack_201f0._4_4_ = (undefined4)((ulong)uStack_201f0 >> 0x20);
    uStack_201f0 = CONCAT44(uStack_201f0._4_4_,fVar36);
    fVar33 = *(float *)(this + 0x48) + fStack_202a4 + fStack_20360;
    uStack_201f8 = CONCAT44(fVar33,fVar37);
    uStack_20228._0_4_ = (float)uVar2;
    uStack_20218._0_4_ = (float)uVar3;
    uStack_20208._4_4_ = (float)((ulong)uStack_20208 >> 0x20);
    uStack_20098 = CONCAT44(uStack_20208._4_4_ * fStack_20070 +
                            fStack_20074 * uStack_20218._4_4_ + fStack_20078 * uStack_20228._4_4_ +
                            fVar33,fStack_20070 * (float)uStack_20208 +
                                   fStack_20078 * (float)uStack_20228 +
                                   fStack_20074 * (float)uStack_20218 + fVar37);
    uStack_202e0 = uStack_202e0 & 0xffffffff00000000 |
                   (ulong)(uint)(fStack_20070 * (float)uStack_20200 +
                                 fStack_20074 * (float)uStack_20210 +
                                 fStack_20078 * (float)uStack_20220 + fVar36);
    uStack_20088 = CONCAT44(fVar33 + uStack_20208._4_4_ * fStack_20060 +
                                     uStack_20218._4_4_ * fStack_20064 +
                                     uStack_20228._4_4_ * fStack_20068,
                            (float)uStack_20208 * fStack_20060 +
                            (float)uStack_20218 * fStack_20064 + (float)uStack_20228 * fStack_20068
                            + fVar37);
    uStack_202d8 = uStack_202d8 & 0xffffffff00000000 |
                   (ulong)(uint)(fVar36 + fStack_20068 * (float)uStack_20220 +
                                          fStack_20064 * (float)uStack_20210 +
                                          fStack_20060 * (float)uStack_20200);
    uStack_20090 = uStack_202e0;
    uStack_20080 = uStack_202d8;
    if (0x1f < iVar18) break;
  }
joined_r0x010c8dfe:
  if (iVar18 == 0x20) {
    fStack_20298 = fStack_20298 - fStack_20378;
    fStack_20294 = fStack_20294 - fStack_20360;
    fStack_202a8 = 0.0;
    fStack_20290 = fStack_20290 - fStack_20358;
    fStack_202a4 = 0.0;
    fStack_202a0 = 0.0;
    *(undefined4 *)(this + 0x2f8) = 0;
  }
  else {
    fStack_202a8 = fStack_20378 + fStack_202a8;
    fStack_202a4 = fStack_20360 + fStack_202a4;
    fStack_202a0 = fStack_20358 + fStack_202a0;
  }
  fVar36 = fStack_202a8 + *(float *)(this + 0x44);
  fStack_20260 = fStack_202a0 + *(float *)(this + 0x4c);
  fVar33 = fStack_202a4 + *(float *)(this + 0x48);
  fStack_20268 = *(float *)(cur_mission + 0x1af2);
  if (fStack_20268 <= fVar36) {
    fStack_20264 = *(float *)((long)cur_mission + 0xd794);
    fStack_20268 = fVar36;
  }
  else {
    fStack_20264 = *(float *)((long)cur_mission + 0xd794);
  }
  if (fStack_20264 <= fVar33) {
    fStack_20264 = fVar33;
  }
  else {
  }
  if (*(float *)(cur_mission + 0x1af3) < fStack_20268) {
    fStack_20268 = *(float *)(cur_mission + 0x1af3);
  }
  if (*(float *)((long)cur_mission + 0xd79c) < fStack_20264) {
    fStack_20264 = *(float *)((long)cur_mission + 0xd79c);
  }
  fStack_20298 = fStack_20298 + (fStack_20268 - fVar36);
  fStack_20294 = (fStack_20264 - fVar33) + fStack_20294;
  fStack_20290 = (fStack_20260 - fStack_20260) + fStack_20290;
  _auStack_10048 = auVar16;
  do_dynamics_finish(this,*param_1,(rglVec3 *)&fStack_20268,(rglVec3 *)&fStack_20298,fStack_202c4,
                     fVar34,bVar7,(bool)uStack_202c5,*param_2,(rglVec3 *)&fStack_202b8);
  if (lVar1 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


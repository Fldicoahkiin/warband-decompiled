// rglFont::draw_text_with_image(rglString const&, float const&, rglVec2 const&, rglMeta_mesh&, unsigned int const&, float const&, float const&, unsigned int, float const&)  Linux 0xe49470

/* rglFont::draw_text_with_image(rglString const&, float const&, rglVec2 const&, rglMeta_mesh&,
   unsigned int const&, float const&, float const&, unsigned int, float const&) */

undefined8 __thiscall
rglFont::draw_text_with_image
          (rglFont *this,rglString *param_1,float *param_2,rglVec2 *param_3,rglMeta_mesh *param_4,
          uint *param_5,float *param_6,float *param_7,uint param_8,float *param_9)

{
  vector<rglMesh_vertex,std::allocator<rglMesh_vertex>> *this_00;
  vector<rglCorner,std::allocator<rglCorner>> *this_01;
  vector<rglMesh_face,std::allocator<rglMesh_face>> *this_02;
  undefined4 *puVar1;
  undefined2 *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  rglMesh rVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  undefined4 uVar12;
  long lVar13;
  rglMesh *prVar14;
  undefined8 uVar15;
  rglMesh *prVar16;
  char *pcVar17;
  rglString *prVar18;
  rglFont *prVar19;
  void *pvVar20;
  ulong *puVar21;
  long lVar22;
  undefined8 *puVar23;
  rglMesh *this_03;
  byte *pbVar24;
  int iVar25;
  long lVar26;
  ulong uVar27;
  uint uVar28;
  int iVar29;
  uint uVar30;
  long lVar31;
  int *piVar32;
  ulong *puVar33;
  vector<rglTrueVec3,std::allocator<rglTrueVec3>> *pvVar34;
  undefined8 *puVar35;
  uint uVar36;
  ulong uVar37;
  ulong uVar38;
  ulong uVar39;
  ulong uVar40;
  ulong uVar41;
  int iVar42;
  long lVar43;
  undefined8 *puVar44;
  long *plVar45;
  float *pfVar46;
  int iVar47;
  int iVar48;
  long in_FS_OFFSET;
  bool bVar49;
  bool bVar50;
  bool bVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  rglFont *prStack_10200;
  int iStack_101f4;
  float fStack_101f0;
  float fStack_101ec;
  int iStack_101e8;
  undefined2 uStack_101e0;
  float fStack_101d0;
  undefined2 uStack_101c8;
  float fStack_101c0;
  undefined2 uStack_10198;
  undefined2 uStack_10190;
  undefined2 uStack_10188;
  undefined2 uStack_10180;
  float fStack_10164;
  float fStack_10158;
  float fStack_10154;
  float fStack_10150;
  float fStack_1014c;
  float fStack_10144;
  int iStack_10134;
  rglMesh *prStack_10130;
  rglMesh *prStack_10128;
  rglMesh *prStack_10120;
  void *pvStack_10118;
  undefined8 *puStack_10110;
  undefined8 *puStack_10108;
  float fStack_100f8;
  float fStack_100f4;
  long lStack_100f0;
  rglString arStack_100e8 [160];
  rglString arStack_10048 [4];
  int aiStack_10044 [16389];
  
  plVar45 = *(long **)(param_4 + 0x48);
  pvStack_10118 = (void *)0x0;
  puStack_10110 = (undefined8 *)0x0;
  puStack_10108 = (undefined8 *)0x0;
  fVar52 = (*(float *)param_3 + *(float *)(param_3 + 4)) * 7.0;
  lVar13 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(long *)(param_4 + 0x50) - (long)plVar45 >> 3 == 0) {
                    /* try { // try from 00e49533 to 00e49537 has its CatchHandler @ 00e4d5d1 */
    prVar16 = ::operator_new(0x3d0);
    *(undefined ***)prVar16 = &PTR__rglResource_01417340;
                    /* try { // try from 00e49549 to 00e4954d has its CatchHandler @ 00e4d6f9 */
    rglString::rglString((rglString *)(prVar16 + 8));
    *(undefined4 *)(prVar16 + 0xa0) = 0;
    *(undefined4 *)(prVar16 + 0xa4) = 0xffffffff;
    *(undefined4 *)(prVar16 + 0xa8) = 0;
    *(undefined ***)prVar16 = &PTR__rglMesh_0141a8a8;
                    /* try { // try from 00e4957a to 00e4957e has its CatchHandler @ 00e4d6df */
    rglString::rglString((rglString *)(prVar16 + 0xb8));
    *(undefined8 *)(prVar16 + 0x1b8) = 0;
    *(undefined8 *)(prVar16 + 0x1c0) = 0;
    *(undefined8 *)(prVar16 + 0x1c8) = 0;
    *(undefined8 *)(prVar16 + 0x1d0) = 0;
    *(undefined8 *)(prVar16 + 0x1d8) = 0;
    *(undefined8 *)(prVar16 + 0x1e0) = 0;
    *(undefined8 *)(prVar16 + 0x1e8) = 0;
    *(undefined8 *)(prVar16 + 0x1f0) = 0;
    *(undefined8 *)(prVar16 + 0x1f8) = 0;
    *(undefined8 *)(prVar16 + 0x200) = 0;
    *(undefined8 *)(prVar16 + 0x208) = 0;
    *(undefined8 *)(prVar16 + 0x210) = 0;
    *(undefined8 *)(prVar16 + 0x218) = 0;
    *(undefined8 *)(prVar16 + 0x220) = 0;
    *(undefined8 *)(prVar16 + 0x228) = 0;
    *(undefined8 *)(prVar16 + 0x238) = 0;
    *(undefined8 *)(prVar16 + 0x240) = 0;
    *(undefined8 *)(prVar16 + 0x248) = 0;
    *(undefined4 *)(prVar16 + 0x270) = 0;
    *(undefined8 *)(prVar16 + 0x260) = 0;
    *(undefined8 *)(prVar16 + 0x268) = 0;
    *(undefined4 *)(prVar16 + 700) = 0xffffffff;
    *(undefined4 *)(prVar16 + 0x2c0) = 0xffffffff;
    *(undefined4 *)(prVar16 + 0x2c4) = 0;
    *(undefined4 *)(prVar16 + 0x2c8) = 2;
    prVar16[0x2cc] = (rglMesh)0x1;
    *(undefined4 *)(prVar16 + 0x2d0) = 0;
    *(undefined4 *)(prVar16 + 0x2d4) = 0;
    *(undefined4 *)(prVar16 + 0x2dc) = 0xffffffff;
    *(undefined4 *)(prVar16 + 0x2e0) = 0xffffffff;
    *(undefined4 *)(prVar16 + 0x2e4) = 0;
    *(undefined4 *)(prVar16 + 0x2e8) = 2;
    prVar16[0x2ec] = (rglMesh)0x1;
    *(undefined4 *)(prVar16 + 0x2f0) = 0;
    *(undefined4 *)(prVar16 + 0x2f4) = 0;
    *(undefined4 *)(prVar16 + 0x3c4) = 0;
    *(undefined4 *)(prVar16 + 0x394) = 0;
    *(undefined4 *)(prVar16 + 0x398) = 0;
    *(undefined4 *)(prVar16 + 0x39c) = 0;
    *(undefined4 *)(prVar16 + 0x3a4) = 0;
    *(undefined4 *)(prVar16 + 0x3a8) = 0;
    *(undefined4 *)(prVar16 + 0x3ac) = 0;
    *(undefined4 *)(prVar16 + 0x3b4) = 0;
    *(undefined4 *)(prVar16 + 0x3b8) = 0;
    *(undefined4 *)(prVar16 + 0x3bc) = 0;
    *(undefined8 *)(prVar16 + 0xb0) = 0;
    prVar16[0x230] = (rglMesh)0x1;
    prVar16[0x231] = (rglMesh)0x1;
    *(undefined4 *)(prVar16 + 0x170) = 0;
    *(undefined8 *)(prVar16 + 0x150) = 0;
    *(undefined4 *)(prVar16 + 0x158) = 0;
    *(undefined4 *)(prVar16 + 0x15c) = 0;
    prVar16[0x160] = (rglMesh)0x0;
    *(undefined4 *)(prVar16 + 0x164) = 0xffffffff;
    *(undefined4 *)(prVar16 + 0x168) = 0xffffffff;
    *(undefined4 *)(prVar16 + 600) = 0xbf800000;
    *(undefined4 *)(prVar16 + 0x25c) = 0xbf800000;
    *(undefined4 *)(prVar16 + 0x278) = 0x3f800000;
    *(undefined4 *)(prVar16 + 0x27c) = 0;
    *(undefined4 *)(prVar16 + 0x280) = 0;
    *(undefined4 *)(prVar16 + 0x288) = 0;
    *(undefined4 *)(prVar16 + 0x28c) = 0x3f800000;
    *(undefined4 *)(prVar16 + 0x290) = 0;
    *(undefined4 *)(prVar16 + 0x298) = 0;
    *(undefined4 *)(prVar16 + 0x29c) = 0;
    *(undefined4 *)(prVar16 + 0x2a0) = 0x3f800000;
    *(undefined4 *)(prVar16 + 0x2a8) = 0;
    *(undefined4 *)(prVar16 + 0x2ac) = 0;
    *(undefined4 *)(prVar16 + 0x2b0) = 0;
    *(undefined4 *)(prVar16 + 0x33c) = 0x3f800000;
    *(undefined4 *)(prVar16 + 0x340) = 0;
    *(undefined4 *)(prVar16 + 0x344) = 0;
    *(undefined4 *)(prVar16 + 0x34c) = 0;
    *(undefined4 *)(prVar16 + 0x350) = 0x3f800000;
    *(undefined4 *)(prVar16 + 0x354) = 0;
    *(undefined4 *)(prVar16 + 0x35c) = 0;
    *(undefined4 *)(prVar16 + 0x360) = 0;
    *(undefined4 *)(prVar16 + 0x364) = 0x3f800000;
    *(undefined4 *)(prVar16 + 0x36c) = 0;
    *(undefined4 *)(prVar16 + 0x370) = 0;
    *(undefined4 *)(prVar16 + 0x374) = 0;
    *(undefined4 *)(prVar16 + 0x2b8) = 0xffff;
    *(undefined4 *)(prVar16 + 0x2fc) = 0x3f800000;
    *(undefined4 *)(prVar16 + 0x300) = 0;
    *(undefined4 *)(prVar16 + 0x304) = 0;
    *(undefined4 *)(prVar16 + 0x30c) = 0;
    *(undefined4 *)(prVar16 + 0x310) = 0x3f800000;
    *(undefined4 *)(prVar16 + 0x314) = 0;
    *(undefined4 *)(prVar16 + 0x31c) = 0;
    *(undefined4 *)(prVar16 + 800) = 0;
    *(undefined4 *)(prVar16 + 0x324) = 0x3f800000;
    *(undefined4 *)(prVar16 + 0x32c) = 0;
    *(undefined4 *)(prVar16 + 0x330) = 0;
    *(undefined4 *)(prVar16 + 0x334) = 0;
    prVar16[0x174] = (rglMesh)0x0;
    *(undefined4 *)(prVar16 + 0x178) = 0x3f800000;
    *(undefined4 *)(prVar16 + 0x17c) = 0;
    *(undefined4 *)(prVar16 + 0x180) = 0;
    *(undefined4 *)(prVar16 + 0x188) = 0;
    lVar31 = rgl_rm._1432_8_;
    *(undefined4 *)(prVar16 + 0x18c) = 0x3f800000;
    *(undefined4 *)(prVar16 + 400) = 0;
    *(undefined4 *)(prVar16 + 0x198) = 0;
    *(undefined4 *)(prVar16 + 0x19c) = 0;
    *(undefined4 *)(prVar16 + 0x1a0) = 0x3f800000;
    *(undefined4 *)(prVar16 + 0x1a8) = 0;
    *(undefined4 *)(prVar16 + 0x1ac) = 0;
    *(undefined4 *)(prVar16 + 0x1b0) = 0;
    *(undefined4 *)(prVar16 + 0x16c) = 0;
    *(undefined4 *)(prVar16 + 0x37c) = 0x80;
    *(undefined8 *)(prVar16 + 0x388) = 0;
    *(undefined4 *)(prVar16 + 0x390) = 0;
    prVar16[0x3c8] = (rglMesh)0x0;
    *(undefined8 *)(prVar16 + 0x250) = 0;
    prVar16[0x3c9] = (rglMesh)0x0;
    *(undefined4 *)(prVar16 + 0x234) = 0xffffffff;
    if (lVar31 != 0) goto LAB_00e49a0d;
    rglString::rglString(arStack_10048,"ui_font");
                    /* try { // try from 00e4d621 to 00e4d625 has its CatchHandler @ 00e4d7a6 */
    rgl_rm._1432_8_ = rglResource_manager::get_material((rglResource_manager *)rgl_rm,arStack_10048)
    ;
    rglString::~rglString(arStack_10048);
    lVar31 = rgl_rm._1432_8_;
    lVar26 = *(long *)(prVar16 + 0x150);
    if (lVar26 != rgl_rm._1432_8_) {
      if (lVar26 == 0) {
        bVar50 = rgl_rm._1432_8_ != 0;
        *(undefined8 *)(prVar16 + 0x150) = rgl_rm._1432_8_;
        prVar16[0x3c9] = (rglMesh)0x0;
        if (bVar50) goto LAB_00e49a1b;
      }
      else {
        *(int *)(lVar26 + 0x1a0) = *(int *)(lVar26 + 0x1a0) + -1;
        if (lVar31 == 0) {
          *(undefined8 *)(prVar16 + 0x150) = 0;
          prVar16[0x3c9] = (rglMesh)0x0;
        }
        else {
          uVar30 = *(uint *)(*(long *)(lVar26 + 0x168) + 0xac);
          if ((uVar30 & 0x20000000) == 0) {
            uVar28 = *(uint *)(*(long *)(lVar31 + 0x168) + 0xac);
            if ((uVar28 & 0x20000000) != 0) {
              uVar36 = 0;
              goto LAB_00e4d6ad;
            }
            goto LAB_00e49a0d;
          }
          if ((int)uVar30 < 0) {
            uVar36 = 3 - ((uVar30 & 0x40000000) == 0);
            uVar28 = *(uint *)(*(long *)(lVar31 + 0x168) + 0xac);
            if ((uVar28 & 0x20000000) != 0) goto LAB_00e4d6ad;
            uVar28 = 0;
          }
          else {
            uVar36 = (uint)((uVar30 & 0x40000000) != 0);
            uVar28 = *(uint *)(*(long *)(lVar31 + 0x168) + 0xac);
            if ((uVar28 & 0x20000000) == 0) {
              uVar28 = 0;
              if ((uVar30 & 0x40000000) == 0) goto LAB_00e49a0d;
            }
            else {
LAB_00e4d6ad:
              if ((int)uVar28 < 0) {
                if (uVar36 == 3 - ((uVar28 & 0x40000000) == 0)) goto LAB_00e49a0d;
                uVar28 = 3 - ((uVar28 & 0x40000000) == 0);
              }
              else {
                uVar28 = uVar28 >> 0x1e & 1;
                if (uVar28 == uVar36) {
LAB_00e49a0d:
                  *(long *)(prVar16 + 0x150) = lVar31;
                  prVar16[0x3c9] = (rglMesh)0x0;
                  goto LAB_00e49a1b;
                }
              }
            }
          }
          *(uint *)(prVar16 + 700) = uVar28;
          prVar16[0x2cc] = (rglMesh)0x1;
          *(long *)(prVar16 + 0x150) = lVar31;
          prVar16[0x3c9] = (rglMesh)0x0;
LAB_00e49a1b:
          *(int *)(lVar31 + 0x1a0) = *(int *)(lVar31 + 0x1a0) + 1;
        }
      }
    }
    if (*(int *)(prVar16 + 0x2e4) != 1) {
      *(undefined4 *)(prVar16 + 0x2e4) = 1;
      prVar16[0x3c9] = (rglMesh)0x0;
    }
    if (*(int *)(prVar16 + 0x2c4) != 1) {
      *(undefined4 *)(prVar16 + 0x2c4) = 1;
      prVar16[0x3c9] = (rglMesh)0x0;
    }
    puVar23 = *(undefined8 **)(param_4 + 0x50);
    prStack_10128 = prVar16;
    if (puVar23 == *(undefined8 **)(param_4 + 0x58)) {
      std::vector<rglMesh*,std::allocator<rglMesh*>>::_M_emplace_back_aux<rglMesh*const&>
                ((vector<rglMesh*,std::allocator<rglMesh*>> *)(param_4 + 0x48),&prStack_10128);
    }
    else {
      lVar31 = 0;
      if (puVar23 != (undefined8 *)0x0) {
        *puVar23 = prVar16;
        lVar31 = *(long *)(param_4 + 0x50);
      }
      *(long *)(param_4 + 0x50) = lVar31 + 8;
    }
    if (*(int *)(param_4 + 0xc0) < 1) {
      *(undefined4 *)(param_4 + 0xc0) = 1;
    }
    plVar45 = *(long **)(param_4 + 0x48);
  }
  prVar16 = (rglMesh *)*plVar45;
  if ((*(long *)(prVar16 + 0x1d8) - *(long *)(prVar16 + 0x1d0) >> 2) * -0x3333333333333333 != 0) {
    *(long *)(prVar16 + 0x1d8) = *(long *)(prVar16 + 0x1d0);
  }
  if ((*(long *)(prVar16 + 0x1f0) - *(long *)(prVar16 + 0x1e8) >> 3) * -0x5555555555555555 != 0) {
    *(long *)(prVar16 + 0x1f0) = *(long *)(prVar16 + 0x1e8);
  }
  if ((*(long *)(prVar16 + 0x220) - *(long *)(prVar16 + 0x218) >> 1) * -0x5555555555555555 != 0) {
    *(long *)(prVar16 + 0x220) = *(long *)(prVar16 + 0x218);
  }
  if ((*(long *)(prVar16 + 0x1c0) - *(long *)(prVar16 + 0x1b8) >> 3) * -0x71c71c71c71c71c7 != 0) {
    *(long *)(prVar16 + 0x1c0) = *(long *)(prVar16 + 0x1b8);
  }
  lVar31 = *(long *)(prVar16 + 0x208);
  lVar26 = *(long *)(prVar16 + 0x200);
  prStack_10130 = prVar16;
  lVar43 = lVar26;
  if (lVar31 - lVar26 >> 5 != 0) {
    for (; lVar43 != lVar31; lVar43 = lVar43 + 0x20) {
      if (*(void **)(lVar43 + 8) != (void *)0x0) {
        ::operator_delete(*(void **)(lVar43 + 8));
      }
    }
    *(long *)(prVar16 + 0x208) = lVar26;
  }
  fVar3 = *param_2;
  iVar42 = *(int *)(param_1 + 0x14);
  fVar57 = *param_9;
  iStack_10134 = 0;
  fStack_101ec = *param_6;
  fStack_101f0 = (*(float *)param_3 * *(float *)(this + 0x24)) / *(float *)(this + 0x1c);
  fStack_10158 = (*(float *)(this + 0x24) * *(float *)(param_3 + 4)) / *(float *)(this + 0x20);
  fStack_10164 = fVar3;
  if (iVar42 < 1) {
    if ((param_8 & 0x102) != 0) {
      fStack_10154 = fStack_101ec;
      goto LAB_00e4a8ed;
    }
LAB_00e4d399:
    prStack_10120 = (rglMesh *)((ulong)prStack_10120 & 0xffffffff00000000);
    fVar54 = (float)get_word_width(this,(uint *)arStack_10048,iStack_10134,(int *)&prStack_10120,
                                   &iStack_10134);
    if ((param_8 & 0x10000) == 0) {
      fStack_1014c = 0.0;
    }
    else {
      fStack_1014c = *(float *)param_3 * 0.5;
    }
    fStack_1014c = fStack_1014c + fStack_101f0 * 1.001 * fVar54;
    fStack_10154 = *param_6;
    fStack_10150 = *param_7 - fStack_10154;
    if (fStack_1014c <= fStack_10150) {
LAB_00e4d528:
      fStack_10150 = 0.0;
    }
    else if (fStack_1014c <= 0.0) {
      fStack_10150 = 0.0;
    }
    else {
      if ((param_8 & 0x4000) == 0) {
        fStack_101f0 = fStack_101f0 * (fStack_10150 / fStack_1014c);
        fStack_10158 = (fStack_10150 / fStack_1014c) * fStack_10158;
        goto LAB_00e4d528;
      }
      fStack_10150 = fStack_1014c - fStack_10150;
    }
  }
  else {
    uVar30 = 0;
    do {
                    /* try { // try from 00e49c7f to 00e4ad5e has its CatchHandler @ 00e4d5d1 */
      pcVar17 = (char *)rglString::operator[](param_1,uVar30);
      cVar7 = *pcVar17;
      if (((byte)(cVar7 + 0x10U) < 5) && ((int)(uVar30 + 3) < iVar42)) {
        pbVar24 = (byte *)rglString::operator[](param_1,uVar30);
        bVar11 = *pbVar24;
        pbVar24 = (byte *)rglString::operator[](param_1,uVar30 + 1);
        bVar9 = *pbVar24;
        pbVar24 = (byte *)rglString::operator[](param_1,uVar30 + 2);
        bVar10 = *pbVar24;
        pbVar24 = (byte *)rglString::operator[](param_1,uVar30 + 3);
        uVar30 = uVar30 + 4;
        uVar28 = (bVar11 & 7) << 0x12 | (bVar9 & 0x3f) << 0xc | (bVar10 & 0x3f) << 6 |
                 *pbVar24 & 0x3f;
LAB_00e49cd1:
        *(uint *)(arStack_10048 + (long)iStack_10134 * 4) = uVar28;
        iStack_10134 = iStack_10134 + 1;
      }
      else {
        if (((byte)(cVar7 + 0x20U) < 0x10) && ((int)(uVar30 + 2) < iVar42)) {
          pcVar17 = (char *)rglString::operator[](param_1,uVar30);
          cVar7 = *pcVar17;
          pbVar24 = (byte *)rglString::operator[](param_1,uVar30 + 1);
          bVar11 = *pbVar24;
          pbVar24 = (byte *)rglString::operator[](param_1,uVar30 + 2);
          uVar30 = uVar30 + 3;
          uVar28 = ((int)cVar7 & 0xfU) << 0xc | (bVar11 & 0x3f) << 6 | *pbVar24 & 0x3f;
          goto LAB_00e49cd1;
        }
        if ((byte)(cVar7 + 0x3eU) < 0x1e) {
          if ((int)(uVar30 + 1) < iVar42) {
            pbVar24 = (byte *)rglString::operator[](param_1,uVar30);
            bVar11 = *pbVar24;
            pbVar24 = (byte *)rglString::operator[](param_1,uVar30 + 1);
            uVar30 = uVar30 + 2;
            uVar28 = (bVar11 & 0x1f) << 6 | *pbVar24 & 0x3f;
            goto LAB_00e49cd1;
          }
        }
        else if (-1 < cVar7) {
          pcVar17 = (char *)rglString::operator[](param_1,uVar30);
          uVar28 = (uint)*pcVar17;
          uVar30 = uVar30 + 1;
          goto LAB_00e49cd1;
        }
        uVar30 = uVar30 + 1;
      }
    } while (((int)uVar30 < iVar42) && (iStack_10134 < 0x4000));
    if ((param_8 & 0x102) == 0) goto LAB_00e4d399;
    fStack_1014c = 0.0;
    fStack_10150 = 0.0;
    fStack_10154 = *param_6;
  }
  if (0 < iStack_10134) {
    fStack_10144 = 1.0;
    if ((param_8 & 0x800) != 0) {
      fStack_10144 = 1.2;
    }
    iVar42 = 0;
    do {
      fStack_101d0 = fStack_1014c;
      iStack_101f4 = iStack_10134;
      if ((param_8 & 0x4000) == 0) {
        bVar50 = true;
        fVar54 = 0.0;
        iVar25 = iStack_10134;
        iStack_101f4 = iVar42;
        fStack_101d0 = fVar54;
        if (iStack_10134 <= iVar42) goto LAB_00e4acad;
LAB_00e49de0:
        prVar18 = arStack_10048 + (long)iStack_101f4 * 4;
        iVar48 = *(int *)prVar18;
        iVar29 = iStack_101f4;
        if ((iVar48 - 9U < 2) || (iVar48 == 0x20)) {
LAB_00e4ab40:
          bVar51 = iVar48 == 10;
          iVar29 = iVar29 + 1;
          if (iVar42 < iVar29) goto LAB_00e49e3f;
          goto LAB_00e4ab56;
        }
        while (iVar29 = iVar29 + 1, iVar29 != iVar25) {
          iVar48 = *(int *)(prVar18 + 4);
          prVar18 = prVar18 + 4;
          if ((iVar48 - 9U < 2) || (iVar48 == 0x20)) goto LAB_00e4ab40;
        }
        iVar29 = iVar25;
        do {
          bVar51 = false;
          if (iVar42 < iVar29) {
LAB_00e49e3f:
            if (iVar25 <= iVar42) goto LAB_00e4ab56;
            bVar49 = false;
            fVar53 = 0.0;
            iVar48 = iVar42;
            do {
              if (bVar49) {
                bVar49 = *(int *)(arStack_10048 + (long)iVar48 * 4) != 0x3e;
              }
              else {
                lVar31 = (long)iVar48;
                iVar47 = *(int *)(arStack_10048 + lVar31 * 4);
                if (iVar47 == 0x3c) {
                  iVar47 = iVar48 + 5;
                  if (((((iVar47 < iVar29) && (iVar47 < iVar25)) && (aiStack_10044[lVar31] == 0x69))
                      && ((aiStack_10044[lVar31 + 1] == 0x6d && (aiStack_10044[lVar31 + 2] == 0x67))
                         )) && (aiStack_10044[lVar31 + 3] == 0x3d)) {
                    rglString::rglString(arStack_100e8);
                    piVar32 = aiStack_10044 + lVar31 + 4;
                    for (iVar48 = iVar47; (iVar48 < iVar25 && (iVar48 < iVar29));
                        iVar48 = iVar48 + 1) {
                    /* try { // try from 00e4ad7a to 00e4ad7e has its CatchHandler @ 00e4d7c0 */
                      rglString::append(arStack_100e8,(char)*piVar32);
                      piVar32 = piVar32 + 1;
                      if (*piVar32 == 0x3e) {
                        iVar48 = iVar48 + 2;
                        rglString::~rglString(arStack_100e8);
                        goto joined_r0x00e49e74;
                      }
                    }
                    rglString::~rglString(arStack_100e8);
                  }
                  else {
                    bVar49 = true;
                  }
                }
                else if (iVar47 == 9) {
                  fVar53 = (float)(int)(fVar53 * 4.0) * 0.25 + 0.4;
                }
                else {
                  if (iVar47 < 0x200) {
                    prVar19 = this + (long)iVar47 * 0x1c + 0x70;
                  }
                  else {
                    for (puVar23 = *(undefined8 **)
                                    (*(long *)(this + 0x50) +
                                    ((ulong)(long)iVar47 %
                                    (ulong)(*(long *)(this + 0x58) - *(long *)(this + 0x50) >> 3)) *
                                    8); puVar23 != (undefined8 *)0x0;
                        puVar23 = (undefined8 *)*puVar23) {
                      if (iVar47 == *(int *)(puVar23 + 1)) {
                        prVar19 = (rglFont *)((long)puVar23 + 0xc);
                        goto LAB_00e4aac1;
                      }
                    }
                    prVar19 = this + 0x2c;
                  }
LAB_00e4aac1:
                  fVar53 = *(float *)(prVar19 + 0x10) + *(float *)(prVar19 + 0x18) + fVar53;
                }
              }
joined_r0x00e49e74:
              iVar48 = iVar48 + 1;
            } while ((iVar48 < iVar29) && (iVar48 < iVar25));
            iVar25 = iStack_10134;
          }
          else {
LAB_00e4ab56:
            fVar53 = 0.0;
          }
          fVar54 = 0.0;
          if ((param_8 & 0x10000) != 0) {
            fVar54 = *(float *)param_3 * 0.5;
          }
          fVar54 = fVar54 + fVar53 * fStack_101f0;
          if ((!bVar50) && (*param_7 - *param_6 < fVar54)) break;
          fStack_101d0 = fVar54;
          iStack_101f4 = iVar29;
          if ((iVar25 <= iVar29) || (bVar50 = false, bVar51)) break;
          if (iVar29 < iVar25) goto LAB_00e49de0;
LAB_00e4acad:
          iVar29 = iStack_101f4;
          fStack_101d0 = fVar54;
        } while( true );
      }
      if (((param_8 & 0x18) == 0) || ((param_8 & 0x300) == 0x200)) {
        fStack_101ec = 0.0;
        if ((param_8 & 0x10000) != 0) {
          fStack_101ec = *(float *)param_3 * 0.25;
        }
        fStack_101ec = fStack_101ec + (*param_6 - fStack_10150);
      }
      else if ((param_8 & 0x10) == 0) {
        if ((param_8 & 8) != 0) {
          fStack_101ec = 0.0;
          if ((param_8 & 0x10000) != 0) {
            fStack_101ec = *(float *)param_3 * 0.25;
          }
          fStack_101ec = ((*param_6 + *param_7) - fStack_101d0) - fStack_101ec;
        }
      }
      else {
        fStack_101ec = (*param_6 + *param_7) * 0.5 - fStack_101d0 * 0.5;
      }
      fVar54 = fStack_101ec / fStack_101f0;
      for (; iVar42 < iStack_101f4; iVar42 = iVar42 + 1) {
        iVar25 = *(int *)(arStack_10048 + (long)iVar42 * 4);
        lVar31 = (long)iVar25;
        if (iVar25 < 0x200) {
          if (iVar25 != 10) {
            prStack_10200 = this + (long)iVar25 * 0x1c + 0x70;
            if (iVar25 != 9) {
LAB_00e4a02a:
              if (iVar25 == 0x3c) goto LAB_00e4ab82;
              goto LAB_00e4a038;
            }
            fStack_101ec = ((float)(int)((fStack_101ec / fStack_101f0 - fVar54) * 4.0) * 0.25 +
                            *(float *)(this + 0x3870) * 0.25 + fVar54) * fStack_101f0;
          }
        }
        else {
          for (puVar23 = *(undefined8 **)
                          (*(long *)(this + 0x50) +
                          ((ulong)(long)iVar25 %
                          (ulong)(*(long *)(this + 0x58) - *(long *)(this + 0x50) >> 3)) * 8);
              puVar23 != (undefined8 *)0x0; puVar23 = (undefined8 *)*puVar23) {
            if (iVar25 == *(int *)(puVar23 + 1)) {
              prStack_10200 = (rglFont *)((long)puVar23 + 0xc);
              goto LAB_00e4a02a;
            }
          }
          prStack_10200 = this + 0x2c;
          if (iVar25 == 0x3c) {
LAB_00e4ab82:
            if ((((iVar42 + 5 < iStack_10134) &&
                 (*(int *)(arStack_10048 + (long)(iVar42 + 1) * 4) == 0x69)) &&
                (*(int *)(arStack_10048 + (long)(iVar42 + 2) * 4) == 0x6d)) &&
               ((*(int *)(arStack_10048 + (long)(iVar42 + 3) * 4) == 0x67 &&
                (*(int *)(arStack_10048 + (long)(iVar42 + 4) * 4) == 0x3d)))) {
              rglString::rglString(arStack_100e8);
              iVar42 = iVar42 + 5;
              while( true ) {
                lVar31 = (long)iVar42;
                if ((iStack_101f4 <= iVar42) || (*(int *)(arStack_10048 + lVar31 * 4) == 0x3e))
                break;
                iVar42 = iVar42 + 1;
                    /* try { // try from 00e4c776 to 00e4c7b9 has its CatchHandler @ 00e4d497 */
                rglString::append(arStack_100e8,(char)*(int *)(arStack_10048 + lVar31 * 4));
              }
              rglString::replace_spaces_with_underscores(arStack_100e8);
              if (iVar42 < iStack_101f4) {
                lStack_100f0 = rglResource_manager::get_mesh
                                         ((rglResource_manager *)rgl_rm,arStack_100e8);
                fStack_100f4 = fStack_10164;
                fStack_100f8 = fStack_101ec;
                if (puStack_10110 == puStack_10108) {
                    /* try { // try from 00e4d4d1 to 00e4d4d5 has its CatchHandler @ 00e4d497 */
                  std::vector<image_inside_font_data,std::allocator<image_inside_font_data>>::
                  _M_emplace_back_aux<image_inside_font_data_const&>
                            ((vector<image_inside_font_data,std::allocator<image_inside_font_data>>
                              *)&pvStack_10118,(image_inside_font_data *)&fStack_100f8);
                }
                else {
                  if (puStack_10110 != (undefined8 *)0x0) {
                    *puStack_10110 = CONCAT44(fStack_10164,fStack_101ec);
                    puStack_10110[1] = lStack_100f0;
                  }
                  puStack_10110 = puStack_10110 + 2;
                }
                fStack_101ec = (*(float *)(lStack_100f0 + 0x3a4) - *(float *)(lStack_100f0 + 0x394))
                               * fVar52 + fStack_101ec;
                rglString::~rglString(arStack_100e8);
                goto LAB_00e4a83a;
              }
              rglString::~rglString(arStack_100e8);
              lVar31 = (long)*(int *)(arStack_10048 + lVar31 * 4);
              goto LAB_00e4a038;
            }
            lVar31 = 0x3c;
            fStack_101ec = fStack_101f0 * *(float *)(prStack_10200 + 0x10) + fStack_101ec;
LAB_00e4abcd:
            prVar19 = this + lVar31 * 0x1c + 0x70;
          }
          else {
LAB_00e4a038:
            iVar25 = (int)lVar31;
            fStack_101ec = fStack_101f0 * *(float *)(prStack_10200 + 0x10) + fStack_101ec;
            if (iVar25 < 0x200) goto LAB_00e4abcd;
            for (puVar23 = *(undefined8 **)
                            (*(long *)(this + 0x50) +
                            ((ulong)(long)iVar25 %
                            (ulong)(*(long *)(this + 0x58) - *(long *)(this + 0x50) >> 3)) * 8);
                puVar23 != (undefined8 *)0x0; puVar23 = (undefined8 *)*puVar23) {
              if (*(int *)(puVar23 + 1) == iVar25) {
                prVar19 = (rglFont *)((long)puVar23 + 0xc);
                goto LAB_00e4a0a5;
              }
            }
            prVar19 = this + 0x2c;
          }
LAB_00e4a0a5:
          prVar16 = prStack_10130;
          fVar53 = *(float *)(prVar19 + 8);
          fStack_101c0 = *(float *)prVar19;
          fVar4 = *param_6;
          fVar58 = fStack_101f0 * (fVar53 - fStack_101c0) + fStack_101ec;
          if ((fVar4 < fVar58) && (fVar5 = *param_7, fStack_101ec < fVar5)) {
            if (fVar4 <= fStack_101ec) {
              fVar4 = fStack_101ec;
            }
            else {
              fStack_101c0 = fVar53 - ((fVar53 - fStack_101c0) * (fVar58 - fVar4)) /
                                      (fVar58 - fStack_101ec);
            }
            if (fVar5 < fVar58) {
              fVar53 = ((fVar5 - fVar4) * (fVar53 - fStack_101c0)) / (fVar58 - fVar4) + fStack_101c0
              ;
              fVar58 = fVar5;
            }
            fVar5 = *(float *)(prVar19 + 0xc);
            fVar6 = *(float *)(prVar19 + 4);
            fVar56 = *(float *)(prVar19 + 0x14);
            if (prStack_10130[0x231] == (rglMesh)0x0) {
              std::vector<rglCorner,std::allocator<rglCorner>>::operator=
                        ((vector<rglCorner,std::allocator<rglCorner>> *)(prStack_10130 + 0x1b8),
                         (vector *)(*(long *)(prStack_10130 + 0xb0) + 0x1b8));
              std::vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>>::operator=
                        ((vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>> *)
                         (prVar16 + 0x1d0),(vector *)(*(long *)(prVar16 + 0xb0) + 0x1d0));
              std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::operator=
                        ((vector<rglMesh_vertex,std::allocator<rglMesh_vertex>> *)(prVar16 + 0x1e8),
                         (vector *)(*(long *)(prVar16 + 0xb0) + 0x1e8));
              std::vector<rglVertex_group,std::allocator<rglVertex_group>>::operator=
                        ((vector<rglVertex_group,std::allocator<rglVertex_group>> *)
                         (prVar16 + 0x200),(vector *)(*(long *)(prVar16 + 0xb0) + 0x200));
              lVar31 = *(long *)(prVar16 + 0xb0);
              *(undefined4 *)(prVar16 + 0x270) = *(undefined4 *)(lVar31 + 0x270);
              if (*(void **)(prVar16 + 0x268) != (void *)0x0) {
                operator_delete__(*(void **)(prVar16 + 0x268));
                *(undefined8 *)(prVar16 + 0x268) = 0;
              }
              puVar23 = *(undefined8 **)(prVar16 + 0x260);
              if (puVar23 != (undefined8 *)0x0) {
                puVar44 = puVar23 + puVar23[-1] * 6;
                if (puVar44 != puVar23) {
                  do {
                    puVar23 = puVar44 + -6;
                    if ((void *)puVar44[-3] != (void *)0x0) {
                      ::operator_delete((void *)puVar44[-3]);
                    }
                    if ((void *)*puVar23 != (void *)0x0) {
                      ::operator_delete((void *)*puVar23);
                    }
                    puVar44 = puVar23;
                  } while (*(undefined8 **)(prVar16 + 0x260) != puVar23);
                }
                operator_delete__(puVar23 + -1);
                *(undefined8 *)(prVar16 + 0x260) = 0;
              }
              if (*(int *)(lVar31 + 0x270) != 0) {
                if (0x1fc0000000000000 < (ulong)(long)*(int *)(prVar16 + 0x270)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00e4d7bb to 00e4d7d8 has its CatchHandler @ 00e4d5d1 */
                  __cxa_throw_bad_array_new_length();
                }
                pvVar20 = operator_new__((long)*(int *)(prVar16 + 0x270) * 4);
                uVar37 = (ulong)*(int *)(prVar16 + 0x270);
                *(void **)(prVar16 + 0x268) = pvVar20;
                uVar27 = 0xffffffffffffffff;
                if (uVar37 < 0x2a8000000000001) {
                  uVar27 = uVar37 * 0x30 + 8;
                }
                puVar21 = operator_new__(uVar27);
                puVar33 = puVar21 + 1;
                uVar27 = 0;
                *puVar21 = uVar37;
                puVar21 = puVar33;
                if (uVar37 != 0) {
                  do {
                    uVar27 = uVar27 + 1;
                    *puVar21 = 0;
                    puVar21[1] = 0;
                    puVar21[2] = 0;
                    puVar21[3] = 0;
                    puVar21[4] = 0;
                    puVar21[5] = 0;
                    puVar21 = puVar21 + 6;
                  } while (uVar37 != uVar27);
                }
                iVar25 = *(int *)(prVar16 + 0x270);
                *(ulong **)(prVar16 + 0x260) = puVar33;
                if (0 < iVar25) {
                  lVar26 = 0;
                  iStack_101e8 = 0;
                  do {
                    pvVar34 = (vector<rglTrueVec3,std::allocator<rglTrueVec3>> *)
                              ((long)puVar33 + lVar26);
                    plVar45 = (long *)(lVar26 + *(long *)(lVar31 + 0x260));
                    lVar43 = *plVar45;
                    lVar22 = *(long *)(pvVar34 + 8) - *(long *)pvVar34 >> 2;
                    uVar27 = lVar22 * -0x5555555555555555;
                    uVar37 = (plVar45[1] - lVar43 >> 2) * -0x5555555555555555;
                    if (uVar27 < uVar37) {
                      std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                                (pvVar34,uVar37 + lVar22 * 0x5555555555555555);
LAB_00e4b3a4:
                      lVar43 = *plVar45;
                      uVar37 = (plVar45[1] - lVar43 >> 2) * -0x5555555555555555;
                    }
                    else if (uVar37 < uVar27) {
                      *(long *)(pvVar34 + 8) = (plVar45[1] - lVar43) + *(long *)pvVar34;
                      goto LAB_00e4b3a4;
                    }
                    if (uVar37 != 0) {
                      lVar22 = *(long *)pvVar34;
                      uVar27 = 0;
                      do {
                        *(undefined8 *)(lVar22 + uVar27 * 0xc) =
                             *(undefined8 *)(lVar43 + uVar27 * 0xc);
                        *(undefined4 *)(lVar22 + 8 + uVar27 * 0xc) =
                             *(undefined4 *)(lVar43 + 8 + uVar27 * 0xc);
                        uVar27 = (ulong)((int)uVar27 + 1);
                      } while (uVar27 < uVar37);
                    }
                    lVar43 = plVar45[3];
                    lVar22 = *(long *)(pvVar34 + 0x20) - *(long *)(pvVar34 + 0x18) >> 2;
                    uVar37 = (plVar45[4] - lVar43 >> 2) * -0x5555555555555555;
                    uVar27 = lVar22 * -0x5555555555555555;
                    if (uVar27 < uVar37) {
                      std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                                (pvVar34 + 0x18,uVar37 + lVar22 * 0x5555555555555555);
LAB_00e4b42b:
                      lVar43 = plVar45[3];
                      uVar37 = (plVar45[4] - lVar43 >> 2) * -0x5555555555555555;
                    }
                    else if (uVar37 < uVar27) {
                      *(long *)(pvVar34 + 0x20) = (plVar45[4] - lVar43) + *(long *)(pvVar34 + 0x18);
                      goto LAB_00e4b42b;
                    }
                    if (uVar37 != 0) {
                      lVar22 = *(long *)(pvVar34 + 0x18);
                      uVar27 = 0;
                      do {
                        *(undefined8 *)(lVar22 + uVar27 * 0xc) =
                             *(undefined8 *)(lVar43 + uVar27 * 0xc);
                        *(undefined4 *)(lVar22 + 8 + uVar27 * 0xc) =
                             *(undefined4 *)(lVar43 + 8 + uVar27 * 0xc);
                        uVar27 = (ulong)((int)uVar27 + 1);
                      } while (uVar27 < uVar37);
                    }
                    iStack_101e8 = iStack_101e8 + 1;
                    iVar25 = *(int *)(prVar16 + 0x270);
                    lVar26 = lVar26 + 0x30;
                    if (iVar25 <= iStack_101e8) break;
                    puVar33 = *(ulong **)(prVar16 + 0x260);
                  } while( true );
                }
                memcpy(*(void **)(prVar16 + 0x268),*(void **)(lVar31 + 0x268),(long)iVar25 * 4);
              }
              prVar16[0x231] = (rglMesh)0x1;
            }
            this_00 = (vector<rglMesh_vertex,std::allocator<rglMesh_vertex>> *)(prVar16 + 0x1e8);
            lVar31 = *(long *)this_00;
            lVar26 = *(long *)(prVar16 + 0x1f0) - lVar31 >> 3;
            uVar27 = lVar26 * -0x5555555555555555;
            uVar37 = (ulong)((int)uVar27 + 1);
            if (uVar27 < uVar37) {
              std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::_M_default_append
                        (this_00,uVar37 + lVar26 * 0x5555555555555555);
              lVar31 = *(long *)(prVar16 + 0x1e8);
            }
            else if (uVar37 < uVar27) {
              *(ulong *)(prVar16 + 0x1f0) = lVar31 + uVar37 * 0x18;
            }
            rVar8 = prVar16[0x231];
            pfVar46 = (float *)(lVar31 + (long)(int)uVar27 * 0x18);
            fVar55 = (fVar5 - fVar6) * fStack_10158;
            pfVar46[2] = fVar57;
            pfVar46[5] = fVar57;
            *pfVar46 = fVar4;
            pfVar46[3] = fVar4;
            fVar56 = (fVar56 * fStack_10158 - fVar55) + fStack_10164;
            pfVar46[1] = fVar56;
            pfVar46[4] = fVar56;
            if (rVar8 == (rglMesh)0x0) {
                    /* try { // try from 00e4add4 to 00e4c75a has its CatchHandler @ 00e4d5d1 */
              std::vector<rglCorner,std::allocator<rglCorner>>::operator=
                        ((vector<rglCorner,std::allocator<rglCorner>> *)(prVar16 + 0x1b8),
                         (vector *)(*(long *)(prVar16 + 0xb0) + 0x1b8));
              std::vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>>::operator=
                        ((vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>> *)
                         (prVar16 + 0x1d0),(vector *)(*(long *)(prVar16 + 0xb0) + 0x1d0));
              std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::operator=
                        (this_00,(vector *)(*(long *)(prVar16 + 0xb0) + 0x1e8));
              std::vector<rglVertex_group,std::allocator<rglVertex_group>>::operator=
                        ((vector<rglVertex_group,std::allocator<rglVertex_group>> *)
                         (prVar16 + 0x200),(vector *)(*(long *)(prVar16 + 0xb0) + 0x200));
              lVar31 = *(long *)(prVar16 + 0xb0);
              *(undefined4 *)(prVar16 + 0x270) = *(undefined4 *)(lVar31 + 0x270);
              if (*(void **)(prVar16 + 0x268) != (void *)0x0) {
                operator_delete__(*(void **)(prVar16 + 0x268));
                *(undefined8 *)(prVar16 + 0x268) = 0;
              }
              puVar23 = *(undefined8 **)(prVar16 + 0x260);
              if (puVar23 != (undefined8 *)0x0) {
                puVar44 = puVar23 + puVar23[-1] * 6;
                if (puVar44 != puVar23) {
                  do {
                    puVar23 = puVar44 + -6;
                    if ((void *)puVar44[-3] != (void *)0x0) {
                      ::operator_delete((void *)puVar44[-3]);
                    }
                    if ((void *)*puVar23 != (void *)0x0) {
                      ::operator_delete((void *)*puVar23);
                    }
                    puVar44 = puVar23;
                  } while (*(undefined8 **)(prVar16 + 0x260) != puVar23);
                }
                operator_delete__(puVar23 + -1);
                *(undefined8 *)(prVar16 + 0x260) = 0;
              }
              if (*(int *)(lVar31 + 0x270) != 0) {
                if (0x1fc0000000000000 < (ulong)(long)*(int *)(prVar16 + 0x270)) {
                    /* WARNING: Subroutine does not return */
                  __cxa_throw_bad_array_new_length();
                }
                pvVar20 = operator_new__((long)*(int *)(prVar16 + 0x270) * 4);
                uVar38 = (ulong)*(int *)(prVar16 + 0x270);
                *(void **)(prVar16 + 0x268) = pvVar20;
                uVar37 = 0xffffffffffffffff;
                if (uVar38 < 0x2a8000000000001) {
                  uVar37 = uVar38 * 0x30 + 8;
                }
                puVar21 = operator_new__(uVar37);
                puVar33 = puVar21 + 1;
                uVar37 = 0;
                *puVar21 = uVar38;
                puVar21 = puVar33;
                if (uVar38 != 0) {
                  do {
                    uVar37 = uVar37 + 1;
                    *puVar21 = 0;
                    puVar21[1] = 0;
                    puVar21[2] = 0;
                    puVar21[3] = 0;
                    puVar21[4] = 0;
                    puVar21[5] = 0;
                    puVar21 = puVar21 + 6;
                  } while (uVar38 != uVar37);
                }
                iVar25 = *(int *)(prVar16 + 0x270);
                *(ulong **)(prVar16 + 0x260) = puVar33;
                if (0 < iVar25) {
                  lVar26 = 0;
                  iStack_101e8 = 0;
                  do {
                    pvVar34 = (vector<rglTrueVec3,std::allocator<rglTrueVec3>> *)
                              ((long)puVar33 + lVar26);
                    plVar45 = (long *)(lVar26 + *(long *)(lVar31 + 0x260));
                    lVar43 = *plVar45;
                    lVar22 = *(long *)(pvVar34 + 8) - *(long *)pvVar34 >> 2;
                    uVar37 = lVar22 * -0x5555555555555555;
                    uVar38 = (plVar45[1] - lVar43 >> 2) * -0x5555555555555555;
                    if (uVar37 < uVar38) {
                      std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                                (pvVar34,uVar38 + lVar22 * 0x5555555555555555);
LAB_00e4b004:
                      lVar43 = *plVar45;
                      uVar38 = (plVar45[1] - lVar43 >> 2) * -0x5555555555555555;
                    }
                    else if (uVar38 < uVar37) {
                      *(long *)(pvVar34 + 8) = (plVar45[1] - lVar43) + *(long *)pvVar34;
                      goto LAB_00e4b004;
                    }
                    if (uVar38 != 0) {
                      lVar22 = *(long *)pvVar34;
                      uVar37 = 0;
                      do {
                        *(undefined8 *)(lVar22 + uVar37 * 0xc) =
                             *(undefined8 *)(lVar43 + uVar37 * 0xc);
                        *(undefined4 *)(lVar22 + 8 + uVar37 * 0xc) =
                             *(undefined4 *)(lVar43 + 8 + uVar37 * 0xc);
                        uVar37 = (ulong)((int)uVar37 + 1);
                      } while (uVar37 < uVar38);
                    }
                    lVar43 = plVar45[3];
                    lVar22 = *(long *)(pvVar34 + 0x20) - *(long *)(pvVar34 + 0x18) >> 2;
                    uVar38 = (plVar45[4] - lVar43 >> 2) * -0x5555555555555555;
                    uVar37 = lVar22 * -0x5555555555555555;
                    if (uVar37 < uVar38) {
                      std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                                (pvVar34 + 0x18,uVar38 + lVar22 * 0x5555555555555555);
LAB_00e4b08b:
                      lVar43 = plVar45[3];
                      uVar38 = (plVar45[4] - lVar43 >> 2) * -0x5555555555555555;
                    }
                    else if (uVar38 < uVar37) {
                      *(long *)(pvVar34 + 0x20) = (plVar45[4] - lVar43) + *(long *)(pvVar34 + 0x18);
                      goto LAB_00e4b08b;
                    }
                    if (uVar38 != 0) {
                      lVar22 = *(long *)(pvVar34 + 0x18);
                      uVar37 = 0;
                      do {
                        *(undefined8 *)(lVar22 + uVar37 * 0xc) =
                             *(undefined8 *)(lVar43 + uVar37 * 0xc);
                        *(undefined4 *)(lVar22 + 8 + uVar37 * 0xc) =
                             *(undefined4 *)(lVar43 + 8 + uVar37 * 0xc);
                        uVar37 = (ulong)((int)uVar37 + 1);
                      } while (uVar37 < uVar38);
                    }
                    iStack_101e8 = iStack_101e8 + 1;
                    iVar25 = *(int *)(prVar16 + 0x270);
                    lVar26 = lVar26 + 0x30;
                    if (iVar25 <= iStack_101e8) break;
                    puVar33 = *(ulong **)(prVar16 + 0x260);
                  } while( true );
                }
                memcpy(*(void **)(prVar16 + 0x268),*(void **)(lVar31 + 0x268),(long)iVar25 * 4);
              }
              prVar16[0x231] = (rglMesh)0x1;
              lVar31 = *(long *)(prVar16 + 0x1e8);
            }
            lVar26 = *(long *)(prVar16 + 0x1f0) - lVar31 >> 3;
            uVar37 = lVar26 * -0x5555555555555555;
            uVar38 = (ulong)((int)uVar37 + 1);
            if (uVar37 < uVar38) {
              std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::_M_default_append
                        (this_00,uVar38 + lVar26 * 0x5555555555555555);
              lVar31 = *(long *)(prVar16 + 0x1e8);
            }
            else if (uVar38 < uVar37) {
              *(ulong *)(prVar16 + 0x1f0) = lVar31 + uVar38 * 0x18;
            }
            rVar8 = prVar16[0x231];
            pfVar46 = (float *)(lVar31 + (long)(int)uVar37 * 0x18);
            *pfVar46 = fVar58;
            pfVar46[1] = fVar56;
            pfVar46[2] = fVar57;
            pfVar46[3] = fVar58;
            pfVar46[4] = fVar56;
            pfVar46[5] = fVar57;
            if (rVar8 == (rglMesh)0x0) {
              std::vector<rglCorner,std::allocator<rglCorner>>::operator=
                        ((vector<rglCorner,std::allocator<rglCorner>> *)(prVar16 + 0x1b8),
                         (vector *)(*(long *)(prVar16 + 0xb0) + 0x1b8));
              std::vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>>::operator=
                        ((vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>> *)
                         (prVar16 + 0x1d0),(vector *)(*(long *)(prVar16 + 0xb0) + 0x1d0));
              std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::operator=
                        (this_00,(vector *)(*(long *)(prVar16 + 0xb0) + 0x1e8));
              std::vector<rglVertex_group,std::allocator<rglVertex_group>>::operator=
                        ((vector<rglVertex_group,std::allocator<rglVertex_group>> *)
                         (prVar16 + 0x200),(vector *)(*(long *)(prVar16 + 0xb0) + 0x200));
              lVar31 = *(long *)(prVar16 + 0xb0);
              *(undefined4 *)(prVar16 + 0x270) = *(undefined4 *)(lVar31 + 0x270);
              if (*(void **)(prVar16 + 0x268) != (void *)0x0) {
                operator_delete__(*(void **)(prVar16 + 0x268));
                *(undefined8 *)(prVar16 + 0x268) = 0;
              }
              puVar23 = *(undefined8 **)(prVar16 + 0x260);
              if (puVar23 != (undefined8 *)0x0) {
                puVar44 = puVar23 + puVar23[-1] * 6;
                if (puVar44 != puVar23) {
                  do {
                    puVar23 = puVar44 + -6;
                    if ((void *)puVar44[-3] != (void *)0x0) {
                      ::operator_delete((void *)puVar44[-3]);
                    }
                    if ((void *)*puVar23 != (void *)0x0) {
                      ::operator_delete((void *)*puVar23);
                    }
                    puVar44 = puVar23;
                  } while (*(undefined8 **)(prVar16 + 0x260) != puVar23);
                }
                operator_delete__(puVar23 + -1);
                *(undefined8 *)(prVar16 + 0x260) = 0;
              }
              if (*(int *)(lVar31 + 0x270) != 0) {
                if (0x1fc0000000000000 < (ulong)(long)*(int *)(prVar16 + 0x270)) {
                    /* WARNING: Subroutine does not return */
                  __cxa_throw_bad_array_new_length();
                }
                pvVar20 = operator_new__((long)*(int *)(prVar16 + 0x270) * 4);
                uVar39 = (ulong)*(int *)(prVar16 + 0x270);
                *(void **)(prVar16 + 0x268) = pvVar20;
                uVar38 = 0xffffffffffffffff;
                if (uVar39 < 0x2a8000000000001) {
                  uVar38 = uVar39 * 0x30 + 8;
                }
                puVar21 = operator_new__(uVar38);
                puVar33 = puVar21 + 1;
                uVar38 = 0;
                *puVar21 = uVar39;
                puVar21 = puVar33;
                if (uVar39 != 0) {
                  do {
                    uVar38 = uVar38 + 1;
                    *puVar21 = 0;
                    puVar21[1] = 0;
                    puVar21[2] = 0;
                    puVar21[3] = 0;
                    puVar21[4] = 0;
                    puVar21[5] = 0;
                    puVar21 = puVar21 + 6;
                  } while (uVar38 != uVar39);
                }
                iVar25 = *(int *)(prVar16 + 0x270);
                *(ulong **)(prVar16 + 0x260) = puVar33;
                if (0 < iVar25) {
                  lVar26 = 0;
                  iStack_101e8 = 0;
                  do {
                    pvVar34 = (vector<rglTrueVec3,std::allocator<rglTrueVec3>> *)
                              ((long)puVar33 + lVar26);
                    plVar45 = (long *)(lVar26 + *(long *)(lVar31 + 0x260));
                    lVar43 = *plVar45;
                    lVar22 = *(long *)(pvVar34 + 8) - *(long *)pvVar34 >> 2;
                    uVar38 = lVar22 * -0x5555555555555555;
                    uVar39 = (plVar45[1] - lVar43 >> 2) * -0x5555555555555555;
                    if (uVar38 < uVar39) {
                      std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                                (pvVar34,uVar39 + lVar22 * 0x5555555555555555);
LAB_00e4c5c4:
                      lVar43 = *plVar45;
                      uVar39 = (plVar45[1] - lVar43 >> 2) * -0x5555555555555555;
                    }
                    else if (uVar39 < uVar38) {
                      *(long *)(pvVar34 + 8) = (plVar45[1] - lVar43) + *(long *)pvVar34;
                      goto LAB_00e4c5c4;
                    }
                    if (uVar39 != 0) {
                      lVar22 = *(long *)pvVar34;
                      uVar38 = 0;
                      do {
                        *(undefined8 *)(lVar22 + uVar38 * 0xc) =
                             *(undefined8 *)(lVar43 + uVar38 * 0xc);
                        *(undefined4 *)(lVar22 + 8 + uVar38 * 0xc) =
                             *(undefined4 *)(lVar43 + 8 + uVar38 * 0xc);
                        uVar38 = (ulong)((int)uVar38 + 1);
                      } while (uVar38 < uVar39);
                    }
                    lVar43 = plVar45[3];
                    lVar22 = *(long *)(pvVar34 + 0x20) - *(long *)(pvVar34 + 0x18) >> 2;
                    uVar39 = (plVar45[4] - lVar43 >> 2) * -0x5555555555555555;
                    uVar38 = lVar22 * -0x5555555555555555;
                    if (uVar38 < uVar39) {
                      std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                                (pvVar34 + 0x18,uVar39 + lVar22 * 0x5555555555555555);
LAB_00e4c64b:
                      lVar43 = plVar45[3];
                      uVar39 = (plVar45[4] - lVar43 >> 2) * -0x5555555555555555;
                    }
                    else if (uVar39 < uVar38) {
                      *(long *)(pvVar34 + 0x20) = (plVar45[4] - lVar43) + *(long *)(pvVar34 + 0x18);
                      goto LAB_00e4c64b;
                    }
                    if (uVar39 != 0) {
                      lVar22 = *(long *)(pvVar34 + 0x18);
                      uVar38 = 0;
                      do {
                        *(undefined8 *)(lVar22 + uVar38 * 0xc) =
                             *(undefined8 *)(lVar43 + uVar38 * 0xc);
                        *(undefined4 *)(lVar22 + 8 + uVar38 * 0xc) =
                             *(undefined4 *)(lVar43 + 8 + uVar38 * 0xc);
                        uVar38 = (ulong)((int)uVar38 + 1);
                      } while (uVar38 < uVar39);
                    }
                    iStack_101e8 = iStack_101e8 + 1;
                    iVar25 = *(int *)(prVar16 + 0x270);
                    lVar26 = lVar26 + 0x30;
                    if (iVar25 <= iStack_101e8) break;
                    puVar33 = *(ulong **)(prVar16 + 0x260);
                  } while( true );
                }
                memcpy(*(void **)(prVar16 + 0x268),*(void **)(lVar31 + 0x268),(long)iVar25 * 4);
              }
              prVar16[0x231] = (rglMesh)0x1;
              lVar31 = *(long *)(prVar16 + 0x1e8);
            }
            lVar26 = *(long *)(prVar16 + 0x1f0) - lVar31 >> 3;
            uVar38 = lVar26 * -0x5555555555555555;
            uVar39 = (ulong)((int)uVar38 + 1);
            if (uVar38 < uVar39) {
              std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::_M_default_append
                        (this_00,uVar39 + lVar26 * 0x5555555555555555);
              lVar31 = *(long *)(prVar16 + 0x1e8);
            }
            else if (uVar39 < uVar38) {
              *(ulong *)(prVar16 + 0x1f0) = lVar31 + uVar39 * 0x18;
            }
            fVar55 = fVar55 + fVar56;
            rVar8 = prVar16[0x231];
            pfVar46 = (float *)(lVar31 + (long)(int)uVar38 * 0x18);
            *pfVar46 = fVar58;
            pfVar46[1] = fVar55;
            pfVar46[2] = fVar57;
            pfVar46[3] = fVar58;
            pfVar46[4] = fVar55;
            pfVar46[5] = fVar57;
            if (rVar8 == (rglMesh)0x0) {
              FUN_00e490b0(prVar16);
              lVar31 = *(long *)(prVar16 + 0x1e8);
            }
            lVar26 = *(long *)(prVar16 + 0x1f0) - lVar31 >> 3;
            uVar39 = lVar26 * -0x5555555555555555;
            uVar40 = (ulong)((int)uVar39 + 1);
            if (uVar39 < uVar40) {
              std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::_M_default_append
                        (this_00,uVar40 + lVar26 * 0x5555555555555555);
              lVar31 = *(long *)(prVar16 + 0x1e8);
            }
            else if (uVar40 < uVar39) {
              *(ulong *)(prVar16 + 0x1f0) = lVar31 + uVar40 * 0x18;
            }
            rVar8 = prVar16[0x231];
            pfVar46 = (float *)(lVar31 + (long)(int)uVar39 * 0x18);
            *pfVar46 = fVar4;
            pfVar46[1] = fVar55;
            pfVar46[2] = fVar57;
            pfVar46[3] = fVar4;
            pfVar46[4] = fVar55;
            pfVar46[5] = fVar57;
            this_01 = (vector<rglCorner,std::allocator<rglCorner>> *)(prVar16 + 0x1b8);
            if (rVar8 == (rglMesh)0x0) {
              std::vector<rglCorner,std::allocator<rglCorner>>::operator=
                        (this_01,(vector *)(*(long *)(prVar16 + 0xb0) + 0x1b8));
              std::vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>>::operator=
                        ((vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>> *)
                         (prVar16 + 0x1d0),(vector *)(*(long *)(prVar16 + 0xb0) + 0x1d0));
              std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::operator=
                        (this_00,(vector *)(*(long *)(prVar16 + 0xb0) + 0x1e8));
              std::vector<rglVertex_group,std::allocator<rglVertex_group>>::operator=
                        ((vector<rglVertex_group,std::allocator<rglVertex_group>> *)
                         (prVar16 + 0x200),(vector *)(*(long *)(prVar16 + 0xb0) + 0x200));
              lVar31 = *(long *)(prVar16 + 0xb0);
              *(undefined4 *)(prVar16 + 0x270) = *(undefined4 *)(lVar31 + 0x270);
              if (*(void **)(prVar16 + 0x268) != (void *)0x0) {
                operator_delete__(*(void **)(prVar16 + 0x268));
                *(undefined8 *)(prVar16 + 0x268) = 0;
              }
              puVar23 = *(undefined8 **)(prVar16 + 0x260);
              if (puVar23 != (undefined8 *)0x0) {
                puVar35 = puVar23 + puVar23[-1] * 6;
                puVar44 = puVar35;
                if (puVar23 != puVar35) {
                  do {
                    puVar35 = puVar44 + -6;
                    if ((void *)puVar44[-3] != (void *)0x0) {
                      ::operator_delete((void *)puVar44[-3]);
                    }
                    if ((void *)*puVar35 != (void *)0x0) {
                      ::operator_delete((void *)*puVar35);
                    }
                    puVar44 = puVar35;
                  } while (*(undefined8 **)(prVar16 + 0x260) != puVar35);
                }
                operator_delete__(puVar35 + -1);
                *(undefined8 *)(prVar16 + 0x260) = 0;
              }
              if (*(int *)(lVar31 + 0x270) != 0) {
                if (0x1fc0000000000000 < (ulong)(long)*(int *)(prVar16 + 0x270)) {
                    /* WARNING: Subroutine does not return */
                  __cxa_throw_bad_array_new_length();
                }
                pvVar20 = operator_new__((long)*(int *)(prVar16 + 0x270) * 4);
                uVar41 = (ulong)*(int *)(prVar16 + 0x270);
                *(void **)(prVar16 + 0x268) = pvVar20;
                uVar40 = 0xffffffffffffffff;
                if (uVar41 < 0x2a8000000000001) {
                  uVar40 = uVar41 * 0x30 + 8;
                }
                puVar21 = operator_new__(uVar40);
                puVar33 = puVar21 + 1;
                uVar40 = 0;
                *puVar21 = uVar41;
                puVar21 = puVar33;
                if (uVar41 != 0) {
                  do {
                    uVar40 = uVar40 + 1;
                    *puVar21 = 0;
                    puVar21[1] = 0;
                    puVar21[2] = 0;
                    puVar21[3] = 0;
                    puVar21[4] = 0;
                    puVar21[5] = 0;
                    puVar21 = puVar21 + 6;
                  } while (uVar41 != uVar40);
                }
                iVar25 = *(int *)(prVar16 + 0x270);
                *(ulong **)(prVar16 + 0x260) = puVar33;
                if (0 < iVar25) {
                  lVar26 = 0;
                  iStack_101e8 = 0;
                  do {
                    pvVar34 = (vector<rglTrueVec3,std::allocator<rglTrueVec3>> *)
                              ((long)puVar33 + lVar26);
                    plVar45 = (long *)(lVar26 + *(long *)(lVar31 + 0x260));
                    lVar43 = *plVar45;
                    lVar22 = *(long *)(pvVar34 + 8) - *(long *)pvVar34 >> 2;
                    uVar40 = lVar22 * -0x5555555555555555;
                    uVar41 = (plVar45[1] - lVar43 >> 2) * -0x5555555555555555;
                    if (uVar40 < uVar41) {
                      std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                                (pvVar34,uVar41 + lVar22 * 0x5555555555555555);
LAB_00e4c224:
                      lVar43 = *plVar45;
                      uVar41 = (plVar45[1] - lVar43 >> 2) * -0x5555555555555555;
                    }
                    else if (uVar41 < uVar40) {
                      *(long *)(pvVar34 + 8) = (plVar45[1] - lVar43) + *(long *)pvVar34;
                      goto LAB_00e4c224;
                    }
                    if (uVar41 != 0) {
                      lVar22 = *(long *)pvVar34;
                      uVar40 = 0;
                      do {
                        *(undefined8 *)(lVar22 + uVar40 * 0xc) =
                             *(undefined8 *)(lVar43 + uVar40 * 0xc);
                        *(undefined4 *)(lVar22 + 8 + uVar40 * 0xc) =
                             *(undefined4 *)(lVar43 + 8 + uVar40 * 0xc);
                        uVar40 = (ulong)((int)uVar40 + 1);
                      } while (uVar40 < uVar41);
                    }
                    lVar43 = plVar45[3];
                    lVar22 = *(long *)(pvVar34 + 0x20) - *(long *)(pvVar34 + 0x18) >> 2;
                    uVar41 = (plVar45[4] - lVar43 >> 2) * -0x5555555555555555;
                    uVar40 = lVar22 * -0x5555555555555555;
                    if (uVar40 < uVar41) {
                      std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                                (pvVar34 + 0x18,uVar41 + lVar22 * 0x5555555555555555);
LAB_00e4c2ab:
                      lVar43 = plVar45[3];
                      uVar41 = (plVar45[4] - lVar43 >> 2) * -0x5555555555555555;
                    }
                    else if (uVar41 < uVar40) {
                      *(long *)(pvVar34 + 0x20) = (plVar45[4] - lVar43) + *(long *)(pvVar34 + 0x18);
                      goto LAB_00e4c2ab;
                    }
                    if (uVar41 != 0) {
                      lVar22 = *(long *)(pvVar34 + 0x18);
                      uVar40 = 0;
                      do {
                        *(undefined8 *)(lVar22 + uVar40 * 0xc) =
                             *(undefined8 *)(lVar43 + uVar40 * 0xc);
                        *(undefined4 *)(lVar22 + 8 + uVar40 * 0xc) =
                             *(undefined4 *)(lVar43 + 8 + uVar40 * 0xc);
                        uVar40 = (ulong)((int)uVar40 + 1);
                      } while (uVar40 < uVar41);
                    }
                    iStack_101e8 = iStack_101e8 + 1;
                    iVar25 = *(int *)(prVar16 + 0x270);
                    lVar26 = lVar26 + 0x30;
                    if (iVar25 <= iStack_101e8) break;
                    puVar33 = *(ulong **)(prVar16 + 0x260);
                  } while( true );
                }
                memcpy(*(void **)(prVar16 + 0x268),*(void **)(lVar31 + 0x268),(long)iVar25 * 4);
              }
              prVar16[0x231] = (rglMesh)0x1;
            }
            lVar31 = *(long *)(prVar16 + 0x1b8);
            lVar26 = *(long *)(prVar16 + 0x1c0) - lVar31 >> 3;
            uVar40 = lVar26 * -0x71c71c71c71c71c7;
            uVar41 = (ulong)((int)uVar40 + 1);
            if (uVar40 < uVar41) {
              std::vector<rglCorner,std::allocator<rglCorner>>::_M_default_append
                        (this_01,uVar41 + lVar26 * 0x71c71c71c71c71c7);
              lVar31 = *(long *)(prVar16 + 0x1b8);
            }
            else if (uVar41 < uVar40) {
              *(ulong *)(prVar16 + 0x1c0) = lVar31 + uVar41 * 0x48;
            }
            uStack_10190 = (undefined2)uVar27;
            rVar8 = prVar16[0x231];
            puVar1 = (undefined4 *)(lVar31 + (long)(int)uVar40 * 0x48);
            *(undefined2 *)(puVar1 + 0xe) = uStack_10190;
            puVar1[0xc] = fStack_101c0;
            puVar1[0xd] = fVar6;
            uVar30 = *param_5;
            puVar1[0x11] = 0;
            puVar1[9] = 0;
            puVar1[10] = 0;
            puVar1[0xb] = 0x3f800000;
            puVar1[0xf] = uVar30;
            *puVar1 = 0;
            puVar1[1] = 0;
            puVar1[2] = 0x3f800000;
            if (rVar8 == (rglMesh)0x0) {
              std::vector<rglCorner,std::allocator<rglCorner>>::operator=
                        (this_01,(vector *)(*(long *)(prVar16 + 0xb0) + 0x1b8));
              std::vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>>::operator=
                        ((vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>> *)
                         (prVar16 + 0x1d0),(vector *)(*(long *)(prVar16 + 0xb0) + 0x1d0));
              std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::operator=
                        (this_00,(vector *)(*(long *)(prVar16 + 0xb0) + 0x1e8));
              std::vector<rglVertex_group,std::allocator<rglVertex_group>>::operator=
                        ((vector<rglVertex_group,std::allocator<rglVertex_group>> *)
                         (prVar16 + 0x200),(vector *)(*(long *)(prVar16 + 0xb0) + 0x200));
              lVar31 = *(long *)(prVar16 + 0xb0);
              *(undefined4 *)(prVar16 + 0x270) = *(undefined4 *)(lVar31 + 0x270);
              if (*(void **)(prVar16 + 0x268) != (void *)0x0) {
                operator_delete__(*(void **)(prVar16 + 0x268));
                *(undefined8 *)(prVar16 + 0x268) = 0;
              }
              puVar23 = *(undefined8 **)(prVar16 + 0x260);
              if (puVar23 != (undefined8 *)0x0) {
                puVar44 = puVar23 + puVar23[-1] * 6;
                if (puVar44 != puVar23) {
                  do {
                    puVar23 = puVar44 + -6;
                    if ((void *)puVar44[-3] != (void *)0x0) {
                      ::operator_delete((void *)puVar44[-3]);
                    }
                    if ((void *)*puVar23 != (void *)0x0) {
                      ::operator_delete((void *)*puVar23);
                    }
                    puVar44 = puVar23;
                  } while (*(undefined8 **)(prVar16 + 0x260) != puVar23);
                }
                operator_delete__(puVar23 + -1);
                *(undefined8 *)(prVar16 + 0x260) = 0;
              }
              if (*(int *)(lVar31 + 0x270) != 0) {
                if (0x1fc0000000000000 < (ulong)(long)*(int *)(prVar16 + 0x270)) {
                    /* WARNING: Subroutine does not return */
                  __cxa_throw_bad_array_new_length();
                }
                pvVar20 = operator_new__((long)*(int *)(prVar16 + 0x270) * 4);
                uVar41 = (ulong)*(int *)(prVar16 + 0x270);
                *(void **)(prVar16 + 0x268) = pvVar20;
                uVar27 = 0xffffffffffffffff;
                if (uVar41 < 0x2a8000000000001) {
                  uVar27 = uVar41 * 0x30 + 8;
                }
                puVar21 = operator_new__(uVar27);
                puVar33 = puVar21 + 1;
                uVar27 = 0;
                *puVar21 = uVar41;
                puVar21 = puVar33;
                if (uVar41 != 0) {
                  do {
                    uVar27 = uVar27 + 1;
                    *puVar21 = 0;
                    puVar21[1] = 0;
                    puVar21[2] = 0;
                    puVar21[3] = 0;
                    puVar21[4] = 0;
                    puVar21[5] = 0;
                    puVar21 = puVar21 + 6;
                  } while (uVar41 != uVar27);
                }
                iVar25 = *(int *)(prVar16 + 0x270);
                *(ulong **)(prVar16 + 0x260) = puVar33;
                if (0 < iVar25) {
                  lVar26 = 0;
                  iStack_101e8 = 0;
                  do {
                    pvVar34 = (vector<rglTrueVec3,std::allocator<rglTrueVec3>> *)
                              ((long)puVar33 + lVar26);
                    plVar45 = (long *)(lVar26 + *(long *)(lVar31 + 0x260));
                    lVar43 = *plVar45;
                    lVar22 = *(long *)(pvVar34 + 8) - *(long *)pvVar34 >> 2;
                    uVar27 = lVar22 * -0x5555555555555555;
                    uVar41 = (plVar45[1] - lVar43 >> 2) * -0x5555555555555555;
                    if (uVar27 < uVar41) {
                      std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                                (pvVar34,uVar41 + lVar22 * 0x5555555555555555);
LAB_00e4be94:
                      lVar43 = *plVar45;
                      uVar41 = (plVar45[1] - lVar43 >> 2) * -0x5555555555555555;
                    }
                    else if (uVar41 < uVar27) {
                      *(long *)(pvVar34 + 8) = (plVar45[1] - lVar43) + *(long *)pvVar34;
                      goto LAB_00e4be94;
                    }
                    if (uVar41 != 0) {
                      lVar22 = *(long *)pvVar34;
                      uVar27 = 0;
                      do {
                        *(undefined8 *)(lVar22 + uVar27 * 0xc) =
                             *(undefined8 *)(lVar43 + uVar27 * 0xc);
                        *(undefined4 *)(lVar22 + 8 + uVar27 * 0xc) =
                             *(undefined4 *)(lVar43 + 8 + uVar27 * 0xc);
                        uVar27 = (ulong)((int)uVar27 + 1);
                      } while (uVar27 < uVar41);
                    }
                    lVar43 = plVar45[3];
                    lVar22 = *(long *)(pvVar34 + 0x20) - *(long *)(pvVar34 + 0x18) >> 2;
                    uVar41 = (plVar45[4] - lVar43 >> 2) * -0x5555555555555555;
                    uVar27 = lVar22 * -0x5555555555555555;
                    if (uVar27 < uVar41) {
                      std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                                (pvVar34 + 0x18,uVar41 + lVar22 * 0x5555555555555555);
LAB_00e4bf1b:
                      lVar43 = plVar45[3];
                      uVar41 = (plVar45[4] - lVar43 >> 2) * -0x5555555555555555;
                    }
                    else if (uVar41 < uVar27) {
                      *(long *)(pvVar34 + 0x20) = (plVar45[4] - lVar43) + *(long *)(pvVar34 + 0x18);
                      goto LAB_00e4bf1b;
                    }
                    if (uVar41 != 0) {
                      lVar22 = *(long *)(pvVar34 + 0x18);
                      uVar27 = 0;
                      do {
                        *(undefined8 *)(lVar22 + uVar27 * 0xc) =
                             *(undefined8 *)(lVar43 + uVar27 * 0xc);
                        *(undefined4 *)(lVar22 + 8 + uVar27 * 0xc) =
                             *(undefined4 *)(lVar43 + 8 + uVar27 * 0xc);
                        uVar27 = (ulong)((int)uVar27 + 1);
                      } while (uVar27 < uVar41);
                    }
                    iStack_101e8 = iStack_101e8 + 1;
                    iVar25 = *(int *)(prVar16 + 0x270);
                    lVar26 = lVar26 + 0x30;
                    if (iVar25 <= iStack_101e8) break;
                    puVar33 = *(ulong **)(prVar16 + 0x260);
                  } while( true );
                }
                memcpy(*(void **)(prVar16 + 0x268),*(void **)(lVar31 + 0x268),(long)iVar25 * 4);
              }
              prVar16[0x231] = (rglMesh)0x1;
              lVar31 = *(long *)(prVar16 + 0x1b8);
            }
            lVar26 = *(long *)(prVar16 + 0x1c0) - lVar31 >> 3;
            uVar27 = lVar26 * -0x71c71c71c71c71c7;
            uVar41 = (ulong)((int)uVar27 + 1);
            if (uVar27 < uVar41) {
              std::vector<rglCorner,std::allocator<rglCorner>>::_M_default_append
                        (this_01,uVar41 + lVar26 * 0x71c71c71c71c71c7);
              lVar31 = *(long *)(prVar16 + 0x1b8);
            }
            else if (uVar41 < uVar27) {
              *(ulong *)(prVar16 + 0x1c0) = lVar31 + uVar41 * 0x48;
            }
            uStack_10188 = (undefined2)uVar37;
            rVar8 = prVar16[0x231];
            puVar1 = (undefined4 *)(lVar31 + (long)(int)uVar27 * 0x48);
            *(undefined2 *)(puVar1 + 0xe) = uStack_10188;
            puVar1[0xc] = fVar53;
            puVar1[0xd] = fVar6;
            uVar30 = *param_5;
            puVar1[0x11] = 0;
            puVar1[9] = 0;
            puVar1[10] = 0;
            puVar1[0xb] = 0x3f800000;
            puVar1[0xf] = uVar30;
            *puVar1 = 0;
            puVar1[1] = 0;
            puVar1[2] = 0x3f800000;
            if (rVar8 == (rglMesh)0x0) {
              std::vector<rglCorner,std::allocator<rglCorner>>::operator=
                        (this_01,(vector *)(*(long *)(prVar16 + 0xb0) + 0x1b8));
              std::vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>>::operator=
                        ((vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>> *)
                         (prVar16 + 0x1d0),(vector *)(*(long *)(prVar16 + 0xb0) + 0x1d0));
              std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::operator=
                        (this_00,(vector *)(*(long *)(prVar16 + 0xb0) + 0x1e8));
              std::vector<rglVertex_group,std::allocator<rglVertex_group>>::operator=
                        ((vector<rglVertex_group,std::allocator<rglVertex_group>> *)
                         (prVar16 + 0x200),(vector *)(*(long *)(prVar16 + 0xb0) + 0x200));
              lVar31 = *(long *)(prVar16 + 0xb0);
              *(undefined4 *)(prVar16 + 0x270) = *(undefined4 *)(lVar31 + 0x270);
              if (*(void **)(prVar16 + 0x268) != (void *)0x0) {
                operator_delete__(*(void **)(prVar16 + 0x268));
                *(undefined8 *)(prVar16 + 0x268) = 0;
              }
              puVar23 = *(undefined8 **)(prVar16 + 0x260);
              if (puVar23 != (undefined8 *)0x0) {
                puVar44 = puVar23 + puVar23[-1] * 6;
                if (puVar44 != puVar23) {
                  do {
                    puVar23 = puVar44 + -6;
                    if ((void *)puVar44[-3] != (void *)0x0) {
                      ::operator_delete((void *)puVar44[-3]);
                    }
                    if ((void *)*puVar23 != (void *)0x0) {
                      ::operator_delete((void *)*puVar23);
                    }
                    puVar44 = puVar23;
                  } while (*(undefined8 **)(prVar16 + 0x260) != puVar23);
                }
                operator_delete__(puVar23 + -1);
                *(undefined8 *)(prVar16 + 0x260) = 0;
              }
              if (*(int *)(lVar31 + 0x270) != 0) {
                if (0x1fc0000000000000 < (ulong)(long)*(int *)(prVar16 + 0x270)) {
                    /* WARNING: Subroutine does not return */
                  __cxa_throw_bad_array_new_length();
                }
                pvVar20 = operator_new__((long)*(int *)(prVar16 + 0x270) * 4);
                uVar41 = (ulong)*(int *)(prVar16 + 0x270);
                *(void **)(prVar16 + 0x268) = pvVar20;
                uVar37 = 0xffffffffffffffff;
                if (uVar41 < 0x2a8000000000001) {
                  uVar37 = uVar41 * 0x30 + 8;
                }
                puVar21 = operator_new__(uVar37);
                puVar33 = puVar21 + 1;
                uVar37 = 0;
                *puVar21 = uVar41;
                puVar21 = puVar33;
                if (uVar41 != 0) {
                  do {
                    uVar37 = uVar37 + 1;
                    *puVar21 = 0;
                    puVar21[1] = 0;
                    puVar21[2] = 0;
                    puVar21[3] = 0;
                    puVar21[4] = 0;
                    puVar21[5] = 0;
                    puVar21 = puVar21 + 6;
                  } while (uVar41 != uVar37);
                }
                iVar25 = *(int *)(prVar16 + 0x270);
                *(ulong **)(prVar16 + 0x260) = puVar33;
                if (0 < iVar25) {
                  lVar26 = 0;
                  iStack_101e8 = 0;
                  do {
                    pvVar34 = (vector<rglTrueVec3,std::allocator<rglTrueVec3>> *)
                              ((long)puVar33 + lVar26);
                    plVar45 = (long *)(lVar26 + *(long *)(lVar31 + 0x260));
                    lVar43 = *plVar45;
                    lVar22 = *(long *)(pvVar34 + 8) - *(long *)pvVar34 >> 2;
                    uVar37 = lVar22 * -0x5555555555555555;
                    uVar41 = (plVar45[1] - lVar43 >> 2) * -0x5555555555555555;
                    if (uVar37 < uVar41) {
                      std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                                (pvVar34,uVar41 + lVar22 * 0x5555555555555555);
LAB_00e4bb04:
                      lVar43 = *plVar45;
                      uVar41 = (plVar45[1] - lVar43 >> 2) * -0x5555555555555555;
                    }
                    else if (uVar41 < uVar37) {
                      *(long *)(pvVar34 + 8) = (plVar45[1] - lVar43) + *(long *)pvVar34;
                      goto LAB_00e4bb04;
                    }
                    if (uVar41 != 0) {
                      lVar22 = *(long *)pvVar34;
                      uVar37 = 0;
                      do {
                        *(undefined8 *)(lVar22 + uVar37 * 0xc) =
                             *(undefined8 *)(lVar43 + uVar37 * 0xc);
                        *(undefined4 *)(lVar22 + 8 + uVar37 * 0xc) =
                             *(undefined4 *)(lVar43 + 8 + uVar37 * 0xc);
                        uVar37 = (ulong)((int)uVar37 + 1);
                      } while (uVar37 < uVar41);
                    }
                    lVar43 = plVar45[3];
                    lVar22 = *(long *)(pvVar34 + 0x20) - *(long *)(pvVar34 + 0x18) >> 2;
                    uVar41 = (plVar45[4] - lVar43 >> 2) * -0x5555555555555555;
                    uVar37 = lVar22 * -0x5555555555555555;
                    if (uVar37 < uVar41) {
                      std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                                (pvVar34 + 0x18,uVar41 + lVar22 * 0x5555555555555555);
LAB_00e4bb8b:
                      lVar43 = plVar45[3];
                      uVar41 = (plVar45[4] - lVar43 >> 2) * -0x5555555555555555;
                    }
                    else if (uVar41 < uVar37) {
                      *(long *)(pvVar34 + 0x20) = (plVar45[4] - lVar43) + *(long *)(pvVar34 + 0x18);
                      goto LAB_00e4bb8b;
                    }
                    if (uVar41 != 0) {
                      lVar22 = *(long *)(pvVar34 + 0x18);
                      uVar37 = 0;
                      do {
                        *(undefined8 *)(lVar22 + uVar37 * 0xc) =
                             *(undefined8 *)(lVar43 + uVar37 * 0xc);
                        *(undefined4 *)(lVar22 + 8 + uVar37 * 0xc) =
                             *(undefined4 *)(lVar43 + 8 + uVar37 * 0xc);
                        uVar37 = (ulong)((int)uVar37 + 1);
                      } while (uVar37 < uVar41);
                    }
                    iStack_101e8 = iStack_101e8 + 1;
                    iVar25 = *(int *)(prVar16 + 0x270);
                    lVar26 = lVar26 + 0x30;
                    if (iVar25 <= iStack_101e8) break;
                    puVar33 = *(ulong **)(prVar16 + 0x260);
                  } while( true );
                }
                memcpy(*(void **)(prVar16 + 0x268),*(void **)(lVar31 + 0x268),(long)iVar25 * 4);
              }
              prVar16[0x231] = (rglMesh)0x1;
              lVar31 = *(long *)(prVar16 + 0x1b8);
            }
            lVar26 = *(long *)(prVar16 + 0x1c0) - lVar31 >> 3;
            uVar37 = lVar26 * -0x71c71c71c71c71c7;
            uVar41 = (ulong)((int)uVar37 + 1);
            if (uVar37 < uVar41) {
                    /* try { // try from 00e4c86b to 00e4cafc has its CatchHandler @ 00e4d5d1 */
              std::vector<rglCorner,std::allocator<rglCorner>>::_M_default_append
                        (this_01,uVar41 + lVar26 * 0x71c71c71c71c71c7);
              lVar31 = *(long *)(prVar16 + 0x1b8);
            }
            else if (uVar41 < uVar37) {
              *(ulong *)(prVar16 + 0x1c0) = lVar31 + uVar41 * 0x48;
            }
            uStack_10198 = (undefined2)uVar38;
            rVar8 = prVar16[0x231];
            puVar1 = (undefined4 *)(lVar31 + (long)(int)uVar37 * 0x48);
            *(undefined2 *)(puVar1 + 0xe) = uStack_10198;
            puVar1[0xc] = fVar53;
            puVar1[0xd] = fVar5;
            uVar30 = *param_5;
            puVar1[0x11] = 0;
            puVar1[9] = 0;
            puVar1[10] = 0;
            puVar1[0xb] = 0x3f800000;
            puVar1[0xf] = uVar30;
            *puVar1 = 0;
            puVar1[1] = 0;
            puVar1[2] = 0x3f800000;
            if (rVar8 == (rglMesh)0x0) {
              std::vector<rglCorner,std::allocator<rglCorner>>::operator=
                        (this_01,(vector *)(*(long *)(prVar16 + 0xb0) + 0x1b8));
              std::vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>>::operator=
                        ((vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>> *)
                         (prVar16 + 0x1d0),(vector *)(*(long *)(prVar16 + 0xb0) + 0x1d0));
              std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::operator=
                        (this_00,(vector *)(*(long *)(prVar16 + 0xb0) + 0x1e8));
              std::vector<rglVertex_group,std::allocator<rglVertex_group>>::operator=
                        ((vector<rglVertex_group,std::allocator<rglVertex_group>> *)
                         (prVar16 + 0x200),(vector *)(*(long *)(prVar16 + 0xb0) + 0x200));
              lVar31 = *(long *)(prVar16 + 0xb0);
              *(undefined4 *)(prVar16 + 0x270) = *(undefined4 *)(lVar31 + 0x270);
              if (*(void **)(prVar16 + 0x268) != (void *)0x0) {
                operator_delete__(*(void **)(prVar16 + 0x268));
                *(undefined8 *)(prVar16 + 0x268) = 0;
              }
              puVar23 = *(undefined8 **)(prVar16 + 0x260);
              if (puVar23 != (undefined8 *)0x0) {
                puVar44 = puVar23 + puVar23[-1] * 6;
                if (puVar44 != puVar23) {
                  do {
                    puVar23 = puVar44 + -6;
                    if ((void *)puVar44[-3] != (void *)0x0) {
                      ::operator_delete((void *)puVar44[-3]);
                    }
                    if ((void *)*puVar23 != (void *)0x0) {
                      ::operator_delete((void *)*puVar23);
                    }
                    puVar44 = puVar23;
                  } while (*(undefined8 **)(prVar16 + 0x260) != puVar23);
                }
                operator_delete__(puVar23 + -1);
                *(undefined8 *)(prVar16 + 0x260) = 0;
              }
              if (*(int *)(lVar31 + 0x270) != 0) {
                if (0x1fc0000000000000 < (ulong)(long)*(int *)(prVar16 + 0x270)) {
                    /* WARNING: Subroutine does not return */
                  __cxa_throw_bad_array_new_length();
                }
                pvVar20 = operator_new__((long)*(int *)(prVar16 + 0x270) * 4);
                uVar41 = (ulong)*(int *)(prVar16 + 0x270);
                *(void **)(prVar16 + 0x268) = pvVar20;
                uVar38 = 0xffffffffffffffff;
                if (uVar41 < 0x2a8000000000001) {
                  uVar38 = uVar41 * 0x30 + 8;
                }
                puVar21 = operator_new__(uVar38);
                puVar33 = puVar21 + 1;
                uVar38 = 0;
                *puVar21 = uVar41;
                puVar21 = puVar33;
                if (uVar41 != 0) {
                  do {
                    uVar38 = uVar38 + 1;
                    *puVar21 = 0;
                    puVar21[1] = 0;
                    puVar21[2] = 0;
                    puVar21[3] = 0;
                    puVar21[4] = 0;
                    puVar21[5] = 0;
                    puVar21 = puVar21 + 6;
                  } while (uVar38 != uVar41);
                }
                iVar25 = *(int *)(prVar16 + 0x270);
                *(ulong **)(prVar16 + 0x260) = puVar33;
                if (0 < iVar25) {
                  lVar26 = 0;
                  iStack_101e8 = 0;
                  do {
                    pvVar34 = (vector<rglTrueVec3,std::allocator<rglTrueVec3>> *)
                              ((long)puVar33 + lVar26);
                    plVar45 = (long *)(lVar26 + *(long *)(lVar31 + 0x260));
                    lVar43 = *plVar45;
                    lVar22 = *(long *)(pvVar34 + 8) - *(long *)pvVar34 >> 2;
                    uVar38 = lVar22 * -0x5555555555555555;
                    uVar41 = (plVar45[1] - lVar43 >> 2) * -0x5555555555555555;
                    if (uVar38 < uVar41) {
                      std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                                (pvVar34,uVar41 + lVar22 * 0x5555555555555555);
LAB_00e4b774:
                      lVar43 = *plVar45;
                      uVar41 = (plVar45[1] - lVar43 >> 2) * -0x5555555555555555;
                    }
                    else if (uVar41 < uVar38) {
                      *(long *)(pvVar34 + 8) = (plVar45[1] - lVar43) + *(long *)pvVar34;
                      goto LAB_00e4b774;
                    }
                    if (uVar41 != 0) {
                      lVar22 = *(long *)pvVar34;
                      uVar38 = 0;
                      do {
                        *(undefined8 *)(lVar22 + uVar38 * 0xc) =
                             *(undefined8 *)(lVar43 + uVar38 * 0xc);
                        *(undefined4 *)(lVar22 + 8 + uVar38 * 0xc) =
                             *(undefined4 *)(lVar43 + 8 + uVar38 * 0xc);
                        uVar38 = (ulong)((int)uVar38 + 1);
                      } while (uVar38 < uVar41);
                    }
                    lVar43 = plVar45[3];
                    lVar22 = *(long *)(pvVar34 + 0x20) - *(long *)(pvVar34 + 0x18) >> 2;
                    uVar41 = (plVar45[4] - lVar43 >> 2) * -0x5555555555555555;
                    uVar38 = lVar22 * -0x5555555555555555;
                    if (uVar38 < uVar41) {
                      std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                                (pvVar34 + 0x18,uVar41 + lVar22 * 0x5555555555555555);
LAB_00e4b7fb:
                      lVar43 = plVar45[3];
                      uVar41 = (plVar45[4] - lVar43 >> 2) * -0x5555555555555555;
                    }
                    else if (uVar41 < uVar38) {
                      *(long *)(pvVar34 + 0x20) = (plVar45[4] - lVar43) + *(long *)(pvVar34 + 0x18);
                      goto LAB_00e4b7fb;
                    }
                    if (uVar41 != 0) {
                      lVar22 = *(long *)(pvVar34 + 0x18);
                      uVar38 = 0;
                      do {
                        *(undefined8 *)(lVar22 + uVar38 * 0xc) =
                             *(undefined8 *)(lVar43 + uVar38 * 0xc);
                        *(undefined4 *)(lVar22 + 8 + uVar38 * 0xc) =
                             *(undefined4 *)(lVar43 + 8 + uVar38 * 0xc);
                        uVar38 = (ulong)((int)uVar38 + 1);
                      } while (uVar38 < uVar41);
                    }
                    iStack_101e8 = iStack_101e8 + 1;
                    iVar25 = *(int *)(prVar16 + 0x270);
                    lVar26 = lVar26 + 0x30;
                    if (iVar25 <= iStack_101e8) break;
                    puVar33 = *(ulong **)(prVar16 + 0x260);
                  } while( true );
                }
                memcpy(*(void **)(prVar16 + 0x268),*(void **)(lVar31 + 0x268),(long)iVar25 * 4);
              }
              prVar16[0x231] = (rglMesh)0x1;
              lVar31 = *(long *)(prVar16 + 0x1b8);
            }
            lVar26 = *(long *)(prVar16 + 0x1c0) - lVar31 >> 3;
            uVar41 = lVar26 * -0x71c71c71c71c71c7;
            uVar38 = (ulong)((int)uVar41 + 1);
            if (uVar41 < uVar38) {
              std::vector<rglCorner,std::allocator<rglCorner>>::_M_default_append
                        (this_01,uVar38 + lVar26 * 0x71c71c71c71c71c7);
              lVar31 = *(long *)(prVar16 + 0x1b8);
            }
            else if (uVar38 < uVar41) {
              *(ulong *)(prVar16 + 0x1c0) = lVar31 + uVar38 * 0x48;
            }
            uStack_10180 = (undefined2)uVar39;
            rVar8 = prVar16[0x230];
            this_02 = (vector<rglMesh_face,std::allocator<rglMesh_face>> *)(prVar16 + 0x218);
            puVar1 = (undefined4 *)(lVar31 + (long)(int)uVar41 * 0x48);
            *(undefined2 *)(puVar1 + 0xe) = uStack_10180;
            puVar1[0xc] = fStack_101c0;
            puVar1[0xd] = fVar5;
            uVar30 = *param_5;
            puVar1[0x11] = 0;
            puVar1[9] = 0;
            puVar1[10] = 0;
            puVar1[0xb] = 0x3f800000;
            puVar1[0xf] = uVar30;
            *puVar1 = 0;
            puVar1[1] = 0;
            puVar1[2] = 0x3f800000;
            if (rVar8 == (rglMesh)0x0) {
              std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
                        (this_02,(vector *)(*(long *)(prVar16 + 0xb0) + 0x218));
              prVar16[0x230] = (rglMesh)0x1;
            }
            lVar31 = *(long *)(prVar16 + 0x218);
            lVar26 = *(long *)(prVar16 + 0x220) - lVar31 >> 1;
            uVar38 = lVar26 * -0x5555555555555555;
            uVar39 = (ulong)((int)uVar38 + 1);
            if (uVar38 < uVar39) {
              std::vector<rglMesh_face,std::allocator<rglMesh_face>>::_M_default_append
                        (this_02,uVar39 + lVar26 * 0x5555555555555555);
              lVar31 = *(long *)(prVar16 + 0x218);
            }
            else if (uVar39 < uVar38) {
              *(ulong *)(prVar16 + 0x220) = lVar31 + uVar39 * 6;
            }
            uStack_101e0 = (undefined2)uVar40;
            rVar8 = prVar16[0x230];
            puVar2 = (undefined2 *)(lVar31 + (long)(int)uVar38 * 6);
            *puVar2 = uStack_101e0;
            uStack_10190 = (undefined2)uVar27;
            puVar2[1] = uStack_10190;
            uStack_101c8 = (undefined2)uVar37;
            puVar2[2] = uStack_101c8;
            if (rVar8 == (rglMesh)0x0) {
              std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
                        (this_02,(vector *)(*(long *)(prVar16 + 0xb0) + 0x218));
              prVar16[0x230] = (rglMesh)0x1;
              lVar31 = *(long *)(prVar16 + 0x218);
            }
            lVar26 = *(long *)(prVar16 + 0x220) - lVar31 >> 1;
            uVar27 = lVar26 * -0x5555555555555555;
            uVar37 = (ulong)((int)uVar27 + 1);
            if (uVar27 < uVar37) {
              std::vector<rglMesh_face,std::allocator<rglMesh_face>>::_M_default_append
                        (this_02,uVar37 + lVar26 * 0x5555555555555555);
              lVar31 = *(long *)(prVar16 + 0x218);
            }
            else if (uVar37 < uVar27) {
              *(ulong *)(prVar16 + 0x220) = lVar31 + uVar37 * 6;
            }
            puVar2 = (undefined2 *)(lVar31 + (long)(int)uVar27 * 6);
            *puVar2 = uStack_101e0;
            puVar2[2] = (short)uVar41;
            puVar2[1] = uStack_101c8;
            prVar16[0x2cc] = (rglMesh)0x1;
            prVar16[0x2ec] = (rglMesh)0x1;
          }
          fStack_101ec = fStack_101f0 * *(float *)(prStack_10200 + 0x18) + fStack_101ec;
        }
LAB_00e4a83a:
      }
      if ((param_8 & 0x10000) == 0) {
        fVar54 = fStack_101ec + 0.0;
        if (fStack_101ec + 0.0 <= fStack_10154) {
          fVar54 = fStack_10154;
        }
        fStack_10154 = fVar54;
      }
      else {
        fStack_101ec = *(float *)param_3 * 0.25 + fStack_101ec;
        if (fStack_101ec <= fStack_10154) {
          fStack_101ec = fStack_10154;
        }
        fStack_10154 = fStack_101ec;
      }
      fStack_10164 = fStack_10164 -
                     *(float *)(param_3 + 4) * 0.9 * *(float *)(this + 0x24) *
                     *(float *)(this + 0x28) * fStack_10144;
      fStack_101ec = *param_6;
      iVar42 = iStack_101f4;
    } while (iStack_101f4 < iStack_10134);
  }
LAB_00e4a8ed:
  rglMesh::compute_corner_normals(prStack_10130);
  if ((param_8 & 0x110) == 0x110) {
    fVar57 = *param_7 - *param_6;
  }
  else {
    fVar57 = (fStack_10154 - *param_6) + 0.0001;
  }
  lVar31 = 8;
  plVar45 = (long *)((long)pvStack_10118 + 8);
  uVar27 = (long)puStack_10110 - (long)pvStack_10118 >> 4;
  bVar50 = (*(long *)(param_4 + 0x50) - *(long *)(param_4 + 0x48) >> 3) - 1U != uVar27;
  for (uVar37 = 0; uVar37 < uVar27; uVar37 = uVar37 + 1) {
    if (bVar50) goto LAB_00e4c9f2;
    lVar26 = *(long *)(*(long *)(param_4 + 0x48) + lVar31);
    if (*plVar45 == *(long *)(lVar26 + 0xb0)) {
      *(undefined4 *)(lVar26 + 0x27c) = 0;
      *(float *)(lVar26 + 0x278) = fVar52;
      *(undefined4 *)(lVar26 + 0x280) = 0;
      *(float *)(lVar26 + 0x28c) = fVar52;
      *(undefined4 *)(lVar26 + 0x288) = 0;
      *(undefined4 *)(lVar26 + 0x290) = 0;
      *(float *)(lVar26 + 0x2a0) = fVar52;
      *(undefined4 *)(lVar26 + 0x298) = 0;
      *(undefined4 *)(lVar26 + 0x29c) = 0;
      fVar54 = *(float *)(plVar45 + -1);
      *(undefined4 *)(lVar26 + 0x2ac) = *(undefined4 *)((long)plVar45 + -4);
      *(undefined4 *)(lVar26 + 0x2b0) = 0x3dcccccd;
      *(float *)(lVar26 + 0x2a8) =
           (*(float *)(lVar26 + 0x3a4) - *(float *)(lVar26 + 0x394)) * fVar52 * 0.5 + fVar54;
    }
    else {
      bVar50 = true;
    }
    lVar31 = lVar31 + 8;
    plVar45 = plVar45 + 2;
  }
  if (bVar50) {
LAB_00e4c9f2:
    lVar31 = *(long *)(param_4 + 0x50);
    puVar23 = *(undefined8 **)(param_4 + 0x48);
    uVar27 = 1;
    if (0xf < (ulong)(lVar31 - (long)puVar23)) {
      do {
        plVar45 = (long *)puVar23[uVar27];
        if ((plVar45 != (long *)0x0) && ((char)plVar45[0x79] == '\0')) {
          (**(code **)(*plVar45 + 8))();
          puVar23 = *(undefined8 **)(param_4 + 0x48);
          lVar31 = *(long *)(param_4 + 0x50);
        }
        uVar27 = uVar27 + 1;
      } while (uVar27 < (ulong)(lVar31 - (long)puVar23 >> 3));
    }
    *(undefined8 **)(param_4 + 0x50) = puVar23;
    if (*(undefined8 **)(param_4 + 0x58) == puVar23) {
      std::vector<rglMesh*,std::allocator<rglMesh*>>::_M_emplace_back_aux<rglMesh*const&>
                ((vector<rglMesh*,std::allocator<rglMesh*>> *)(param_4 + 0x48),&prStack_10130);
    }
    else {
      lVar31 = 0;
      if (puVar23 != (undefined8 *)0x0) {
        *puVar23 = prStack_10130;
        lVar31 = *(long *)(param_4 + 0x50);
      }
      *(long *)(param_4 + 0x50) = lVar31 + 8;
    }
    uVar27 = 0;
    if ((long)puStack_10110 - (long)pvStack_10118 >> 4 != 0) {
      do {
        pfVar46 = (float *)(uVar27 * 0x10 + (long)pvStack_10118);
        prVar16 = *(rglMesh **)(pfVar46 + 2);
        this_03 = ::operator_new(0x3d0);
        *(undefined ***)this_03 = &PTR__rglResource_01417340;
                    /* try { // try from 00e4cb0e to 00e4cb12 has its CatchHandler @ 00e4d5b7 */
        rglString::rglString((rglString *)(this_03 + 8));
        *(undefined4 *)(this_03 + 0xa0) = 0;
        *(undefined4 *)(this_03 + 0xa4) = 0xffffffff;
        *(undefined4 *)(this_03 + 0xa8) = 0;
        *(undefined ***)this_03 = &PTR__rglMesh_0141a8a8;
                    /* try { // try from 00e4cb3f to 00e4cb43 has its CatchHandler @ 00e4d595 */
        rglString::rglString((rglString *)(this_03 + 0xb8));
        *(undefined8 *)(this_03 + 0x1b8) = 0;
        *(undefined8 *)(this_03 + 0x1c0) = 0;
        *(undefined8 *)(this_03 + 0x1c8) = 0;
        *(undefined8 *)(this_03 + 0x1d0) = 0;
        *(undefined8 *)(this_03 + 0x1d8) = 0;
        *(undefined8 *)(this_03 + 0x1e0) = 0;
        *(undefined8 *)(this_03 + 0x1e8) = 0;
        *(undefined8 *)(this_03 + 0x1f0) = 0;
        *(undefined8 *)(this_03 + 0x1f8) = 0;
        *(undefined8 *)(this_03 + 0x200) = 0;
        *(undefined8 *)(this_03 + 0x208) = 0;
        *(undefined8 *)(this_03 + 0x210) = 0;
        *(undefined8 *)(this_03 + 0x218) = 0;
        *(undefined8 *)(this_03 + 0x220) = 0;
        *(undefined8 *)(this_03 + 0x228) = 0;
        *(undefined8 *)(this_03 + 0x238) = 0;
        *(undefined8 *)(this_03 + 0x240) = 0;
        *(undefined8 *)(this_03 + 0x248) = 0;
        *(undefined4 *)(this_03 + 0x270) = 0;
        *(undefined8 *)(this_03 + 0x260) = 0;
        *(undefined8 *)(this_03 + 0x268) = 0;
        *(undefined4 *)(this_03 + 700) = 0xffffffff;
        *(undefined4 *)(this_03 + 0x2c0) = 0xffffffff;
        *(undefined4 *)(this_03 + 0x2c4) = 0;
        *(undefined4 *)(this_03 + 0x2c8) = 2;
        this_03[0x2cc] = (rglMesh)0x1;
        *(undefined4 *)(this_03 + 0x2d0) = 0;
        *(undefined4 *)(this_03 + 0x2d4) = 0;
        *(undefined4 *)(this_03 + 0x2dc) = 0xffffffff;
        *(undefined4 *)(this_03 + 0x2e0) = 0xffffffff;
        *(undefined4 *)(this_03 + 0x2e4) = 0;
        *(undefined4 *)(this_03 + 0x2e8) = 2;
        this_03[0x2ec] = (rglMesh)0x1;
        *(undefined4 *)(this_03 + 0x2f0) = 0;
        *(undefined4 *)(this_03 + 0x2f4) = 0;
        *(undefined4 *)(this_03 + 0x3c4) = 0;
        *(undefined4 *)(this_03 + 0x394) = 0;
        *(undefined4 *)(this_03 + 0x398) = 0;
        *(undefined4 *)(this_03 + 0x39c) = 0;
        *(undefined4 *)(this_03 + 0x3a4) = 0;
        *(undefined4 *)(this_03 + 0x3a8) = 0;
        *(undefined4 *)(this_03 + 0x3ac) = 0;
        *(undefined4 *)(this_03 + 0x3b4) = 0;
        *(undefined4 *)(this_03 + 0x3b8) = 0;
        *(undefined4 *)(this_03 + 0x3bc) = 0;
        *(undefined8 *)(this_03 + 0xb0) = 0;
        this_03[0x230] = (rglMesh)0x1;
        this_03[0x231] = (rglMesh)0x1;
        *(undefined4 *)(this_03 + 0x170) = 0;
        *(undefined8 *)(this_03 + 0x150) = 0;
        *(undefined4 *)(this_03 + 0x158) = 0;
        *(undefined4 *)(this_03 + 0x15c) = 0;
        this_03[0x160] = (rglMesh)0x0;
        *(undefined4 *)(this_03 + 0x164) = 0xffffffff;
        *(undefined4 *)(this_03 + 0x168) = 0xffffffff;
        *(undefined4 *)(this_03 + 600) = 0xbf800000;
        *(undefined4 *)(this_03 + 0x25c) = 0xbf800000;
        *(undefined4 *)(this_03 + 0x278) = 0x3f800000;
        *(undefined4 *)(this_03 + 0x27c) = 0;
        *(undefined4 *)(this_03 + 0x280) = 0;
        *(undefined4 *)(this_03 + 0x288) = 0;
        *(undefined4 *)(this_03 + 0x28c) = 0x3f800000;
        *(undefined4 *)(this_03 + 0x290) = 0;
        *(undefined4 *)(this_03 + 0x298) = 0;
        *(undefined4 *)(this_03 + 0x29c) = 0;
        *(undefined4 *)(this_03 + 0x2a0) = 0x3f800000;
        *(undefined4 *)(this_03 + 0x2a8) = 0;
        *(undefined4 *)(this_03 + 0x2ac) = 0;
        *(undefined4 *)(this_03 + 0x2b0) = 0;
        *(undefined4 *)(this_03 + 0x33c) = 0x3f800000;
        *(undefined4 *)(this_03 + 0x340) = 0;
        *(undefined4 *)(this_03 + 0x344) = 0;
        *(undefined4 *)(this_03 + 0x34c) = 0;
        *(undefined4 *)(this_03 + 0x350) = 0x3f800000;
        *(undefined4 *)(this_03 + 0x354) = 0;
        *(undefined4 *)(this_03 + 0x35c) = 0;
        *(undefined4 *)(this_03 + 0x360) = 0;
        *(undefined4 *)(this_03 + 0x364) = 0x3f800000;
        *(undefined4 *)(this_03 + 0x36c) = 0;
        *(undefined4 *)(this_03 + 0x370) = 0;
        *(undefined4 *)(this_03 + 0x374) = 0;
        *(undefined4 *)(this_03 + 0x2b8) = 0xffff;
        *(undefined4 *)(this_03 + 0x2fc) = 0x3f800000;
        *(undefined4 *)(this_03 + 0x300) = 0;
        *(undefined4 *)(this_03 + 0x304) = 0;
        *(undefined4 *)(this_03 + 0x30c) = 0;
        *(undefined4 *)(this_03 + 0x310) = 0x3f800000;
        *(undefined4 *)(this_03 + 0x314) = 0;
        *(undefined4 *)(this_03 + 0x31c) = 0;
        *(undefined4 *)(this_03 + 800) = 0;
        *(undefined4 *)(this_03 + 0x324) = 0x3f800000;
        *(undefined4 *)(this_03 + 0x32c) = 0;
        *(undefined4 *)(this_03 + 0x330) = 0;
        *(undefined4 *)(this_03 + 0x334) = 0;
        this_03[0x174] = (rglMesh)0x0;
        *(undefined4 *)(this_03 + 0x178) = 0x3f800000;
        *(undefined4 *)(this_03 + 0x17c) = 0;
        *(undefined4 *)(this_03 + 0x180) = 0;
        *(undefined4 *)(this_03 + 0x188) = 0;
        *(undefined4 *)(this_03 + 0x18c) = 0x3f800000;
        *(undefined4 *)(this_03 + 400) = 0;
        *(undefined4 *)(this_03 + 0x198) = 0;
        *(undefined4 *)(this_03 + 0x19c) = 0;
        *(undefined4 *)(this_03 + 0x1a0) = 0x3f800000;
        *(undefined4 *)(this_03 + 0x1a8) = 0;
        *(undefined4 *)(this_03 + 0x1ac) = 0;
        *(undefined4 *)(this_03 + 0x1b0) = 0;
        prVar14 = *(rglMesh **)(prVar16 + 0xb0);
        *(undefined4 *)(this_03 + 0x16c) = 0;
        *(undefined4 *)(this_03 + 0x37c) = 0x80;
        *(undefined8 *)(this_03 + 0x388) = 0;
        *(undefined4 *)(this_03 + 0x390) = 0;
        this_03[0x3c8] = (rglMesh)0x0;
        *(undefined8 *)(this_03 + 0x250) = 0;
        this_03[0x3c9] = (rglMesh)0x0;
        *(undefined4 *)(this_03 + 0x234) = 0xffffffff;
        if (prVar14 == (rglMesh *)0x0) {
                    /* try { // try from 00e4d576 to 00e4d613 has its CatchHandler @ 00e4d5d1 */
          rglMesh::set_base_mesh(this_03,prVar16);
        }
        else {
                    /* try { // try from 00e4cfd5 to 00e4d496 has its CatchHandler @ 00e4d5d1 */
          rglMesh::set_base_mesh(this_03,prVar14);
        }
        lVar31 = *(long *)(prVar16 + 0x150);
        *(long *)(this_03 + 0x150) = lVar31;
        if (lVar31 != 0) {
          *(int *)(lVar31 + 0x1a0) = *(int *)(lVar31 + 0x1a0) + 1;
        }
        *(undefined4 *)(this_03 + 0x158) = *(undefined4 *)(prVar16 + 0x158);
        *(undefined4 *)(this_03 + 0x164) = *(undefined4 *)(prVar16 + 0x164);
        uVar12 = *(undefined4 *)(prVar16 + 0x168);
        this_03[0x230] = (rglMesh)0x0;
        this_03[0x231] = (rglMesh)0x0;
        *(undefined4 *)(this_03 + 0x168) = uVar12;
        rglString::operator=((rglString *)(this_03 + 8),(rglString *)(prVar16 + 8));
        *(undefined4 *)(this_03 + 0x390) = *(undefined4 *)(prVar16 + 0x390);
        *(undefined8 *)(this_03 + 0x394) = *(undefined8 *)(prVar16 + 0x394);
        *(undefined8 *)(this_03 + 0x39c) = *(undefined8 *)(prVar16 + 0x39c);
        *(undefined8 *)(this_03 + 0x3a4) = *(undefined8 *)(prVar16 + 0x3a4);
        *(undefined8 *)(this_03 + 0x3ac) = *(undefined8 *)(prVar16 + 0x3ac);
        *(undefined8 *)(this_03 + 0x3b4) = *(undefined8 *)(prVar16 + 0x3b4);
        *(undefined8 *)(this_03 + 0x3bc) = *(undefined8 *)(prVar16 + 0x3bc);
        uVar12 = *(undefined4 *)(prVar16 + 0x3c4);
        this_03[0x3c8] = (rglMesh)0x0;
        *(undefined4 *)(this_03 + 0x3c4) = uVar12;
        *(undefined4 *)(this_03 + 0x170) = *(undefined4 *)(prVar16 + 0x170);
        this_03[0x174] = prVar16[0x174];
        *(undefined4 *)(this_03 + 0x2b8) = *(undefined4 *)(prVar16 + 0x2b8);
        *(undefined8 *)(this_03 + 0x278) = *(undefined8 *)(prVar16 + 0x278);
        *(undefined8 *)(this_03 + 0x280) = *(undefined8 *)(prVar16 + 0x280);
        *(undefined8 *)(this_03 + 0x288) = *(undefined8 *)(prVar16 + 0x288);
        *(undefined8 *)(this_03 + 0x290) = *(undefined8 *)(prVar16 + 0x290);
        *(undefined8 *)(this_03 + 0x298) = *(undefined8 *)(prVar16 + 0x298);
        *(undefined8 *)(this_03 + 0x2a0) = *(undefined8 *)(prVar16 + 0x2a0);
        *(undefined8 *)(this_03 + 0x2a8) = *(undefined8 *)(prVar16 + 0x2a8);
        uVar15 = *(undefined8 *)(prVar16 + 0x2b0);
        *(float *)(this_03 + 0x278) = fVar52;
        *(float *)(this_03 + 0x28c) = fVar52;
        *(undefined4 *)(this_03 + 0x27c) = 0;
        *(undefined4 *)(this_03 + 0x280) = 0;
        *(float *)(this_03 + 0x2a0) = fVar52;
        *(undefined4 *)(this_03 + 0x288) = 0;
        *(undefined8 *)(this_03 + 0x2b0) = uVar15;
        *(undefined4 *)(this_03 + 0x290) = 0;
        *(undefined4 *)(this_03 + 0x298) = 0;
        *(undefined4 *)(this_03 + 0x29c) = 0;
        puVar23 = *(undefined8 **)(param_4 + 0x50);
        puVar44 = *(undefined8 **)(param_4 + 0x58);
        fVar54 = *pfVar46;
        *(float *)(this_03 + 0x2ac) = pfVar46[1];
        *(undefined4 *)(this_03 + 0x2b0) = 0x3dcccccd;
        *(float *)(this_03 + 0x2a8) =
             (*(float *)(this_03 + 0x3a4) - *(float *)(this_03 + 0x394)) * fVar52 * 0.5 + fVar54;
        prStack_10120 = this_03;
        if (puVar23 == puVar44) {
          std::vector<rglMesh*,std::allocator<rglMesh*>>::_M_emplace_back_aux<rglMesh*const&>
                    ((vector<rglMesh*,std::allocator<rglMesh*>> *)(param_4 + 0x48),&prStack_10120);
        }
        else {
          lVar31 = 0;
          if (puVar23 != (undefined8 *)0x0) {
            *puVar23 = this_03;
            lVar31 = *(long *)(param_4 + 0x50);
          }
          *(long *)(param_4 + 0x50) = lVar31 + 8;
        }
        if (*(int *)(param_4 + 0xc0) < 1) {
          *(undefined4 *)(param_4 + 0xc0) = 1;
        }
        uVar27 = uVar27 + 1;
      } while (uVar27 < (ulong)((long)puStack_10110 - (long)pvStack_10118 >> 4));
    }
  }
  if (pvStack_10118 != (void *)0x0) {
    ::operator_delete(pvStack_10118);
  }
  if (lVar13 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return CONCAT44((fVar3 - fStack_10164) + 0.001,fVar57);
}


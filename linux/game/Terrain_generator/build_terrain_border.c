// Terrain_generator::build_terrain_border()  Linux 0x106da10

/* Terrain_generator::build_terrain_border() */

void __thiscall Terrain_generator::build_terrain_border(Terrain_generator *this)

{
  undefined2 *puVar1;
  float fVar2;
  rglMesh rVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  uint uVar6;
  rglMesh *prVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  byte bVar10;
  int iVar11;
  long lVar12;
  rglMesh *this_00;
  float *pfVar13;
  float *pfVar14;
  long lVar15;
  code *pcVar16;
  void *pvVar17;
  ulong *puVar18;
  byte bVar19;
  uint uVar20;
  int iVar21;
  ulong uVar22;
  undefined8 *puVar23;
  long lVar24;
  Terrain_generator *pTVar25;
  int iVar26;
  rglMesh *prVar27;
  long *plVar28;
  Terrain_generator *pTVar29;
  int iVar30;
  Terrain_generator *pTVar31;
  ulong uVar32;
  float *pfVar33;
  long lVar34;
  ulong *puVar35;
  vector<rglTrueVec3,std::allocator<rglTrueVec3>> *pvVar36;
  undefined8 *puVar37;
  ulong uVar38;
  long *plVar39;
  undefined8 *puVar40;
  long in_FS_OFFSET;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  rglMesh *local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_58;
  float local_50;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (3 < *(int *)(this + 0xfb877c)) {
    rglResource_manager::get_meshes_with_base_name
              (&local_78,(rglResource_manager *)rgl_rm,(rglString *)(this + 0xfb8768));
    uVar9 = local_68;
    uVar8 = local_70;
    prVar7 = local_78;
    pvVar17 = *(void **)(this + 0xfb8848);
    local_78 = (rglMesh *)0x0;
    *(rglMesh **)(this + 0xfb8848) = prVar7;
    local_70 = 0;
    *(undefined8 *)(this + 0xfb8850) = uVar8;
    local_68 = 0;
    *(undefined8 *)(this + 0xfb8858) = uVar9;
    if ((pvVar17 != (void *)0x0) && (::operator_delete(pvVar17), local_78 != (rglMesh *)0x0)) {
      ::operator_delete(local_78);
    }
    fVar41 = (*(float *)(this + 0xb58) + *(float *)(this + 0xb5c)) * 0.5;
    fVar49 = *(float *)(this + 0xb5c) - 10.0;
    fVar44 = *(float *)(this + 0xb58) - 10.0;
    pTVar31 = this;
    do {
      lVar24 = 0;
      do {
        lVar12 = rglScene::add_entity(*(rglScene **)(this + 0xf921a8),9);
        *(long *)(pTVar31 + lVar24 + 0xfb8800) = lVar12;
        lVar24 = lVar24 + 8;
        *(undefined4 *)(lVar12 + 0xd4) = 0x4cbebc20;
        *(undefined4 *)(lVar12 + 0xd8) = 0x4cbebc20;
        *(undefined4 *)(lVar12 + 0xdc) = 0x4cbebc20;
        *(undefined4 *)(lVar12 + 0xe4) = 0xccbebc20;
        *(undefined4 *)(lVar12 + 0xe8) = 0xccbebc20;
        *(undefined4 *)(lVar12 + 0xec) = 0xccbebc20;
        *(undefined4 *)(lVar12 + 0x104) = 0;
        *(undefined4 *)(lVar12 + 0xf4) = 0;
        *(undefined4 *)(lVar12 + 0xf8) = 0;
        *(undefined4 *)(lVar12 + 0xfc) = 0;
      } while (lVar24 != 0x18);
      pTVar31 = pTVar31 + 0x18;
    } while (this + 0x48 != pTVar31);
    lVar24 = *(long *)(this + 0xfb8848);
    if (*(long *)(this + 0xfb8850) - lVar24 >> 3 != 0) {
      bVar19 = fVar44 < 0.0;
      if (fVar49 < 0.0) {
        bVar19 = (fVar44 < 0.0) + 1;
      }
      bVar10 = bVar19 + 1;
      if (0.0 <= fVar41) {
        bVar10 = bVar19;
      }
      uVar32 = 0;
      do {
        prVar7 = *(rglMesh **)(lVar24 + uVar32 * 8);
        this_00 = ::operator_new(0x3d0);
        *(undefined ***)this_00 = &PTR__rglResource_01417340;
                    /* try { // try from 0106dc2e to 0106dc32 has its CatchHandler @ 01070361 */
        rglString::rglString((rglString *)(this_00 + 8));
        *(undefined4 *)(this_00 + 0xa0) = 0;
        *(undefined4 *)(this_00 + 0xa4) = 0xffffffff;
        *(undefined4 *)(this_00 + 0xa8) = 0;
        *(undefined ***)this_00 = &PTR__rglMesh_0141a8a8;
                    /* try { // try from 0106dc5f to 0106dc63 has its CatchHandler @ 01070307 */
        rglString::rglString((rglString *)(this_00 + 0xb8));
        *(undefined8 *)(this_00 + 0x1b8) = 0;
        *(undefined8 *)(this_00 + 0x1c0) = 0;
        *(undefined8 *)(this_00 + 0x1c8) = 0;
        *(undefined8 *)(this_00 + 0x1d0) = 0;
        *(undefined8 *)(this_00 + 0x1d8) = 0;
        *(undefined8 *)(this_00 + 0x1e0) = 0;
        *(undefined8 *)(this_00 + 0x1e8) = 0;
        *(undefined8 *)(this_00 + 0x1f0) = 0;
        *(undefined8 *)(this_00 + 0x1f8) = 0;
        *(undefined8 *)(this_00 + 0x200) = 0;
        *(undefined8 *)(this_00 + 0x208) = 0;
        *(undefined8 *)(this_00 + 0x210) = 0;
        *(undefined8 *)(this_00 + 0x218) = 0;
        *(undefined8 *)(this_00 + 0x220) = 0;
        *(undefined8 *)(this_00 + 0x228) = 0;
        *(undefined8 *)(this_00 + 0x238) = 0;
        *(undefined8 *)(this_00 + 0x240) = 0;
        *(undefined8 *)(this_00 + 0x248) = 0;
        *(undefined4 *)(this_00 + 0x270) = 0;
        *(undefined8 *)(this_00 + 0x260) = 0;
        *(undefined8 *)(this_00 + 0x268) = 0;
        *(undefined4 *)(this_00 + 700) = 0xffffffff;
        *(undefined4 *)(this_00 + 0x2c0) = 0xffffffff;
        *(undefined4 *)(this_00 + 0x2c4) = 0;
        *(undefined4 *)(this_00 + 0x2c8) = 2;
        this_00[0x2cc] = (rglMesh)0x1;
        *(undefined4 *)(this_00 + 0x2d0) = 0;
        *(undefined4 *)(this_00 + 0x2d4) = 0;
        *(undefined4 *)(this_00 + 0x2dc) = 0xffffffff;
        *(undefined4 *)(this_00 + 0x2e0) = 0xffffffff;
        *(undefined4 *)(this_00 + 0x2e4) = 0;
        *(undefined4 *)(this_00 + 0x2e8) = 2;
        this_00[0x2ec] = (rglMesh)0x1;
        *(undefined4 *)(this_00 + 0x2f0) = 0;
        *(undefined4 *)(this_00 + 0x2f4) = 0;
        *(undefined4 *)(this_00 + 0x3c4) = 0;
        *(undefined4 *)(this_00 + 0x394) = 0;
        *(undefined4 *)(this_00 + 0x398) = 0;
        *(undefined4 *)(this_00 + 0x39c) = 0;
        *(undefined4 *)(this_00 + 0x3a4) = 0;
        *(undefined4 *)(this_00 + 0x3a8) = 0;
        *(undefined4 *)(this_00 + 0x3ac) = 0;
        *(undefined4 *)(this_00 + 0x3b4) = 0;
        *(undefined4 *)(this_00 + 0x3b8) = 0;
        *(undefined4 *)(this_00 + 0x3bc) = 0;
        *(undefined8 *)(this_00 + 0xb0) = 0;
        this_00[0x230] = (rglMesh)0x1;
        this_00[0x231] = (rglMesh)0x1;
        *(undefined4 *)(this_00 + 0x170) = 0;
        *(undefined8 *)(this_00 + 0x150) = 0;
        *(undefined4 *)(this_00 + 0x158) = 0;
        *(undefined4 *)(this_00 + 0x15c) = 0;
        this_00[0x160] = (rglMesh)0x0;
        *(undefined4 *)(this_00 + 0x164) = 0xffffffff;
        *(undefined4 *)(this_00 + 0x168) = 0xffffffff;
        *(undefined4 *)(this_00 + 600) = 0xbf800000;
        *(undefined4 *)(this_00 + 0x25c) = 0xbf800000;
        *(undefined4 *)(this_00 + 0x278) = 0x3f800000;
        *(undefined4 *)(this_00 + 0x27c) = 0;
        *(undefined4 *)(this_00 + 0x280) = 0;
        *(undefined4 *)(this_00 + 0x288) = 0;
        *(undefined4 *)(this_00 + 0x28c) = 0x3f800000;
        *(undefined4 *)(this_00 + 0x290) = 0;
        *(undefined4 *)(this_00 + 0x298) = 0;
        *(undefined4 *)(this_00 + 0x29c) = 0;
        *(undefined4 *)(this_00 + 0x2a0) = 0x3f800000;
        *(undefined4 *)(this_00 + 0x2a8) = 0;
        *(undefined4 *)(this_00 + 0x2ac) = 0;
        *(undefined4 *)(this_00 + 0x2b0) = 0;
        *(undefined4 *)(this_00 + 0x33c) = 0x3f800000;
        *(undefined4 *)(this_00 + 0x340) = 0;
        *(undefined4 *)(this_00 + 0x344) = 0;
        *(undefined4 *)(this_00 + 0x34c) = 0;
        *(undefined4 *)(this_00 + 0x350) = 0x3f800000;
        *(undefined4 *)(this_00 + 0x354) = 0;
        *(undefined4 *)(this_00 + 0x35c) = 0;
        *(undefined4 *)(this_00 + 0x360) = 0;
        *(undefined4 *)(this_00 + 0x364) = 0x3f800000;
        *(undefined4 *)(this_00 + 0x36c) = 0;
        *(undefined4 *)(this_00 + 0x370) = 0;
        *(undefined4 *)(this_00 + 0x374) = 0;
        *(undefined4 *)(this_00 + 0x2b8) = 0xffff;
        *(undefined4 *)(this_00 + 0x2fc) = 0x3f800000;
        *(undefined4 *)(this_00 + 0x300) = 0;
        *(undefined4 *)(this_00 + 0x304) = 0;
        *(undefined4 *)(this_00 + 0x30c) = 0;
        *(undefined4 *)(this_00 + 0x310) = 0x3f800000;
        *(undefined4 *)(this_00 + 0x314) = 0;
        *(undefined4 *)(this_00 + 0x31c) = 0;
        *(undefined4 *)(this_00 + 800) = 0;
        *(undefined4 *)(this_00 + 0x324) = 0x3f800000;
        *(undefined4 *)(this_00 + 0x32c) = 0;
        *(undefined4 *)(this_00 + 0x330) = 0;
        *(undefined4 *)(this_00 + 0x334) = 0;
        this_00[0x174] = (rglMesh)0x0;
        *(undefined4 *)(this_00 + 0x178) = 0x3f800000;
        *(undefined4 *)(this_00 + 0x17c) = 0;
        *(undefined4 *)(this_00 + 0x180) = 0;
        *(undefined4 *)(this_00 + 0x188) = 0;
        *(undefined4 *)(this_00 + 0x18c) = 0x3f800000;
        *(undefined4 *)(this_00 + 400) = 0;
        *(undefined4 *)(this_00 + 0x198) = 0;
        *(undefined4 *)(this_00 + 0x19c) = 0;
        *(undefined4 *)(this_00 + 0x1a0) = 0x3f800000;
        *(undefined4 *)(this_00 + 0x1a8) = 0;
        *(undefined4 *)(this_00 + 0x1ac) = 0;
        *(undefined4 *)(this_00 + 0x1b0) = 0;
        prVar27 = *(rglMesh **)(prVar7 + 0xb0);
        *(undefined4 *)(this_00 + 0x16c) = 0;
        *(undefined4 *)(this_00 + 0x37c) = 0x80;
        *(undefined8 *)(this_00 + 0x388) = 0;
        *(undefined4 *)(this_00 + 0x390) = 0;
        this_00[0x3c8] = (rglMesh)0x0;
        *(undefined8 *)(this_00 + 0x250) = 0;
        this_00[0x3c9] = (rglMesh)0x0;
        *(undefined4 *)(this_00 + 0x234) = 0xffffffff;
        if (prVar27 == (rglMesh *)0x0) {
          prVar27 = prVar7;
        }
        rglMesh::set_base_mesh(this_00,prVar27);
        lVar24 = *(long *)(prVar7 + 0x150);
        *(long *)(this_00 + 0x150) = lVar24;
        if (lVar24 != 0) {
          *(int *)(lVar24 + 0x1a0) = *(int *)(lVar24 + 0x1a0) + 1;
        }
        *(undefined4 *)(this_00 + 0x158) = *(undefined4 *)(prVar7 + 0x158);
        *(undefined4 *)(this_00 + 0x164) = *(undefined4 *)(prVar7 + 0x164);
        uVar5 = *(undefined4 *)(prVar7 + 0x168);
        this_00[0x230] = (rglMesh)0x0;
        this_00[0x231] = (rglMesh)0x0;
        *(undefined4 *)(this_00 + 0x168) = uVar5;
        rglString::operator=((rglString *)(this_00 + 8),(rglString *)(prVar7 + 8));
        *(undefined4 *)(this_00 + 0x390) = *(undefined4 *)(prVar7 + 0x390);
        *(undefined8 *)(this_00 + 0x394) = *(undefined8 *)(prVar7 + 0x394);
        *(undefined8 *)(this_00 + 0x39c) = *(undefined8 *)(prVar7 + 0x39c);
        *(undefined8 *)(this_00 + 0x3a4) = *(undefined8 *)(prVar7 + 0x3a4);
        *(undefined8 *)(this_00 + 0x3ac) = *(undefined8 *)(prVar7 + 0x3ac);
        *(undefined8 *)(this_00 + 0x3b4) = *(undefined8 *)(prVar7 + 0x3b4);
        *(undefined8 *)(this_00 + 0x3bc) = *(undefined8 *)(prVar7 + 0x3bc);
        uVar5 = *(undefined4 *)(prVar7 + 0x3c4);
        this_00[0x3c8] = (rglMesh)0x0;
        *(undefined4 *)(this_00 + 0x3c4) = uVar5;
        *(undefined4 *)(this_00 + 0x170) = *(undefined4 *)(prVar7 + 0x170);
        this_00[0x174] = prVar7[0x174];
        *(undefined4 *)(this_00 + 0x2b8) = *(undefined4 *)(prVar7 + 0x2b8);
        *(undefined8 *)(this_00 + 0x278) = *(undefined8 *)(prVar7 + 0x278);
        *(undefined8 *)(this_00 + 0x280) = *(undefined8 *)(prVar7 + 0x280);
        *(undefined8 *)(this_00 + 0x288) = *(undefined8 *)(prVar7 + 0x288);
        *(undefined8 *)(this_00 + 0x290) = *(undefined8 *)(prVar7 + 0x290);
        *(undefined8 *)(this_00 + 0x298) = *(undefined8 *)(prVar7 + 0x298);
        *(undefined8 *)(this_00 + 0x2a0) = *(undefined8 *)(prVar7 + 0x2a0);
        *(undefined8 *)(this_00 + 0x2a8) = *(undefined8 *)(prVar7 + 0x2a8);
        *(undefined8 *)(this_00 + 0x2b0) = *(undefined8 *)(prVar7 + 0x2b0);
        if (this_00[0x231] == (rglMesh)0x0) {
          std::vector<rglCorner,std::allocator<rglCorner>>::operator=
                    ((vector<rglCorner,std::allocator<rglCorner>> *)(this_00 + 0x1b8),
                     (vector *)(*(long *)(this_00 + 0xb0) + 0x1b8));
          std::vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>>::operator=
                    ((vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>> *)
                     (this_00 + 0x1d0),(vector *)(*(long *)(this_00 + 0xb0) + 0x1d0));
          std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::operator=
                    ((vector<rglMesh_vertex,std::allocator<rglMesh_vertex>> *)(this_00 + 0x1e8),
                     (vector *)(*(long *)(this_00 + 0xb0) + 0x1e8));
          std::vector<rglVertex_group,std::allocator<rglVertex_group>>::operator=
                    ((vector<rglVertex_group,std::allocator<rglVertex_group>> *)(this_00 + 0x200),
                     (vector *)(*(long *)(this_00 + 0xb0) + 0x200));
          lVar24 = *(long *)(this_00 + 0xb0);
          *(undefined4 *)(this_00 + 0x270) = *(undefined4 *)(lVar24 + 0x270);
          if (*(void **)(this_00 + 0x268) != (void *)0x0) {
            operator_delete__(*(void **)(this_00 + 0x268));
            *(undefined8 *)(this_00 + 0x268) = 0;
          }
          puVar23 = *(undefined8 **)(this_00 + 0x260);
          if (puVar23 != (undefined8 *)0x0) {
            puVar40 = puVar23 + puVar23[-1] * 6;
            if (puVar40 != puVar23) {
              do {
                puVar23 = puVar40 + -6;
                if ((void *)puVar40[-3] != (void *)0x0) {
                  ::operator_delete((void *)puVar40[-3]);
                }
                if ((void *)*puVar23 != (void *)0x0) {
                  ::operator_delete((void *)*puVar23);
                }
                puVar40 = puVar23;
              } while (*(undefined8 **)(this_00 + 0x260) != puVar23);
            }
            operator_delete__(puVar23 + -1);
            *(undefined8 *)(this_00 + 0x260) = 0;
          }
          if (*(int *)(lVar24 + 0x270) != 0) {
            if (0x1fc0000000000000 < (ulong)(long)*(int *)(this_00 + 0x270)) goto LAB_01070357;
            pvVar17 = operator_new__((long)*(int *)(this_00 + 0x270) * 4);
            uVar38 = (ulong)*(int *)(this_00 + 0x270);
            *(void **)(this_00 + 0x268) = pvVar17;
            uVar22 = 0xffffffffffffffff;
            if (uVar38 < 0x2a8000000000001) {
              uVar22 = uVar38 * 0x30 + 8;
            }
            puVar18 = operator_new__(uVar22);
            puVar35 = puVar18 + 1;
            uVar22 = 0;
            *puVar18 = uVar38;
            puVar18 = puVar35;
            if (uVar38 != 0) {
              do {
                uVar22 = uVar22 + 1;
                *puVar18 = 0;
                puVar18[1] = 0;
                puVar18[2] = 0;
                puVar18[3] = 0;
                puVar18[4] = 0;
                puVar18[5] = 0;
                puVar18 = puVar18 + 6;
              } while (uVar38 != uVar22);
            }
            iVar30 = *(int *)(this_00 + 0x270);
            *(ulong **)(this_00 + 0x260) = puVar35;
            if (0 < iVar30) {
              iVar11 = 0;
              lVar12 = 0;
              while( true ) {
                plVar39 = (long *)(lVar12 + *(long *)(lVar24 + 0x260));
                pvVar36 = (vector<rglTrueVec3,std::allocator<rglTrueVec3>> *)
                          ((long)puVar35 + lVar12);
                lVar34 = *plVar39;
                lVar15 = *(long *)(pvVar36 + 8) - *(long *)pvVar36 >> 2;
                uVar22 = lVar15 * -0x5555555555555555;
                uVar38 = (plVar39[1] - lVar34 >> 2) * -0x5555555555555555;
                if (uVar22 < uVar38) {
                  std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                            (pvVar36,uVar38 + lVar15 * 0x5555555555555555);
                  lVar34 = *plVar39;
                  uVar38 = (plVar39[1] - lVar34 >> 2) * -0x5555555555555555;
                }
                else if (uVar38 < uVar22) {
                  *(long *)(pvVar36 + 8) = (plVar39[1] - lVar34) + *(long *)pvVar36;
                  lVar34 = *plVar39;
                  uVar38 = (plVar39[1] - lVar34 >> 2) * -0x5555555555555555;
                }
                if (uVar38 != 0) {
                  lVar15 = *(long *)pvVar36;
                  uVar22 = 0;
                  do {
                    *(undefined8 *)(lVar15 + uVar22 * 0xc) = *(undefined8 *)(lVar34 + uVar22 * 0xc);
                    *(undefined4 *)(lVar15 + 8 + uVar22 * 0xc) =
                         *(undefined4 *)(lVar34 + 8 + uVar22 * 0xc);
                    uVar22 = (ulong)((int)uVar22 + 1);
                  } while (uVar22 < uVar38);
                }
                lVar34 = plVar39[3];
                lVar15 = *(long *)(pvVar36 + 0x20) - *(long *)(pvVar36 + 0x18) >> 2;
                uVar38 = (plVar39[4] - lVar34 >> 2) * -0x5555555555555555;
                uVar22 = lVar15 * -0x5555555555555555;
                if (uVar22 < uVar38) {
                  std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                            (pvVar36 + 0x18,uVar38 + lVar15 * 0x5555555555555555);
                  lVar34 = plVar39[3];
                  uVar38 = (plVar39[4] - lVar34 >> 2) * -0x5555555555555555;
                }
                else if (uVar38 < uVar22) {
                  *(long *)(pvVar36 + 0x20) = (plVar39[4] - lVar34) + *(long *)(pvVar36 + 0x18);
                  lVar34 = plVar39[3];
                  uVar38 = (plVar39[4] - lVar34 >> 2) * -0x5555555555555555;
                }
                if (uVar38 != 0) {
                  lVar15 = *(long *)(pvVar36 + 0x18);
                  uVar22 = 0;
                  do {
                    *(undefined8 *)(lVar15 + uVar22 * 0xc) = *(undefined8 *)(lVar34 + uVar22 * 0xc);
                    *(undefined4 *)(lVar15 + 8 + uVar22 * 0xc) =
                         *(undefined4 *)(lVar34 + 8 + uVar22 * 0xc);
                    uVar22 = (ulong)((int)uVar22 + 1);
                  } while (uVar22 < uVar38);
                }
                iVar30 = *(int *)(this_00 + 0x270);
                iVar11 = iVar11 + 1;
                lVar12 = lVar12 + 0x30;
                if (iVar30 <= iVar11) break;
                puVar35 = *(ulong **)(this_00 + 0x260);
              }
            }
            memcpy(*(void **)(this_00 + 0x268),*(void **)(lVar24 + 0x268),(long)iVar30 * 4);
          }
          this_00[0x231] = (rglMesh)0x1;
        }
        pfVar33 = *(float **)(this_00 + 0x1f0);
        for (pfVar13 = *(float **)(this_00 + 0x1e8); pfVar13 < pfVar33; pfVar13 = pfVar13 + 6) {
          *pfVar13 = *pfVar13 * fVar44;
          pfVar13[1] = pfVar13[1] * fVar49;
          pfVar13[2] = pfVar13[2] * fVar41;
          pfVar13[3] = pfVar13[3] * fVar44;
          pfVar13[4] = pfVar13[4] * fVar49;
          pfVar13[5] = pfVar13[5] * fVar41;
        }
        uVar6 = *(uint *)(this_00 + 0x270);
        if (uVar6 != 0) {
          lVar24 = *(long *)(this_00 + 0x260);
          uVar22 = 0;
          do {
            puVar23 = (undefined8 *)(uVar22 * 0x30 + lVar24);
            pfVar13 = (float *)puVar23[1];
            for (pfVar33 = (float *)*puVar23; pfVar33 != pfVar13; pfVar33 = pfVar33 + 3) {
              *pfVar33 = *pfVar33 * fVar44;
              pfVar33[1] = pfVar33[1] * fVar49;
              pfVar33[2] = pfVar33[2] * fVar41;
            }
            uVar20 = (int)uVar22 + 1;
            uVar22 = (ulong)uVar20;
          } while (uVar20 < uVar6);
        }
        lVar24 = *(long *)(this_00 + 0x1b8);
        uVar22 = 0;
        if ((*(long *)(this_00 + 0x1c0) - lVar24 >> 3) * -0x71c71c71c71c71c7 != 0) {
          do {
            lVar24 = lVar24 + uVar22 * 0x48;
            fVar42 = *(float *)(lVar24 + 0x24) * fVar44;
            fVar50 = *(float *)(lVar24 + 0x28) * fVar49;
            fVar45 = *(float *)(lVar24 + 0x2c) * fVar41;
            *(float *)(lVar24 + 0x24) = fVar42;
            *(float *)(lVar24 + 0x28) = fVar50;
            *(float *)(lVar24 + 0x2c) = fVar45;
            fVar45 = fVar45 * fVar45 + fVar50 * fVar50 + fVar42 * fVar42;
            fVar42 = SQRT(fVar45);
            if (NAN(fVar42)) {
              fVar42 = sqrtf(fVar45);
            }
            if (fVar42 <= 1e-10) {
              *(undefined4 *)(lVar24 + 0x24) = 0;
              *(undefined4 *)(lVar24 + 0x28) = 0x3f800000;
              *(undefined4 *)(lVar24 + 0x2c) = 0;
            }
            else {
              fVar42 = 1.0 / fVar42;
              *(float *)(lVar24 + 0x24) = *(float *)(lVar24 + 0x24) * fVar42;
              *(float *)(lVar24 + 0x2c) = fVar42 * *(float *)(lVar24 + 0x2c);
              *(float *)(lVar24 + 0x28) = *(float *)(lVar24 + 0x28) * fVar42;
            }
            pfVar33 = (float *)(uVar22 * 0x48 + *(long *)(this_00 + 0x1b8));
            fVar42 = *pfVar33 * fVar44;
            fVar50 = pfVar33[1] * fVar49;
            fVar45 = pfVar33[2] * fVar41;
            *pfVar33 = fVar42;
            pfVar33[1] = fVar50;
            pfVar33[2] = fVar45;
            fVar45 = fVar45 * fVar45 + fVar50 * fVar50 + fVar42 * fVar42;
            fVar42 = SQRT(fVar45);
            if (NAN(fVar42)) {
              fVar42 = sqrtf(fVar45);
            }
            if (1e-10 < fVar42) {
              fVar42 = 1.0 / fVar42;
              *pfVar33 = *pfVar33 * fVar42;
              pfVar33[2] = fVar42 * pfVar33[2];
              pfVar33[1] = pfVar33[1] * fVar42;
            }
            else {
              *pfVar33 = 0.0;
              pfVar33[1] = 1.0;
              pfVar33[2] = 0.0;
            }
            lVar24 = *(long *)(this_00 + 0x1b8);
            uVar22 = (ulong)((int)uVar22 + 1);
          } while (uVar22 < (ulong)((*(long *)(this_00 + 0x1c0) - lVar24 >> 3) * -0x71c71c71c71c71c7
                                   ));
        }
        if ((bVar10 & 0xfd) == 1) {
          if (this_00[0x230] == (rglMesh)0x0) {
            std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
                      ((vector<rglMesh_face,std::allocator<rglMesh_face>> *)(this_00 + 0x218),
                       (vector *)(*(long *)(this_00 + 0xb0) + 0x218));
            this_00[0x230] = (rglMesh)0x1;
          }
          lVar24 = *(long *)(this_00 + 0x218);
          uVar22 = 0;
          uVar38 = (*(long *)(this_00 + 0x220) - lVar24 >> 1) * -0x5555555555555555;
          if (uVar38 != 0) {
            do {
              puVar1 = (undefined2 *)(lVar24 + uVar22 * 6);
              uVar4 = puVar1[2];
              puVar1[2] = *puVar1;
              *puVar1 = uVar4;
              uVar22 = (ulong)((int)uVar22 + 1);
            } while (uVar22 < uVar38);
          }
          this_00[0x2ec] = (rglMesh)0x1;
        }
        this_00[0x2cc] = (rglMesh)0x1;
        fVar52 = *(float *)(this_00 + 0x394) * fVar44;
        fVar50 = fVar44 * *(float *)(this_00 + 0x3a4);
        fVar42 = *(float *)(this_00 + 0x398);
        fVar45 = *(float *)(this_00 + 0x39c);
        fVar51 = fVar49 * *(float *)(this_00 + 0x3a8);
        *(float *)(this_00 + 0x394) = fVar52;
        fVar46 = fVar41 * *(float *)(this_00 + 0x3ac);
        *(float *)(this_00 + 0x398) = fVar42 * fVar49;
        *(float *)(this_00 + 0x39c) = fVar45 * fVar41;
        *(float *)(this_00 + 0x3a4) = fVar50;
        *(float *)(this_00 + 0x3a8) = fVar51;
        *(float *)(this_00 + 0x3ac) = fVar46;
        if (fVar52 <= fVar50) {
          fVar43 = (fVar42 * fVar49 + fVar51) * 0.5;
          fVar42 = (fVar52 + fVar50) * 0.5;
          fVar45 = (fVar45 * fVar41 + fVar46) * 0.5;
          fVar51 = fVar51 - fVar43;
          *(float *)(this_00 + 0x3b8) = fVar43;
          fVar50 = fVar50 - fVar42;
          *(float *)(this_00 + 0x3b4) = fVar42;
          fVar46 = fVar46 - fVar45;
          *(float *)(this_00 + 0x3bc) = fVar45;
          fVar45 = fVar46 * fVar46 + fVar50 * fVar50 + fVar51 * fVar51;
          fVar42 = SQRT(fVar45);
          if (NAN(fVar42)) {
            fVar42 = sqrtf(fVar45);
          }
          *(float *)(this_00 + 0x3c4) = fVar42;
        }
        if (((rgl_HLSL_mode != 0) && (bVar10 != 0)) &&
           (lVar24 = *(long *)(this_00 + 0x1b8),
           (*(long *)(this_00 + 0x1c0) - lVar24 >> 3) * -0x71c71c71c71c71c7 != 0)) {
          uVar22 = 0;
          do {
            lVar24 = lVar24 + uVar22 * 0x48;
            fVar42 = *(float *)(lVar24 + 0xc) * fVar44;
            fVar50 = *(float *)(lVar24 + 0x10) * fVar49;
            fVar45 = *(float *)(lVar24 + 0x14) * fVar41;
            *(float *)(lVar24 + 0xc) = fVar42;
            *(float *)(lVar24 + 0x10) = fVar50;
            *(float *)(lVar24 + 0x14) = fVar45;
            fVar45 = fVar45 * fVar45 + fVar50 * fVar50 + fVar42 * fVar42;
            fVar42 = SQRT(fVar45);
            if (NAN(fVar42)) {
              fVar42 = sqrtf(fVar45);
            }
            if (fVar42 <= 1e-10) {
              *(undefined4 *)(lVar24 + 0xc) = 0;
              *(undefined4 *)(lVar24 + 0x10) = 0x3f800000;
              *(undefined4 *)(lVar24 + 0x14) = 0;
            }
            else {
              fVar42 = 1.0 / fVar42;
              *(float *)(lVar24 + 0xc) = *(float *)(lVar24 + 0xc) * fVar42;
              *(float *)(lVar24 + 0x14) = fVar42 * *(float *)(lVar24 + 0x14);
              *(float *)(lVar24 + 0x10) = *(float *)(lVar24 + 0x10) * fVar42;
            }
            fVar42 = *(float *)(lVar24 + 0x18) * fVar44;
            fVar50 = *(float *)(lVar24 + 0x1c) * fVar49;
            fVar45 = *(float *)(lVar24 + 0x20) * fVar41;
            *(float *)(lVar24 + 0x18) = fVar42;
            *(float *)(lVar24 + 0x1c) = fVar50;
            *(float *)(lVar24 + 0x20) = fVar45;
            fVar45 = fVar45 * fVar45 + fVar50 * fVar50 + fVar42 * fVar42;
            fVar42 = SQRT(fVar45);
            if (NAN(fVar42)) {
              fVar42 = sqrtf(fVar45);
            }
            if (1e-10 < fVar42) {
              fVar42 = 1.0 / fVar42;
              *(float *)(lVar24 + 0x18) = *(float *)(lVar24 + 0x18) * fVar42;
              *(float *)(lVar24 + 0x20) = fVar42 * *(float *)(lVar24 + 0x20);
              *(float *)(lVar24 + 0x1c) = *(float *)(lVar24 + 0x1c) * fVar42;
            }
            else {
              *(undefined4 *)(lVar24 + 0x18) = 0;
              *(undefined4 *)(lVar24 + 0x1c) = 0x3f800000;
              *(undefined4 *)(lVar24 + 0x20) = 0;
            }
            lVar24 = *(long *)(this_00 + 0x1b8);
            uVar22 = (ulong)((int)uVar22 + 1);
          } while (uVar22 < (ulong)((*(long *)(this_00 + 0x1c0) - lVar24 >> 3) * -0x71c71c71c71c71c7
                                   ));
        }
        if (this_00[0x231] == (rglMesh)0x0) {
          std::vector<rglCorner,std::allocator<rglCorner>>::operator=
                    ((vector<rglCorner,std::allocator<rglCorner>> *)(this_00 + 0x1b8),
                     (vector *)(*(long *)(this_00 + 0xb0) + 0x1b8));
          std::vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>>::operator=
                    ((vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>> *)
                     (this_00 + 0x1d0),(vector *)(*(long *)(this_00 + 0xb0) + 0x1d0));
          std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::operator=
                    ((vector<rglMesh_vertex,std::allocator<rglMesh_vertex>> *)(this_00 + 0x1e8),
                     (vector *)(*(long *)(this_00 + 0xb0) + 0x1e8));
          std::vector<rglVertex_group,std::allocator<rglVertex_group>>::operator=
                    ((vector<rglVertex_group,std::allocator<rglVertex_group>> *)(this_00 + 0x200),
                     (vector *)(*(long *)(this_00 + 0xb0) + 0x200));
          lVar24 = *(long *)(this_00 + 0xb0);
          *(undefined4 *)(this_00 + 0x270) = *(undefined4 *)(lVar24 + 0x270);
          if (*(void **)(this_00 + 0x268) != (void *)0x0) {
            operator_delete__(*(void **)(this_00 + 0x268));
            *(undefined8 *)(this_00 + 0x268) = 0;
          }
          puVar23 = *(undefined8 **)(this_00 + 0x260);
          if (puVar23 != (undefined8 *)0x0) {
            puVar37 = puVar23 + puVar23[-1] * 6;
            puVar40 = puVar37;
            if (puVar23 != puVar37) {
              do {
                puVar37 = puVar40 + -6;
                if ((void *)puVar40[-3] != (void *)0x0) {
                  ::operator_delete((void *)puVar40[-3]);
                }
                if ((void *)*puVar37 != (void *)0x0) {
                  ::operator_delete((void *)*puVar37);
                }
                puVar40 = puVar37;
              } while (*(undefined8 **)(this_00 + 0x260) != puVar37);
            }
            operator_delete__(puVar37 + -1);
            *(undefined8 *)(this_00 + 0x260) = 0;
          }
          if (*(int *)(lVar24 + 0x270) != 0) {
            if (0x1fc0000000000000 < (ulong)(long)*(int *)(this_00 + 0x270)) goto LAB_01070357;
            pvVar17 = operator_new__((long)*(int *)(this_00 + 0x270) * 4);
            uVar38 = (ulong)*(int *)(this_00 + 0x270);
            *(void **)(this_00 + 0x268) = pvVar17;
            uVar22 = 0xffffffffffffffff;
            if (uVar38 < 0x2a8000000000001) {
              uVar22 = uVar38 * 0x30 + 8;
            }
            puVar18 = operator_new__(uVar22);
            puVar35 = puVar18 + 1;
            uVar22 = 0;
            *puVar18 = uVar38;
            puVar18 = puVar35;
            if (uVar38 != 0) {
              do {
                uVar22 = uVar22 + 1;
                *puVar18 = 0;
                puVar18[1] = 0;
                puVar18[2] = 0;
                puVar18[3] = 0;
                puVar18[4] = 0;
                puVar18[5] = 0;
                puVar18 = puVar18 + 6;
              } while (uVar22 != uVar38);
            }
            iVar30 = *(int *)(this_00 + 0x270);
            *(ulong **)(this_00 + 0x260) = puVar35;
            if (0 < iVar30) {
              iVar11 = 0;
              lVar12 = 0;
              while( true ) {
                plVar39 = (long *)(lVar12 + *(long *)(lVar24 + 0x260));
                pvVar36 = (vector<rglTrueVec3,std::allocator<rglTrueVec3>> *)
                          ((long)puVar35 + lVar12);
                lVar34 = *plVar39;
                lVar15 = *(long *)(pvVar36 + 8) - *(long *)pvVar36 >> 2;
                uVar22 = lVar15 * -0x5555555555555555;
                uVar38 = (plVar39[1] - lVar34 >> 2) * -0x5555555555555555;
                if (uVar22 < uVar38) {
                  std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                            (pvVar36,uVar38 + lVar15 * 0x5555555555555555);
                  lVar34 = *plVar39;
                  uVar38 = (plVar39[1] - lVar34 >> 2) * -0x5555555555555555;
                }
                else if (uVar38 < uVar22) {
                  *(long *)(pvVar36 + 8) = (plVar39[1] - lVar34) + *(long *)pvVar36;
                  lVar34 = *plVar39;
                  uVar38 = (plVar39[1] - lVar34 >> 2) * -0x5555555555555555;
                }
                if (uVar38 != 0) {
                  lVar15 = *(long *)pvVar36;
                  uVar22 = 0;
                  do {
                    *(undefined8 *)(lVar15 + uVar22 * 0xc) = *(undefined8 *)(lVar34 + uVar22 * 0xc);
                    *(undefined4 *)(lVar15 + 8 + uVar22 * 0xc) =
                         *(undefined4 *)(lVar34 + 8 + uVar22 * 0xc);
                    uVar22 = (ulong)((int)uVar22 + 1);
                  } while (uVar22 < uVar38);
                }
                lVar34 = plVar39[3];
                lVar15 = *(long *)(pvVar36 + 0x20) - *(long *)(pvVar36 + 0x18) >> 2;
                uVar38 = (plVar39[4] - lVar34 >> 2) * -0x5555555555555555;
                uVar22 = lVar15 * -0x5555555555555555;
                if (uVar22 < uVar38) {
                  std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                            (pvVar36 + 0x18,uVar38 + lVar15 * 0x5555555555555555);
                  lVar34 = plVar39[3];
                  uVar38 = (plVar39[4] - lVar34 >> 2) * -0x5555555555555555;
                }
                else if (uVar38 < uVar22) {
                  *(long *)(pvVar36 + 0x20) = (plVar39[4] - lVar34) + *(long *)(pvVar36 + 0x18);
                  lVar34 = plVar39[3];
                  uVar38 = (plVar39[4] - lVar34 >> 2) * -0x5555555555555555;
                }
                if (uVar38 != 0) {
                  lVar15 = *(long *)(pvVar36 + 0x18);
                  uVar22 = 0;
                  do {
                    *(undefined8 *)(lVar15 + uVar22 * 0xc) = *(undefined8 *)(lVar34 + uVar22 * 0xc);
                    *(undefined4 *)(lVar15 + 8 + uVar22 * 0xc) =
                         *(undefined4 *)(lVar34 + 8 + uVar22 * 0xc);
                    uVar22 = (ulong)((int)uVar22 + 1);
                  } while (uVar22 < uVar38);
                }
                iVar30 = *(int *)(this_00 + 0x270);
                iVar11 = iVar11 + 1;
                lVar12 = lVar12 + 0x30;
                if (iVar30 <= iVar11) break;
                puVar35 = *(ulong **)(this_00 + 0x260);
              }
            }
            memcpy(*(void **)(this_00 + 0x268),*(void **)(lVar24 + 0x268),(long)iVar30 * 4);
          }
          this_00[0x231] = (rglMesh)0x1;
        }
        pfVar33 = *(float **)(this_00 + 0x1f0);
        pfVar13 = *(float **)(this_00 + 0x1e8);
        if (((long)pfVar33 - (long)pfVar13 >> 3) * -0x5555555555555555 != 0) {
          do {
            pfVar14 = pfVar13 + 6;
            *pfVar13 = *pfVar13 + 5.0;
            pfVar13[1] = pfVar13[1] + 5.0;
            pfVar13[2] = pfVar13[2] + 0.0;
            pfVar13[3] = pfVar13[3] + 5.0;
            pfVar13[4] = pfVar13[4] + 5.0;
            pfVar13[5] = pfVar13[5] + 0.0;
            pfVar13 = pfVar14;
          } while (pfVar14 != pfVar33);
        }
        if (0 < *(int *)(this_00 + 0x270)) {
          lVar24 = *(long *)(this_00 + 0x260);
          lVar12 = 0;
          iVar30 = 0;
          do {
            lVar15 = 0;
            lVar34 = *(long *)(lVar24 + lVar12);
            uVar22 = 1;
            if ((((long *)(lVar24 + lVar12))[1] - lVar34 >> 2) * -0x5555555555555555 != 0) {
              while( true ) {
                pfVar33 = (float *)(lVar34 + lVar15);
                lVar15 = lVar15 + 0xc;
                *pfVar33 = *pfVar33 + 5.0;
                pfVar33[1] = pfVar33[1] + 5.0;
                pfVar33[2] = pfVar33[2] + 0.0;
                lVar24 = *(long *)(this_00 + 0x260);
                lVar34 = *(long *)(lVar24 + lVar12);
                if ((ulong)((((long *)(lVar24 + lVar12))[1] - lVar34 >> 2) * -0x5555555555555555) <=
                    uVar22) break;
                uVar22 = uVar22 + 1;
              }
            }
            iVar30 = iVar30 + 1;
            lVar12 = lVar12 + 0x30;
          } while (iVar30 < *(int *)(this_00 + 0x270));
        }
        this_00[0x2cc] = (rglMesh)0x1;
        *(float *)(this_00 + 0x394) = *(float *)(this_00 + 0x394) + 5.0;
        *(float *)(this_00 + 0x398) = *(float *)(this_00 + 0x398) + 5.0;
        *(float *)(this_00 + 0x39c) = *(float *)(this_00 + 0x39c) + 0.0;
        *(float *)(this_00 + 0x3a4) = *(float *)(this_00 + 0x3a4) + 5.0;
        *(float *)(this_00 + 0x3a8) = *(float *)(this_00 + 0x3a8) + 5.0;
        *(float *)(this_00 + 0x3ac) = *(float *)(this_00 + 0x3ac) + 0.0;
        *(float *)(this_00 + 0x3b4) = *(float *)(this_00 + 0x3b4) + 5.0;
        *(float *)(this_00 + 0x3b8) = *(float *)(this_00 + 0x3b8) + 5.0;
        *(float *)(this_00 + 0x3bc) = *(float *)(this_00 + 0x3bc) + 0.0;
        if (this_00[0x231] == (rglMesh)0x0) {
          std::vector<rglCorner,std::allocator<rglCorner>>::operator=
                    ((vector<rglCorner,std::allocator<rglCorner>> *)(this_00 + 0x1b8),
                     (vector *)(*(long *)(this_00 + 0xb0) + 0x1b8));
          std::vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>>::operator=
                    ((vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>> *)
                     (this_00 + 0x1d0),(vector *)(*(long *)(this_00 + 0xb0) + 0x1d0));
          std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::operator=
                    ((vector<rglMesh_vertex,std::allocator<rglMesh_vertex>> *)(this_00 + 0x1e8),
                     (vector *)(*(long *)(this_00 + 0xb0) + 0x1e8));
          std::vector<rglVertex_group,std::allocator<rglVertex_group>>::operator=
                    ((vector<rglVertex_group,std::allocator<rglVertex_group>> *)(this_00 + 0x200),
                     (vector *)(*(long *)(this_00 + 0xb0) + 0x200));
          lVar24 = *(long *)(this_00 + 0xb0);
          *(undefined4 *)(this_00 + 0x270) = *(undefined4 *)(lVar24 + 0x270);
          if (*(void **)(this_00 + 0x268) != (void *)0x0) {
            operator_delete__(*(void **)(this_00 + 0x268));
            *(undefined8 *)(this_00 + 0x268) = 0;
          }
          puVar23 = *(undefined8 **)(this_00 + 0x260);
          if (puVar23 != (undefined8 *)0x0) {
            puVar40 = puVar23 + puVar23[-1] * 6;
            if (puVar40 != puVar23) {
              do {
                puVar23 = puVar40 + -6;
                if ((void *)puVar40[-3] != (void *)0x0) {
                  ::operator_delete((void *)puVar40[-3]);
                }
                if ((void *)*puVar23 != (void *)0x0) {
                  ::operator_delete((void *)*puVar23);
                }
                puVar40 = puVar23;
              } while (*(undefined8 **)(this_00 + 0x260) != puVar23);
            }
            operator_delete__(puVar23 + -1);
            *(undefined8 *)(this_00 + 0x260) = 0;
          }
          if (*(int *)(lVar24 + 0x270) != 0) {
            if (0x1fc0000000000000 < (ulong)(long)*(int *)(this_00 + 0x270)) {
LAB_01070357:
                    /* WARNING: Subroutine does not return */
              __cxa_throw_bad_array_new_length();
            }
            pvVar17 = operator_new__((long)*(int *)(this_00 + 0x270) * 4);
            uVar38 = (ulong)*(int *)(this_00 + 0x270);
            *(void **)(this_00 + 0x268) = pvVar17;
            uVar22 = 0xffffffffffffffff;
            if (uVar38 < 0x2a8000000000001) {
              uVar22 = uVar38 * 0x30 + 8;
            }
            puVar18 = operator_new__(uVar22);
            puVar35 = puVar18 + 1;
            uVar22 = 0;
            *puVar18 = uVar38;
            puVar18 = puVar35;
            if (uVar38 != 0) {
              do {
                uVar22 = uVar22 + 1;
                *puVar18 = 0;
                puVar18[1] = 0;
                puVar18[2] = 0;
                puVar18[3] = 0;
                puVar18[4] = 0;
                puVar18[5] = 0;
                puVar18 = puVar18 + 6;
              } while (uVar22 != uVar38);
            }
            iVar30 = *(int *)(this_00 + 0x270);
            *(ulong **)(this_00 + 0x260) = puVar35;
            if (0 < iVar30) {
              iVar11 = 0;
              lVar12 = 0;
              while( true ) {
                plVar39 = (long *)(lVar12 + *(long *)(lVar24 + 0x260));
                pvVar36 = (vector<rglTrueVec3,std::allocator<rglTrueVec3>> *)
                          ((long)puVar35 + lVar12);
                lVar34 = *plVar39;
                lVar15 = *(long *)(pvVar36 + 8) - *(long *)pvVar36 >> 2;
                uVar22 = lVar15 * -0x5555555555555555;
                uVar38 = (plVar39[1] - lVar34 >> 2) * -0x5555555555555555;
                if (uVar22 < uVar38) {
                  std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                            (pvVar36,uVar38 + lVar15 * 0x5555555555555555);
                  lVar34 = *plVar39;
                  uVar38 = (plVar39[1] - lVar34 >> 2) * -0x5555555555555555;
                }
                else if (uVar38 < uVar22) {
                  *(long *)(pvVar36 + 8) = (plVar39[1] - lVar34) + *(long *)pvVar36;
                  lVar34 = *plVar39;
                  uVar38 = (plVar39[1] - lVar34 >> 2) * -0x5555555555555555;
                }
                if (uVar38 != 0) {
                  lVar15 = *(long *)pvVar36;
                  uVar22 = 0;
                  do {
                    *(undefined8 *)(lVar15 + uVar22 * 0xc) = *(undefined8 *)(lVar34 + uVar22 * 0xc);
                    *(undefined4 *)(lVar15 + 8 + uVar22 * 0xc) =
                         *(undefined4 *)(lVar34 + 8 + uVar22 * 0xc);
                    uVar22 = (ulong)((int)uVar22 + 1);
                  } while (uVar22 < uVar38);
                }
                lVar34 = plVar39[3];
                lVar15 = *(long *)(pvVar36 + 0x20) - *(long *)(pvVar36 + 0x18) >> 2;
                uVar38 = (plVar39[4] - lVar34 >> 2) * -0x5555555555555555;
                uVar22 = lVar15 * -0x5555555555555555;
                if (uVar22 < uVar38) {
                  std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                            (pvVar36 + 0x18,uVar38 + lVar15 * 0x5555555555555555);
                  lVar34 = plVar39[3];
                  uVar38 = (plVar39[4] - lVar34 >> 2) * -0x5555555555555555;
                }
                else if (uVar38 < uVar22) {
                  *(long *)(pvVar36 + 0x20) = (plVar39[4] - lVar34) + *(long *)(pvVar36 + 0x18);
                  lVar34 = plVar39[3];
                  uVar38 = (plVar39[4] - lVar34 >> 2) * -0x5555555555555555;
                }
                if (uVar38 != 0) {
                  lVar15 = *(long *)(pvVar36 + 0x18);
                  uVar22 = 0;
                  do {
                    *(undefined8 *)(lVar15 + uVar22 * 0xc) = *(undefined8 *)(lVar34 + uVar22 * 0xc);
                    *(undefined4 *)(lVar15 + 8 + uVar22 * 0xc) =
                         *(undefined4 *)(lVar34 + 8 + uVar22 * 0xc);
                    uVar22 = (ulong)((int)uVar22 + 1);
                  } while (uVar22 < uVar38);
                }
                iVar30 = *(int *)(this_00 + 0x270);
                iVar11 = iVar11 + 1;
                lVar12 = lVar12 + 0x30;
                if (iVar30 <= iVar11) break;
                puVar35 = *(ulong **)(this_00 + 0x260);
              }
            }
            memcpy(*(void **)(this_00 + 0x268),*(void **)(lVar24 + 0x268),(long)iVar30 * 4);
          }
          this_00[0x231] = (rglMesh)0x1;
        }
        if (((*(long *)(this_00 + 0x150) == 0) ||
            (lVar24 = *(long *)(*(long *)(this_00 + 0x150) + 0x168), lVar24 == 0)) ||
           ((*(byte *)(lVar24 + 0xad) & 1) == 0)) {
          lVar12 = *(long *)(this_00 + 0x1f0);
          lVar24 = *(long *)(this_00 + 0x1e8);
          lVar34 = 0;
          uVar22 = 1;
          if ((lVar12 - lVar24 >> 3) * -0x5555555555555555 != 0) {
            do {
              pfVar33 = (float *)(lVar24 + lVar34);
              fVar42 = *(float *)(this + 0xf921b0);
              fVar45 = *pfVar33;
              fVar50 = pfVar33[1];
              fVar46 = fVar45 / fVar42;
              if (fVar46 <= 0.0) {
                fVar46 = fVar46 - 0.9999999;
              }
              iVar30 = (int)fVar46;
              if (iVar30 < 0) {
                iVar11 = 1;
                iVar30 = 0;
LAB_0106f21e:
                if (0.0 < fVar50 / fVar42) goto LAB_0106f232;
LAB_0106f31f:
                iVar21 = (int)(fVar50 / fVar42 - 0.9999999);
                if (iVar21 < 0) goto LAB_0106f333;
LAB_0106f23e:
                iVar26 = *(int *)(this + 0xb64);
                if (iVar21 < iVar26) {
                  iVar26 = iVar21 + 1;
                }
                else {
                  iVar21 = iVar26 + -1;
                }
              }
              else {
                iVar11 = *(int *)(this + 0xb60);
                if (iVar30 < iVar11) {
                  iVar11 = iVar30 + 1;
                  goto LAB_0106f21e;
                }
                iVar30 = iVar11 + -1;
                if (fVar50 / fVar42 <= 0.0) goto LAB_0106f31f;
LAB_0106f232:
                iVar21 = (int)(fVar50 / fVar42);
                if (-1 < iVar21) goto LAB_0106f23e;
LAB_0106f333:
                iVar26 = 1;
                iVar21 = 0;
              }
              pTVar29 = this + (long)iVar21 * 0x94 + 0xb70 + (long)iVar30 * 0x911c;
              pTVar31 = this + (long)iVar21 * 0x94 + 0xb70 + (long)iVar11 * 0x911c;
              fVar42 = *(float *)(pTVar29 + 4);
              fVar46 = *(float *)pTVar31;
              fVar51 = *(float *)(pTVar31 + 4);
              fVar52 = *(float *)pTVar29;
              pTVar25 = this + (long)iVar30 * 0x911c + 0xb70 + (long)iVar26 * 0x94;
              fVar43 = *(float *)pTVar25;
              fVar54 = *(float *)(pTVar25 + 4);
              fVar53 = *(float *)(pTVar25 + 8);
              pTVar25 = this + (long)iVar11 * 0x911c + 0xb70 + (long)iVar26 * 0x94;
              fVar2 = *(float *)(pTVar25 + 4);
              if (fVar42 <= fVar50) {
                if (fVar50 <= fVar54) {
                  fVar47 = (fVar50 - fVar42) / (fVar54 - fVar42);
                  fVar48 = 1.0 - fVar47;
                  fVar54 = fVar42 * fVar48 + fVar54 * fVar47;
                  fVar53 = *(float *)(pTVar29 + 8) * fVar48 + fVar53 * fVar47;
                  fVar43 = fVar48 * fVar52 + fVar47 * fVar43;
                }
              }
              else {
                fVar53 = *(float *)(pTVar29 + 8);
                fVar54 = fVar42;
                fVar43 = fVar52;
              }
              fVar42 = *(float *)(pTVar31 + 8);
              fVar47 = fVar46;
              if (fVar51 <= fVar50) {
                if (fVar2 < fVar50) {
                  fVar42 = *(float *)(pTVar25 + 8);
                  fVar47 = *(float *)pTVar25;
                  fVar51 = fVar2;
                }
                else {
                  fVar48 = (fVar50 - fVar51) / (fVar2 - fVar51);
                  fVar55 = 1.0 - fVar48;
                  fVar42 = *(float *)(pTVar31 + 8) * fVar55 + *(float *)(pTVar25 + 8) * fVar48;
                  fVar47 = fVar55 * fVar46 + fVar48 * *(float *)pTVar25;
                  fVar51 = fVar51 * fVar55 + fVar2 * fVar48;
                }
              }
              if (fVar52 <= fVar45) {
                if (fVar46 < fVar45) {
                  fVar53 = fVar42;
                  fVar54 = fVar51;
                  fVar43 = fVar47;
                }
                else {
                  fVar46 = (fVar45 - fVar52) / (fVar46 - fVar52);
                  fVar52 = 1.0 - fVar46;
                  fVar53 = fVar53 * fVar52 + fVar42 * fVar46;
                  fVar54 = fVar54 * fVar52 + fVar51 * fVar46;
                  fVar43 = fVar43 * fVar52 + fVar46 * fVar47;
                }
              }
              fVar45 = (fVar54 - fVar50) * (fVar54 - fVar50) + (fVar43 - fVar45) * (fVar43 - fVar45)
              ;
              fVar42 = SQRT(fVar45);
              if (NAN(fVar42)) {
                fVar42 = sqrtf(fVar45);
                lVar24 = *(long *)(this_00 + 0x1e8);
                lVar12 = *(long *)(this_00 + 0x1f0);
              }
              fVar42 = 1.0 - fVar42 * 0.02;
              if (0.0 <= fVar42) {
                if (fVar42 < 1.0) {
                  if (fVar42 <= 1e-05) goto LAB_0106f1b3;
                  fVar45 = 1.0 - fVar42;
                }
                else {
                  fVar45 = 0.0;
                  fVar42 = 1.0;
                }
                fVar50 = pfVar33[2];
                puVar23 = (undefined8 *)(lVar24 + lVar34);
                local_58 = *(undefined8 *)pfVar33;
                *puVar23 = local_58;
                *(undefined8 *)((long)puVar23 + 0xc) = local_58;
                local_50 = fVar42 * (fVar53 - 1.5) + fVar45 * fVar50;
                *(float *)(puVar23 + 1) = local_50;
                *(float *)((long)puVar23 + 0x14) = local_50;
              }
LAB_0106f1b3:
              lVar34 = lVar34 + 0x18;
              if ((ulong)((lVar12 - lVar24 >> 3) * -0x5555555555555555) <= uVar22) break;
              uVar22 = uVar22 + 1;
            } while( true );
          }
        }
        else {
          lVar24 = *(long *)(this_00 + 0x1c0);
          if ((lVar24 - *(long *)(this_00 + 0x1b8) >> 3) * -0x71c71c71c71c71c7 != 0) {
            lVar12 = *(long *)(this_00 + 0x1e8);
            lVar34 = *(long *)(this_00 + 0x1b8);
            do {
              lVar15 = lVar34 + 0x48;
              pfVar33 = (float *)(lVar12 + (ulong)*(ushort *)(lVar34 + 0x38) * 0x18);
              pfVar33[2] = -0.3;
              fVar42 = *pfVar33;
              *(float *)(lVar34 + 0x34) = pfVar33[1] * 0.0875;
              *(float *)(lVar34 + 0x30) = fVar42 * 0.0875;
              lVar34 = lVar15;
            } while (lVar24 != lVar15);
          }
          *(undefined4 *)(this_00 + 0x37c) = 200;
          this_00[0x3c9] = (rglMesh)0x0;
        }
        rVar3 = this_00[0x231];
        this_00[0x2cc] = (rglMesh)0x1;
        *(undefined4 *)(this_00 + 0x394) = 0x4cbebc20;
        *(undefined4 *)(this_00 + 0x398) = 0x4cbebc20;
        *(undefined4 *)(this_00 + 0x39c) = 0x4cbebc20;
        *(undefined4 *)(this_00 + 0x3a4) = 0xccbebc20;
        *(undefined4 *)(this_00 + 0x3a8) = 0xccbebc20;
        *(undefined4 *)(this_00 + 0x3ac) = 0xccbebc20;
        *(undefined4 *)(this_00 + 0x3c4) = 0;
        *(undefined4 *)(this_00 + 0x3b4) = 0;
        *(undefined4 *)(this_00 + 0x3b8) = 0;
        *(undefined4 *)(this_00 + 0x3bc) = 0;
        prVar7 = this_00;
        while (rVar3 == (rglMesh)0x0) {
          prVar7 = *(rglMesh **)(prVar7 + 0xb0);
          rVar3 = prVar7[0x231];
        }
        lVar24 = *(long *)(prVar7 + 0x1e8);
        uVar22 = (*(long *)(prVar7 + 0x1f0) - lVar24 >> 3) * -0x5555555555555555;
        if (uVar22 == 0) {
LAB_0106ec8e:
          fVar45 = 0.0;
          fVar42 = 0.0;
LAB_0106ec95:
          iVar30 = (*(float *)(this + 0xb58) <= fVar42 && fVar42 != *(float *)(this + 0xb58)) + 1;
        }
        else {
          fVar52 = -1e+08;
          uVar38 = 0;
          fVar50 = 1e+08;
          fVar51 = -1e+08;
          fVar46 = -1e+08;
          fVar45 = 1e+08;
          fVar42 = 1e+08;
          while( true ) {
            pfVar33 = (float *)(lVar24 + uVar38 * 0x18);
            fVar43 = *pfVar33;
            fVar54 = pfVar33[1];
            fVar53 = pfVar33[2];
            if (fVar43 < fVar42) {
              *(float *)(this_00 + 0x394) = fVar43;
            }
            if (fVar54 < fVar45) {
              *(float *)(this_00 + 0x398) = fVar54;
            }
            if (fVar53 < fVar50) {
              *(float *)(this_00 + 0x39c) = fVar53;
            }
            if (fVar46 < fVar43) {
              *(float *)(this_00 + 0x3a4) = fVar43;
            }
            if (fVar51 < fVar54) {
              *(float *)(this_00 + 0x3a8) = fVar54;
            }
            if (fVar52 < fVar53) {
              *(float *)(this_00 + 0x3ac) = fVar53;
            }
            uVar38 = (ulong)((int)uVar38 + 1);
            if (uVar22 <= uVar38) break;
            fVar42 = *(float *)(this_00 + 0x394);
            fVar45 = *(float *)(this_00 + 0x398);
            fVar50 = *(float *)(this_00 + 0x39c);
            fVar46 = *(float *)(this_00 + 0x3a4);
            fVar51 = *(float *)(this_00 + 0x3a8);
            fVar52 = *(float *)(this_00 + 0x3ac);
          }
          fVar42 = *(float *)(this_00 + 0x3a4);
          if (fVar42 < *(float *)(this_00 + 0x394)) goto LAB_0106ec8e;
          fVar45 = (*(float *)(this_00 + 0x394) + fVar42) * 0.5;
          fVar46 = (*(float *)(this_00 + 0x398) + *(float *)(this_00 + 0x3a8)) * 0.5;
          fVar51 = (*(float *)(this_00 + 0x39c) + *(float *)(this_00 + 0x3ac)) * 0.5;
          fVar42 = fVar42 - fVar45;
          *(float *)(this_00 + 0x3b4) = fVar45;
          fVar50 = *(float *)(this_00 + 0x3a8) - fVar46;
          *(float *)(this_00 + 0x3b8) = fVar46;
          fVar45 = *(float *)(this_00 + 0x3ac) - fVar51;
          *(float *)(this_00 + 0x3bc) = fVar51;
          fVar42 = fVar42 * fVar42 + fVar50 * fVar50 + fVar45 * fVar45;
          fVar45 = SQRT(fVar42);
          if (NAN(fVar45)) {
            fVar45 = sqrtf(fVar42);
          }
          *(float *)(this_00 + 0x3c4) = fVar45;
          iVar30 = 0;
          fVar42 = *(float *)(this_00 + 0x3b4);
          fVar45 = *(float *)(this_00 + 0x3b8);
          if (0.0 <= fVar42) goto LAB_0106ec95;
        }
        iVar11 = 0;
        if (0.0 <= fVar45) {
          iVar11 = (*(float *)(this + 0xb5c) <= fVar45 && fVar45 != *(float *)(this + 0xb5c)) + 1;
        }
        if ((*(long *)(this_00 + 0x150) == 0) ||
           (lVar24 = *(long *)(*(long *)(this_00 + 0x150) + 0x168), lVar24 == 0)) {
          iVar21 = 10;
        }
        else {
          iVar21 = (-(uint)((*(uint *)(lVar24 + 0xac) & 0x100) == 0) & 0xffffff8a) + 0x80;
        }
        *(int *)(this_00 + 0x37c) = iVar21;
        this_00[0x3c9] = (rglMesh)0x0;
        lVar24 = (long)iVar11 + (long)iVar30 * 3;
        plVar39 = *(long **)(this + lVar24 * 8 + 0xfb8800);
        puVar23 = (undefined8 *)plVar39[0x25];
        local_78 = this_00;
        if (puVar23 == (undefined8 *)plVar39[0x26]) {
          std::vector<rglMesh*,std::allocator<rglMesh*>>::_M_emplace_back_aux<rglMesh*const&>
                    ((vector<rglMesh*,std::allocator<rglMesh*>> *)(plVar39 + 0x24),&local_78);
        }
        else {
          lVar12 = 0;
          if (puVar23 != (undefined8 *)0x0) {
            *puVar23 = this_00;
            lVar12 = plVar39[0x25];
          }
          plVar39[0x25] = lVar12 + 8;
        }
        (**(code **)(*plVar39 + 0x28))(plVar39);
        if ((rgl_HLSL_mode == 0) || ((*(byte *)(*(long *)(this_00 + 0x150) + 0xb0) & 0x40) != 0)) {
          rglScene::shade_mesh
                    (*(rglScene **)(this + 0xf921a8),this_00,
                     (rglMatrix_frame *)(*(long *)(this + lVar24 * 8 + 0xfb8800) + 0x68),1);
        }
        lVar12 = *(long *)(this + lVar24 * 8 + 0xfb8800);
        fVar42 = *(float *)(this_00 + 0x394);
        if (fVar42 < *(float *)(lVar12 + 0xd4)) {
          *(float *)(lVar12 + 0xd4) = fVar42;
          fVar42 = *(float *)(this_00 + 0x394);
        }
        if (*(float *)(this_00 + 0x398) < *(float *)(lVar12 + 0xd8)) {
          *(float *)(lVar12 + 0xd8) = *(float *)(this_00 + 0x398);
        }
        if (*(float *)(this_00 + 0x39c) < *(float *)(lVar12 + 0xdc)) {
          *(float *)(lVar12 + 0xdc) = *(float *)(this_00 + 0x39c);
        }
        if (*(float *)(lVar12 + 0xe4) <= fVar42 && fVar42 != *(float *)(lVar12 + 0xe4)) {
          *(float *)(lVar12 + 0xe4) = fVar42;
        }
        fVar42 = *(float *)(this_00 + 0x398);
        if (*(float *)(lVar12 + 0xe8) <= fVar42 && fVar42 != *(float *)(lVar12 + 0xe8)) {
          *(float *)(lVar12 + 0xe8) = fVar42;
        }
        fVar42 = *(float *)(this_00 + 0x39c);
        if (*(float *)(lVar12 + 0xec) <= fVar42 && fVar42 != *(float *)(lVar12 + 0xec)) {
          *(float *)(lVar12 + 0xec) = fVar42;
        }
        lVar24 = *(long *)(this + lVar24 * 8 + 0xfb8800);
        if (*(float *)(this_00 + 0x3a4) < *(float *)(lVar24 + 0xd4)) {
          *(float *)(lVar24 + 0xd4) = *(float *)(this_00 + 0x3a4);
        }
        if (*(float *)(this_00 + 0x3a8) < *(float *)(lVar24 + 0xd8)) {
          *(float *)(lVar24 + 0xd8) = *(float *)(this_00 + 0x3a8);
        }
        if (*(float *)(this_00 + 0x3ac) < *(float *)(lVar24 + 0xdc)) {
          *(float *)(lVar24 + 0xdc) = *(float *)(this_00 + 0x3ac);
        }
        fVar42 = *(float *)(this_00 + 0x3a4);
        if (*(float *)(lVar24 + 0xe4) <= fVar42 && fVar42 != *(float *)(lVar24 + 0xe4)) {
          *(float *)(lVar24 + 0xe4) = fVar42;
        }
        fVar42 = *(float *)(this_00 + 0x3a8);
        if (*(float *)(lVar24 + 0xe8) <= fVar42 && fVar42 != *(float *)(lVar24 + 0xe8)) {
          *(float *)(lVar24 + 0xe8) = fVar42;
        }
        fVar42 = *(float *)(this_00 + 0x3ac);
        if (*(float *)(lVar24 + 0xec) <= fVar42 && fVar42 != *(float *)(lVar24 + 0xec)) {
          *(float *)(lVar24 + 0xec) = fVar42;
        }
        lVar24 = *(long *)(this + 0xfb8848);
        uVar32 = uVar32 + 1;
      } while (uVar32 < (ulong)(*(long *)(this + 0xfb8850) - lVar24 >> 3));
    }
    pTVar31 = this + 0x18;
    do {
      pTVar25 = pTVar31 + -0x18;
      do {
        plVar39 = *(long **)(pTVar25 + 0xfb8800);
        fVar41 = *(float *)((long)plVar39 + 0xe4);
        plVar28 = plVar39;
        if (*(float *)((long)plVar39 + 0xd4) <= fVar41) {
          fVar44 = (*(float *)((long)plVar39 + 0xd4) + fVar41) * 0.5;
          fVar42 = (*(float *)(plVar39 + 0x1b) + *(float *)(plVar39 + 0x1d)) * 0.5;
          fVar45 = (*(float *)((long)plVar39 + 0xdc) + *(float *)((long)plVar39 + 0xec)) * 0.5;
          fVar41 = fVar41 - fVar44;
          *(float *)((long)plVar39 + 0xf4) = fVar44;
          fVar49 = *(float *)(plVar39 + 0x1d) - fVar42;
          *(float *)(plVar39 + 0x1f) = fVar42;
          fVar44 = *(float *)((long)plVar39 + 0xec) - fVar45;
          *(float *)((long)plVar39 + 0xfc) = fVar45;
          fVar41 = fVar41 * fVar41 + fVar49 * fVar49 + fVar44 * fVar44;
          fVar44 = SQRT(fVar41);
          if (NAN(fVar44)) {
            fVar44 = sqrtf(fVar41);
            plVar28 = *(long **)(pTVar25 + 0xfb8800);
          }
          lVar24 = *plVar28;
          *(float *)((long)plVar39 + 0x104) = fVar44;
          pcVar16 = *(code **)(lVar24 + 0x38);
          if (pcVar16 != rglEntity::set_radius) goto LAB_0106f5bc;
LAB_0106ef30:
          fVar41 = *(float *)((long)plVar28 + 0x104);
          *(float *)((long)plVar28 + 0xe4) = fVar41 + *(float *)((long)plVar28 + 0xf4);
          *(float *)((long)plVar28 + 0xd4) = *(float *)((long)plVar28 + 0xf4) - fVar41;
          *(float *)(plVar28 + 0x1d) = fVar41 + *(float *)(plVar28 + 0x1f);
          *(float *)(plVar28 + 0x1b) = *(float *)(plVar28 + 0x1f) - fVar41;
          *(float *)((long)plVar28 + 0xec) = fVar41 + *(float *)((long)plVar28 + 0xfc);
          *(float *)((long)plVar28 + 0xdc) = *(float *)((long)plVar28 + 0xfc) - fVar41;
        }
        else {
          pcVar16 = *(code **)(*plVar39 + 0x38);
          if (pcVar16 == rglEntity::set_radius) goto LAB_0106ef30;
LAB_0106f5bc:
          (*pcVar16)(plVar28,(long)plVar28 + 0x104,1);
        }
        pTVar25 = pTVar25 + 8;
      } while (pTVar25 != pTVar31);
      pTVar31 = pTVar31 + 0x18;
    } while (this + 0x60 != pTVar31);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


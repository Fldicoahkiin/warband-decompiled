// Terrain_generator::setup_grass_entities()  Linux 0x100a240

/* Terrain_generator::setup_grass_entities() */

void __thiscall Terrain_generator::setup_grass_entities(Terrain_generator *this)

{
  long *plVar1;
  undefined8 *puVar2;
  bool bVar3;
  int iVar4;
  Terrain_generator *pTVar5;
  rglMaterial *prVar6;
  long lVar7;
  rglMesh *this_00;
  long lVar8;
  void *pvVar9;
  Terrain_generator *pTVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  Terrain_generator *pTVar14;
  int iVar15;
  Terrain_generator *pTVar16;
  int iVar17;
  long in_FS_OFFSET;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  int local_fc;
  Terrain_generator *local_f8;
  rglMesh *local_e0;
  rglString local_d8 [152];
  long local_40;
  
  pTVar16 = this + 0xf99ea8;
  *(undefined4 *)(this + 0xfb72ac) = 0;
  *(undefined4 *)(this + 0xfb72b0) = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  pTVar10 = this;
  pTVar14 = this;
  do {
    lVar12 = 0;
    pTVar5 = pTVar16;
    do {
      *(undefined8 *)(pTVar14 + lVar12 * 2 + 0xf932a8) = 0;
      *(undefined4 *)(pTVar10 + lVar12 + 0xf97aa8) = 0;
      lVar12 = lVar12 + 4;
      *(undefined4 *)pTVar5 = 0x4cbebc20;
      *(undefined4 *)(pTVar5 + 4) = 0x4cbebc20;
      *(undefined4 *)(pTVar5 + 8) = 0x4cbebc20;
      *(undefined4 *)(pTVar5 + 0x10) = 0xccbebc20;
      *(undefined4 *)(pTVar5 + 0x14) = 0xccbebc20;
      *(undefined4 *)(pTVar5 + 0x18) = 0xccbebc20;
      *(undefined4 *)(pTVar5 + 0x30) = 0;
      *(undefined4 *)(pTVar5 + 0x20) = 0;
      *(undefined4 *)(pTVar5 + 0x24) = 0;
      *(undefined4 *)(pTVar5 + 0x28) = 0;
      pTVar5 = pTVar5 + 0x34;
    } while (lVar12 != 0xc0);
    pTVar16 = pTVar16 + 0x9c0;
    pTVar14 = pTVar14 + 0x180;
    pTVar10 = pTVar10 + 0xc0;
  } while (pTVar16 != this + 0xfb72a8);
  if ((int)rgl_config._56_4_ < 10) goto LAB_0100a32c;
  fVar18 = ceilf(*(float *)(this + 0xb58) / 20.0);
  *(int *)(this + 0xfb72ac) = (int)fVar18;
  fVar19 = ceilf(*(float *)(this + 0xb5c) / 20.0);
  *(int *)(this + 0xfb72b0) = (int)fVar19;
  if (0x30 < (int)fVar18) {
    *(undefined4 *)(this + 0xfb72ac) = 0x30;
  }
  if (0x30 < (int)fVar19) {
    *(undefined4 *)(this + 0xfb72b0) = 0x30;
  }
  rglString::rglString(local_d8,"grass_no_shadow");
                    /* try { // try from 0100a3ca to 0100a3ce has its CatchHandler @ 0100ac0b */
  lVar12 = rglResource_manager::get_material((rglResource_manager *)rgl_rm,local_d8);
  rglString::~rglString(local_d8);
  rglString::rglString(local_d8,"grass");
                    /* try { // try from 0100a3f5 to 0100a3f9 has its CatchHandler @ 0100ac03 */
  prVar6 = (rglMaterial *)rglResource_manager::get_material((rglResource_manager *)rgl_rm,local_d8);
  rglString::~rglString(local_d8);
  if (*(int *)(this + 0xfb72b0) < 1) {
    if (*(int *)(this + 0xf929e8) < 1) goto LAB_0100a32c;
LAB_0100aa2d:
    pvVar9 = *(void **)(this + 0xf929f0);
    lVar12 = 0;
    iVar17 = 0;
    do {
      if (pvVar9 == (void *)0x0) {
        if (0xb2000000000000 < (ulong)(long)*(int *)(this + 0xf929f8)) {
                    /* WARNING: Subroutine does not return */
          __cxa_throw_bad_array_new_length();
        }
        pvVar9 = operator_new__((long)*(int *)(this + 0xf929f8) * 0xb8);
        *(void **)(this + 0xf929f0) = pvVar9;
      }
      fVar18 = *(float *)((long)pvVar9 + lVar12 + 0x44);
      iVar4 = (int)(fVar18 / 20.0);
      iVar11 = 0;
      if ((-1 < iVar4) &&
         (iVar11 = *(int *)(this + 0xfb72ac) + -1, iVar4 < *(int *)(this + 0xfb72ac))) {
        iVar11 = iVar4;
      }
      fVar19 = *(float *)((long)pvVar9 + lVar12 + 0x48);
      iVar15 = (int)(fVar19 / 20.0);
      iVar4 = 0;
      if ((-1 < iVar15) &&
         (iVar4 = *(int *)(this + 0xfb72b0) + -1, iVar15 < *(int *)(this + 0xfb72b0))) {
        iVar4 = iVar15;
      }
      lVar8 = (long)iVar4;
      lVar13 = (long)iVar11;
      lVar7 = lVar13 * 0x9c0 + lVar8 * 0x34;
      if (fVar18 < *(float *)(this + lVar7 + 0xf99ea8)) {
        *(float *)(this + lVar7 + 0xf99ea8) = fVar18;
        fVar19 = *(float *)((long)pvVar9 + lVar12 + 0x48);
      }
      lVar7 = lVar13 * 0x9c0 + lVar8 * 0x34;
      if (fVar19 < *(float *)(this + lVar7 + 0xf99eac)) {
        *(float *)(this + lVar7 + 0xf99eac) = fVar19;
      }
      fVar18 = *(float *)((long)pvVar9 + lVar12 + 0x4c);
      lVar7 = lVar13 * 0x9c0 + lVar8 * 0x34;
      if (fVar18 < *(float *)(this + lVar7 + 0xf99eb0)) {
        *(float *)(this + lVar7 + 0xf99eb0) = fVar18;
      }
      fVar18 = *(float *)((long)pvVar9 + lVar12 + 0x44);
      lVar7 = lVar13 * 0x9c0 + lVar8 * 0x34;
      if (*(float *)(this + lVar7 + 0xf99eb8) <= fVar18 &&
          fVar18 != *(float *)(this + lVar7 + 0xf99eb8)) {
        *(float *)(this + lVar7 + 0xf99eb8) = fVar18;
      }
      fVar18 = *(float *)((long)pvVar9 + lVar12 + 0x48);
      lVar7 = lVar13 * 0x9c0 + lVar8 * 0x34;
      if (*(float *)(this + lVar7 + 0xf99ebc) <= fVar18 &&
          fVar18 != *(float *)(this + lVar7 + 0xf99ebc)) {
        *(float *)(this + lVar7 + 0xf99ebc) = fVar18;
      }
      fVar18 = *(float *)((long)pvVar9 + lVar12 + 0x4c);
      lVar7 = lVar13 * 0x9c0 + lVar8 * 0x34;
      if (*(float *)(this + lVar7 + 0xf99ec0) <= fVar18 &&
          fVar18 != *(float *)(this + lVar7 + 0xf99ec0)) {
        *(float *)(this + lVar7 + 0xf99ec0) = fVar18;
      }
      iVar17 = iVar17 + 1;
      lVar12 = lVar12 + 0xb8;
    } while (iVar17 < *(int *)(this + 0xf929e8));
    iVar17 = *(int *)(this + 0xfb72b0);
  }
  else {
    local_f8 = this + 0xf932a8;
    local_fc = 1;
    do {
      iVar17 = 0;
      pTVar16 = local_f8;
      if (0 < *(int *)(this + 0xfb72ac)) {
        do {
          lVar7 = rglScene::add_entity(*(rglScene **)(this + 0xf921a8),9);
          *(long *)pTVar16 = lVar7;
          this_00 = ::operator_new(0x3d0);
          *(undefined ***)this_00 = &PTR__rglResource_01417340;
                    /* try { // try from 0100a507 to 0100a50b has its CatchHandler @ 0100ad41 */
          rglString::rglString((rglString *)(this_00 + 8));
          *(undefined4 *)(this_00 + 0xa0) = 0;
          *(undefined4 *)(this_00 + 0xa4) = 0xffffffff;
          *(undefined4 *)(this_00 + 0xa8) = 0;
          *(undefined ***)this_00 = &PTR__rglMesh_0141a8a8;
                    /* try { // try from 0100a538 to 0100a53c has its CatchHandler @ 0100ad3c */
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
          iVar11 = rgl_HLSL_mode;
          *(undefined4 *)(this_00 + 0x18c) = 0x3f800000;
          *(undefined4 *)(this_00 + 400) = 0;
          *(undefined4 *)(this_00 + 0x198) = 0;
          *(undefined4 *)(this_00 + 0x19c) = 0;
          *(undefined4 *)(this_00 + 0x1a0) = 0x3f800000;
          *(undefined4 *)(this_00 + 0x1a8) = 0;
          *(undefined4 *)(this_00 + 0x1ac) = 0;
          *(undefined4 *)(this_00 + 0x1b0) = 0;
          *(undefined4 *)(this_00 + 0x16c) = 0;
          *(undefined4 *)(this_00 + 0x37c) = 0x80;
          *(undefined8 *)(this_00 + 0x388) = 0;
          *(undefined4 *)(this_00 + 0x390) = 0;
          this_00[0x3c8] = (rglMesh)0x0;
          *(undefined8 *)(this_00 + 0x250) = 0;
          this_00[0x3c9] = (rglMesh)0x0;
          *(undefined4 *)(this_00 + 0x234) = 0xffffffff;
          if ((iVar11 == 0) || (rgl_config._140_4_ != 2)) {
            if (lVar12 != 0) {
              *(long *)(this_00 + 0x150) = lVar12;
              *(int *)(lVar12 + 0x1a0) = *(int *)(lVar12 + 0x1a0) + 1;
            }
          }
          else {
            rglMesh::set_material(this_00,prVar6);
          }
          if (*(int *)(this_00 + 0x2c4) != 0) {
            *(undefined4 *)(this_00 + 0x2c4) = 0;
            this_00[0x3c9] = (rglMesh)0x0;
          }
          plVar1 = *(long **)pTVar16;
          puVar2 = (undefined8 *)plVar1[0x25];
          local_e0 = this_00;
          if (puVar2 == (undefined8 *)plVar1[0x26]) {
            std::vector<rglMesh*,std::allocator<rglMesh*>>::_M_emplace_back_aux<rglMesh*const&>
                      ((vector<rglMesh*,std::allocator<rglMesh*>> *)(plVar1 + 0x24),&local_e0);
          }
          else {
            lVar7 = 0;
            if (puVar2 != (undefined8 *)0x0) {
              *puVar2 = this_00;
              lVar7 = plVar1[0x25];
            }
            plVar1[0x25] = lVar7 + 8;
          }
          iVar17 = iVar17 + 1;
          pTVar16 = pTVar16 + 0x180;
          (**(code **)(*plVar1 + 0x28))(plVar1);
        } while (iVar17 < *(int *)(this + 0xfb72ac));
      }
      iVar17 = *(int *)(this + 0xfb72b0);
      local_f8 = local_f8 + 8;
      bVar3 = local_fc < iVar17;
      local_fc = local_fc + 1;
    } while (bVar3);
    if (0 < *(int *)(this + 0xf929e8)) goto LAB_0100aa2d;
  }
  if (0 < iVar17) {
    pTVar16 = this + 0xf99ec8;
    iVar17 = 0;
    do {
      pTVar10 = pTVar16;
      iVar11 = 1;
      if (0 < *(int *)(this + 0xfb72ac)) {
        do {
          fVar18 = *(float *)(pTVar10 + -0x10);
          if (*(float *)(pTVar10 + -0x20) <= fVar18) {
            fVar19 = (*(float *)(pTVar10 + -0x20) + fVar18) * 0.5;
            fVar21 = (*(float *)(pTVar10 + -0x1c) + *(float *)(pTVar10 + -0xc)) * 0.5;
            fVar18 = fVar18 - fVar19;
            fVar22 = (*(float *)(pTVar10 + -0x18) + *(float *)(pTVar10 + -8)) * 0.5;
            *(float *)pTVar10 = fVar19;
            fVar20 = *(float *)(pTVar10 + -0xc) - fVar21;
            *(float *)(pTVar10 + 4) = fVar21;
            fVar19 = *(float *)(pTVar10 + -8) - fVar22;
            *(float *)(pTVar10 + 8) = fVar22;
            fVar19 = fVar18 * fVar18 + fVar20 * fVar20 + fVar19 * fVar19;
            fVar18 = SQRT(fVar19);
            if (NAN(fVar18)) {
              fVar18 = sqrtf(fVar19);
            }
            *(float *)(pTVar10 + 0x10) = fVar18;
          }
          pTVar10 = pTVar10 + 0x9c0;
          bVar3 = iVar11 < *(int *)(this + 0xfb72ac);
          iVar11 = iVar11 + 1;
        } while (bVar3);
      }
      iVar17 = iVar17 + 1;
      pTVar16 = pTVar16 + 0x34;
    } while (iVar17 < *(int *)(this + 0xfb72b0));
  }
LAB_0100a32c:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// Terrain_generator::build_flora_meshes_for_set(Placed_flora_set&)  Linux 0xf9a030

/* Terrain_generator::build_flora_meshes_for_set(Placed_flora_set&) */

void __thiscall
Terrain_generator::build_flora_meshes_for_set(Terrain_generator *this,Placed_flora_set *param_1)

{
  undefined8 *puVar1;
  short *psVar2;
  long *plVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  rglMesh rVar7;
  rglMesh rVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  rglMesh *prVar12;
  undefined8 uVar13;
  short sVar14;
  char cVar15;
  uint uVar16;
  uint uVar17;
  vector<rglMesh*,std::allocator<rglMesh*>> *pvVar18;
  vector<rglMesh*,std::allocator<rglMesh*>> *pvVar19;
  int *piVar20;
  long lVar21;
  long lVar22;
  float *pfVar23;
  long lVar24;
  rglMesh *prVar25;
  long lVar26;
  undefined8 *puVar27;
  rglMaterial *prVar28;
  long *plVar29;
  rglMeta_mesh *prVar30;
  void *pvVar31;
  undefined8 uVar32;
  long lVar33;
  ulong uVar34;
  int iVar35;
  uint uVar36;
  uint uVar37;
  vector<rglMesh*,std::allocator<rglMesh*>> *pvVar38;
  long lVar39;
  long lVar40;
  rglMeta_mesh *prVar41;
  ulong uVar42;
  long lVar43;
  ulong uVar44;
  long lVar45;
  ulong uVar46;
  char *pcVar47;
  uint uVar48;
  Terrain_generator *pTVar49;
  int iVar50;
  long in_FS_OFFSET;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  Terrain_generator *local_6e0;
  vector<rglMesh*,std::allocator<rglMesh*>> *local_6d8;
  float local_6a0;
  float local_698;
  float local_690;
  float local_684;
  short local_680;
  ulong local_670;
  ulong local_650;
  long local_648;
  float local_630;
  int local_62c;
  long local_620;
  short local_5e0;
  ulong local_5d8;
  ulong local_5d0;
  ulong local_5c8;
  undefined4 local_5ac;
  rglMeta_mesh *local_5a8;
  rglMesh *local_5a0;
  void *local_598;
  undefined8 *local_590;
  undefined8 *local_588;
  rglMesh *local_578;
  long local_570;
  undefined8 local_568;
  undefined8 local_558;
  undefined8 local_550;
  undefined4 local_548;
  undefined8 local_538;
  undefined8 local_530;
  undefined4 local_528;
  float local_518;
  float fStack_514;
  undefined8 local_510;
  float local_508;
  float fStack_504;
  undefined8 local_500;
  float local_4f8;
  float fStack_4f4;
  undefined8 local_4f0;
  undefined8 local_4e8;
  long local_4e0;
  undefined8 local_4d8;
  long local_4d0;
  undefined8 local_4c8;
  long local_4c0;
  long local_4b8;
  long local_4b0;
  undefined8 local_4a8;
  undefined8 local_4a0;
  undefined8 local_498;
  undefined8 local_490;
  undefined4 local_488;
  float fStack_484;
  float local_480;
  float fStack_47c;
  undefined8 local_478;
  undefined8 local_470;
  undefined8 local_468;
  undefined8 local_458;
  undefined8 local_450;
  undefined8 local_448;
  undefined8 local_440;
  float local_438;
  float fStack_434;
  float local_430;
  float fStack_42c;
  undefined8 local_428;
  undefined8 local_420;
  undefined8 local_418;
  undefined4 local_410;
  float local_408;
  float local_404;
  undefined4 local_400;
  float local_3f8;
  float local_3f4;
  undefined4 local_3f0;
  float local_3e8;
  float local_3e4;
  undefined4 local_3e0;
  undefined8 local_3d8;
  undefined8 local_3d0;
  undefined8 local_3c8;
  ulong local_3c0;
  float local_3b8;
  float fStack_3b4;
  float local_3b0;
  float fStack_3ac;
  undefined8 local_3a8;
  undefined8 local_3a0;
  undefined8 local_398;
  undefined4 local_390;
  float local_388;
  float local_384;
  undefined4 local_380;
  float local_378;
  float local_374;
  undefined4 local_370;
  float local_368;
  float local_364;
  undefined4 local_360;
  float local_358 [8];
  rglString local_338 [136];
  undefined8 local_2b0 [3];
  vector<rglMesh*,std::allocator<rglMesh*>> local_298 [8];
  long local_290 [71];
  undefined8 local_58 [3];
  long local_40 [2];
  
  local_40[0] = *(long *)(in_FS_OFFSET + 0x28);
  pvVar38 = local_298;
  do {
    pvVar18 = pvVar38;
    do {
      *(undefined8 *)pvVar18 = 0;
      *(undefined8 *)(pvVar18 + 8) = 0;
      pvVar19 = pvVar18 + 0x18;
      *(undefined8 *)(pvVar18 + 0x10) = 0;
      pvVar18 = pvVar19;
    } while (pvVar19 != pvVar38 + 0x78);
    pvVar38 = pvVar38 + 0x78;
  } while (pvVar19 != (vector<rglMesh*,std::allocator<rglMesh*>> *)local_40);
  local_598 = (void *)0x0;
  local_590 = (undefined8 *)0x0;
  local_588 = (undefined8 *)0x0;
  if (0 < *(int *)param_1) {
    local_620 = 0;
    local_62c = 0;
    do {
      pvVar31 = *(void **)(param_1 + 8);
      if (pvVar31 == (void *)0x0) {
        if (0xb2000000000000 < (ulong)(long)*(int *)(param_1 + 0x10)) {
                    /* WARNING: Subroutine does not return */
          __cxa_throw_bad_array_new_length();
        }
                    /* try { // try from 00f9e00a to 00f9e225 has its CatchHandler @ 00f9e219 */
        pvVar31 = operator_new__((long)*(int *)(param_1 + 0x10) * 0xb8);
        *(void **)(param_1 + 8) = pvVar31;
      }
      piVar20 = (int *)((long)pvVar31 + local_620);
      fVar67 = (float)piVar20[6] * 0.0;
      fVar68 = (float)piVar20[7] * 0.0;
      fVar63 = (float)piVar20[10] * 0.0;
      fVar64 = (float)piVar20[0xb] * 0.0;
      fVar53 = (float)piVar20[0x17];
      fVar61 = (float)piVar20[0x16];
      fVar59 = (float)piVar20[0x15];
      fVar56 = fVar68 + fVar64 + fVar53 * (float)piVar20[0xf];
      lVar21 = (long)*piVar20 * 0xb8 + flora_kinds;
      fVar65 = fVar67 + fVar63 + fVar53 * (float)piVar20[0xe];
      fVar62 = (float)piVar20[9] * 0.0;
      local_5d8 = local_5d8 & 0xffffffff00000000;
      fVar66 = (float)piVar20[5] * 0.0;
      fVar69 = fVar66 + fVar62 + fVar53 * (float)piVar20[0xd];
      fVar51 = (float)piVar20[0xf] * 0.0;
      fVar54 = (float)piVar20[0xe] * 0.0;
      fVar57 = (float)piVar20[0xd] * 0.0;
      fVar68 = (float)piVar20[0xb] * fVar61 + fVar68 + fVar51;
      fVar51 = fVar64 + (float)piVar20[7] * fVar59 + fVar51;
      fVar64 = fVar67 + (float)piVar20[10] * fVar61 + fVar54;
      fVar66 = fVar66 + fVar61 * (float)piVar20[9] + fVar57;
      local_5d0 = local_5d0 & 0xffffffff00000000;
      local_5c8 = local_5c8 & 0xffffffff00000000;
      local_500 = CONCAT44((int)(local_5d0 >> 0x20),fVar68);
      local_510 = CONCAT44((int)(local_5c8 >> 0x20),fVar51);
      local_4f0 = CONCAT44((int)(local_5d8 >> 0x20),fVar56);
      fVar54 = fVar63 + (float)piVar20[6] * fVar59 + fVar54;
      fVar57 = fVar62 + fVar59 * (float)piVar20[5] + fVar57;
      local_4e8 = CONCAT44(fVar54,fVar57);
      local_4e0 = local_510;
      local_4d8 = CONCAT44(fVar64,fVar66);
      local_4d0 = local_500;
      local_4c8 = CONCAT44(fVar65,fVar69);
      local_4c0 = local_4f0;
      local_4b0 = *(long *)(piVar20 + 0x13);
      local_4b8 = *(long *)(piVar20 + 0x11);
      fVar53 = (float)piVar20[0x11];
      fVar61 = (float)piVar20[0x12];
      lVar24 = *(long *)(piVar20 + 0x11);
      fVar59 = (float)piVar20[0x13];
      local_578 = (rglMesh *)0x0;
      local_570 = 0;
      local_568 = 0;
      iVar35 = (*(int *)(lVar21 + 0xa0) * 100 + piVar20[0x19]) % *(int *)(lVar21 + 0xa0);
      iVar50 = *(int *)(this + 0xf932a0);
      piVar20[0x19] = iVar35;
      uVar16 = piVar20[1] / iVar50;
      uVar36 = 0;
      if ((-1 < (int)uVar16) &&
         (uVar36 = *(int *)(this + 0xfb72b4) - 1, (int)uVar16 < *(int *)(this + 0xfb72b4))) {
        uVar36 = uVar16;
      }
      uVar42 = (long)piVar20[2] / (long)iVar50;
      uVar34 = 0;
      iVar50 = (int)uVar42;
      if ((-1 < iVar50) &&
         (uVar34 = (ulong)(*(int *)(this + 0xfb72b8) - 1), iVar50 < *(int *)(this + 0xfb72b8))) {
        uVar34 = uVar42 & 0xffffffff;
      }
      lVar22 = (long)iVar35 * 0xd0 + *(long *)(lVar21 + 0xb0);
      local_518 = fVar57;
      fStack_514 = fVar54;
      local_508 = fVar66;
      fStack_504 = fVar64;
      local_4f8 = fVar69;
      fStack_4f4 = fVar65;
      if (*(int *)(lVar22 + 0x14) < 1) {
        piVar20[0x2c] = 0;
      }
      else {
        lVar22 = *(long *)(lVar22 + 0x98);
        iVar50 = *(int *)(lVar22 + 0xc0);
        if (((((*(ulong *)(lVar21 + 0x98) & 0x80000) == 0) && (rgl_HLSL_mode != 0)) &&
            ((*(ulong *)(lVar21 + 0x98) & 0x600000) != 0)) && (1 < iVar50)) {
          if ((char)piVar20[0x2d] == '\0') {
            plVar29 = (long *)rglScene::add_new_tree_entity(*(rglScene **)(this + 0xf921a8),9);
            prVar30 = (rglMeta_mesh *)
                      rglMeta_mesh::create_copy
                                (SUB81(*(undefined8 *)
                                        ((long)piVar20[0x19] * 0xd0 + *(long *)(lVar21 + 0xb0) +
                                        0x98),0));
            plVar3 = (long *)plVar29[0x22];
            local_5a8 = prVar30;
            if (plVar3 == (long *)plVar29[0x23]) {
              std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::
              _M_emplace_back_aux<rglMeta_mesh*const&>
                        ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)(plVar29 + 0x21),
                         &local_5a8);
            }
            else {
              lVar39 = 0;
              if (plVar3 != (long *)0x0) {
                *plVar3 = (long)prVar30;
                lVar39 = plVar29[0x22];
              }
              plVar29[0x22] = lVar39 + 8;
            }
            (**(code **)(*plVar29 + 0x28))(plVar29);
            local_4e8 = CONCAT44(fVar54,fVar57);
            local_4e0 = CONCAT44(local_4e0._4_4_,fVar51);
            plVar29[0xd] = local_4e8;
            plVar29[0xe] = local_4e0;
            local_4d8 = CONCAT44(fVar64,fVar66);
            local_4d0 = CONCAT44(local_4d0._4_4_,fVar68);
            plVar29[0xf] = local_4d8;
            plVar29[0x10] = local_4d0;
            local_4c0 = CONCAT44(local_4c0._4_4_,fVar56);
            local_4b0 = CONCAT44(local_4b0._4_4_,fVar59);
            plVar29[0x11] = CONCAT44(fVar65,fVar69);
            plVar29[0x12] = local_4c0;
            plVar29[0x13] = lVar24;
            plVar29[0x14] = local_4b0;
            iVar35 = piVar20[0x15];
            iVar6 = piVar20[0x16];
            *(int *)((long)plVar29 + 0x184) = piVar20[0x17];
            *(int *)((long)plVar29 + 0x17c) = iVar35;
            *(int *)(plVar29 + 0x30) = iVar6;
            iVar35 = *(int *)(prVar30 + 0xc0);
            *(undefined4 *)(prVar30 + 0x108) = 0x1ffff;
            local_4b8 = lVar24;
            if (0 < iVar35) {
              prVar41 = prVar30 + 0x50;
              do {
                plVar3 = *(long **)prVar41;
                plVar29 = *(long **)(prVar41 + -8);
                if ((long)plVar3 - (long)plVar29 >> 3 != 0) {
                  do {
                    lVar24 = *plVar29;
                    plVar29 = plVar29 + 1;
                    *(undefined4 *)(lVar24 + 0x2b8) = 0x1ffff;
                  } while (plVar29 != plVar3);
                }
                prVar41 = prVar41 + 0x18;
              } while (prVar41 != prVar30 + (ulong)(iVar35 - 1) * 0x18 + 0x68);
            }
          }
          local_4c8 = CONCAT44(fVar65,fVar69);
          local_4d8 = CONCAT44(fVar64,fVar66);
          local_4e8 = CONCAT44(fVar54,fVar57);
          lVar39 = (long)(iVar50 + -1) * 0x18;
          lVar24 = lVar22 + lVar39;
          if (*(long *)(lVar24 + 0x50) - *(long *)(lVar24 + 0x48) >> 3 != 0) {
            plVar3 = (long *)(lVar22 + 0x48 + lVar39);
            local_670 = 0;
            do {
              lVar22 = *(long *)(*plVar3 + local_670 * 8);
                    /* try { // try from 00f9a5f5 to 00f9a5f9 has its CatchHandler @ 00f9c417 */
              rglString::rglString((rglString *)&local_3d8,"nt_low_material");
                    /* try { // try from 00f9a60d to 00f9a9ee has its CatchHandler @ 00f9c40f */
              rglString::append((rglString *)&local_3d8,(rglString *)(*(long *)(lVar22 + 0x150) + 8)
                               );
              uVar42 = 0;
              local_5a0 = (rglMesh *)0x0;
              if ((long)local_590 - (long)local_598 >> 3 == 0) {
LAB_00f9bc63:
                prVar25 = ::operator_new(0x3d0);
                *(undefined ***)prVar25 = &PTR__rglResource_01417340;
                    /* try { // try from 00f9bc7e to 00f9bc82 has its CatchHandler @ 00f9c381 */
                rglString::rglString((rglString *)(prVar25 + 8));
                *(undefined4 *)(prVar25 + 0xa0) = 0;
                *(undefined4 *)(prVar25 + 0xa4) = 0xffffffff;
                *(undefined4 *)(prVar25 + 0xa8) = 0;
                *(undefined ***)prVar25 = &PTR__rglMesh_0141a8a8;
                    /* try { // try from 00f9bcaf to 00f9bcb3 has its CatchHandler @ 00f9c37c */
                rglString::rglString((rglString *)(prVar25 + 0xb8));
                *(undefined8 *)(prVar25 + 0x1b8) = 0;
                *(undefined8 *)(prVar25 + 0x1c0) = 0;
                *(undefined8 *)(prVar25 + 0x1c8) = 0;
                *(undefined8 *)(prVar25 + 0x1d0) = 0;
                *(undefined8 *)(prVar25 + 0x1d8) = 0;
                *(undefined8 *)(prVar25 + 0x1e0) = 0;
                *(undefined8 *)(prVar25 + 0x1e8) = 0;
                *(undefined8 *)(prVar25 + 0x1f0) = 0;
                *(undefined8 *)(prVar25 + 0x1f8) = 0;
                *(undefined8 *)(prVar25 + 0x200) = 0;
                *(undefined8 *)(prVar25 + 0x208) = 0;
                *(undefined8 *)(prVar25 + 0x210) = 0;
                *(undefined8 *)(prVar25 + 0x218) = 0;
                *(undefined8 *)(prVar25 + 0x220) = 0;
                *(undefined8 *)(prVar25 + 0x228) = 0;
                *(undefined8 *)(prVar25 + 0x238) = 0;
                *(undefined8 *)(prVar25 + 0x240) = 0;
                *(undefined8 *)(prVar25 + 0x248) = 0;
                *(undefined4 *)(prVar25 + 0x270) = 0;
                *(undefined8 *)(prVar25 + 0x260) = 0;
                *(undefined8 *)(prVar25 + 0x268) = 0;
                *(undefined4 *)(prVar25 + 700) = 0xffffffff;
                *(undefined4 *)(prVar25 + 0x2c0) = 0xffffffff;
                *(undefined4 *)(prVar25 + 0x2c4) = 0;
                *(undefined4 *)(prVar25 + 0x2c8) = 2;
                prVar25[0x2cc] = (rglMesh)0x1;
                *(undefined4 *)(prVar25 + 0x2d0) = 0;
                *(undefined4 *)(prVar25 + 0x2d4) = 0;
                *(undefined4 *)(prVar25 + 0x2dc) = 0xffffffff;
                *(undefined4 *)(prVar25 + 0x2e0) = 0xffffffff;
                *(undefined4 *)(prVar25 + 0x2e4) = 0;
                *(undefined4 *)(prVar25 + 0x2e8) = 2;
                prVar25[0x2ec] = (rglMesh)0x1;
                *(undefined4 *)(prVar25 + 0x2f0) = 0;
                *(undefined4 *)(prVar25 + 0x2f4) = 0;
                *(undefined4 *)(prVar25 + 0x3c4) = 0;
                *(undefined4 *)(prVar25 + 0x394) = 0;
                *(undefined4 *)(prVar25 + 0x398) = 0;
                *(undefined4 *)(prVar25 + 0x39c) = 0;
                *(undefined4 *)(prVar25 + 0x3a4) = 0;
                *(undefined4 *)(prVar25 + 0x3a8) = 0;
                *(undefined4 *)(prVar25 + 0x3ac) = 0;
                *(undefined4 *)(prVar25 + 0x3b4) = 0;
                *(undefined4 *)(prVar25 + 0x3b8) = 0;
                *(undefined4 *)(prVar25 + 0x3bc) = 0;
                *(undefined8 *)(prVar25 + 0xb0) = 0;
                prVar25[0x230] = (rglMesh)0x1;
                prVar25[0x231] = (rglMesh)0x1;
                *(undefined4 *)(prVar25 + 0x170) = 0;
                *(undefined8 *)(prVar25 + 0x150) = 0;
                *(undefined4 *)(prVar25 + 0x158) = 0;
                *(undefined4 *)(prVar25 + 0x15c) = 0;
                prVar25[0x160] = (rglMesh)0x0;
                *(undefined4 *)(prVar25 + 0x164) = 0xffffffff;
                *(undefined4 *)(prVar25 + 0x168) = 0xffffffff;
                *(undefined4 *)(prVar25 + 600) = 0xbf800000;
                *(undefined4 *)(prVar25 + 0x25c) = 0xbf800000;
                *(undefined4 *)(prVar25 + 0x278) = 0x3f800000;
                *(undefined4 *)(prVar25 + 0x27c) = 0;
                *(undefined4 *)(prVar25 + 0x280) = 0;
                *(undefined4 *)(prVar25 + 0x288) = 0;
                *(undefined4 *)(prVar25 + 0x28c) = 0x3f800000;
                *(undefined4 *)(prVar25 + 0x290) = 0;
                *(undefined4 *)(prVar25 + 0x298) = 0;
                *(undefined4 *)(prVar25 + 0x29c) = 0;
                *(undefined4 *)(prVar25 + 0x2a0) = 0x3f800000;
                *(undefined4 *)(prVar25 + 0x2a8) = 0;
                *(undefined4 *)(prVar25 + 0x2ac) = 0;
                *(undefined4 *)(prVar25 + 0x2b0) = 0;
                *(undefined4 *)(prVar25 + 0x33c) = 0x3f800000;
                *(undefined4 *)(prVar25 + 0x340) = 0;
                *(undefined4 *)(prVar25 + 0x344) = 0;
                *(undefined4 *)(prVar25 + 0x34c) = 0;
                *(undefined4 *)(prVar25 + 0x350) = 0x3f800000;
                *(undefined4 *)(prVar25 + 0x354) = 0;
                *(undefined4 *)(prVar25 + 0x35c) = 0;
                *(undefined4 *)(prVar25 + 0x360) = 0;
                *(undefined4 *)(prVar25 + 0x364) = 0x3f800000;
                *(undefined4 *)(prVar25 + 0x36c) = 0;
                *(undefined4 *)(prVar25 + 0x370) = 0;
                *(undefined4 *)(prVar25 + 0x374) = 0;
                *(undefined4 *)(prVar25 + 0x2b8) = 0xffff;
                *(undefined4 *)(prVar25 + 0x2fc) = 0x3f800000;
                *(undefined4 *)(prVar25 + 0x300) = 0;
                *(undefined4 *)(prVar25 + 0x304) = 0;
                *(undefined4 *)(prVar25 + 0x30c) = 0;
                *(undefined4 *)(prVar25 + 0x310) = 0x3f800000;
                *(undefined4 *)(prVar25 + 0x314) = 0;
                *(undefined4 *)(prVar25 + 0x31c) = 0;
                *(undefined4 *)(prVar25 + 800) = 0;
                *(undefined4 *)(prVar25 + 0x324) = 0x3f800000;
                *(undefined4 *)(prVar25 + 0x32c) = 0;
                *(undefined4 *)(prVar25 + 0x330) = 0;
                *(undefined4 *)(prVar25 + 0x334) = 0;
                prVar25[0x174] = (rglMesh)0x0;
                *(undefined4 *)(prVar25 + 0x178) = 0x3f800000;
                *(undefined4 *)(prVar25 + 0x17c) = 0;
                *(undefined4 *)(prVar25 + 0x180) = 0;
                *(undefined4 *)(prVar25 + 0x188) = 0;
                *(undefined4 *)(prVar25 + 0x18c) = 0x3f800000;
                *(undefined4 *)(prVar25 + 400) = 0;
                *(undefined4 *)(prVar25 + 0x198) = 0;
                *(undefined4 *)(prVar25 + 0x19c) = 0;
                *(undefined4 *)(prVar25 + 0x1a0) = 0x3f800000;
                *(undefined4 *)(prVar25 + 0x1a8) = 0;
                *(undefined4 *)(prVar25 + 0x1ac) = 0;
                *(undefined4 *)(prVar25 + 0x1b0) = 0;
                lVar39 = *(long *)(lVar22 + 0x150);
                *(undefined4 *)(prVar25 + 0x16c) = 0;
                *(undefined4 *)(prVar25 + 0x37c) = 0x80;
                *(undefined8 *)(prVar25 + 0x388) = 0;
                *(undefined4 *)(prVar25 + 0x390) = 0;
                prVar25[0x3c8] = (rglMesh)0x0;
                lVar39 = *(long *)(lVar39 + 0x168);
                *(undefined8 *)(prVar25 + 0x250) = 0;
                prVar25[0x3c9] = (rglMesh)0x0;
                *(undefined4 *)(prVar25 + 0x234) = 0xffffffff;
                local_5a0 = prVar25;
                    /* try { // try from 00f9c151 to 00f9c174 has its CatchHandler @ 00f9c40f */
                cVar15 = rglString::operator==((rglString *)(lVar39 + 8),"flora_shader");
                pcVar47 = "tree_billboards_flora";
                if (cVar15 == '\0') {
                  pcVar47 = "tree_billboards_bark";
                }
                rglString::rglString(local_338,pcVar47);
                    /* try { // try from 00f9c198 to 00f9c241 has its CatchHandler @ 00f9c377 */
                prVar28 = (rglMaterial *)
                          rglResource_manager::get_dynamic_material
                                    ((rglResource_manager *)rgl_rm,(rglString *)&local_3d8,local_338
                                     ,(-(uint)(cVar15 == '\0') & 0xfffffffc) + 0x4002004);
                lVar22 = *(long *)(lVar22 + 0x150);
                uVar32 = *(undefined8 *)(lVar22 + 0x158);
                *(undefined8 *)(prVar28 + 0x170) = *(undefined8 *)(lVar22 + 0x170);
                *(undefined8 *)(prVar28 + 0x178) = *(undefined8 *)(lVar22 + 0x178);
                *(undefined8 *)(prVar28 + 0x180) = *(undefined8 *)(lVar22 + 0x180);
                *(undefined8 *)(prVar28 + 0x188) = *(undefined8 *)(lVar22 + 0x188);
                *(undefined8 *)(prVar28 + 400) = *(undefined8 *)(lVar22 + 400);
                uVar13 = *(undefined8 *)(lVar22 + 0x150);
                *(undefined8 *)(prVar28 + 0x158) = uVar32;
                *(undefined4 *)(prVar28 + 0x160) = *(undefined4 *)(lVar22 + 0x160);
                *(undefined8 *)(prVar28 + 0x150) = uVar13;
                rglMesh::set_material(local_5a0,prVar28);
                rglString::operator=((rglString *)(local_5a0 + 0xb8),(rglString *)&local_3d8);
                *(undefined4 *)(local_5a0 + 0x170) = 0;
                if (*(int *)(local_5a0 + 0x2c4) != 0) {
                  *(undefined4 *)(local_5a0 + 0x2c4) = 0;
                  local_5a0[0x3c9] = (rglMesh)0x0;
                }
                if (*(int *)(local_5a0 + 0x2e4) != 0) {
                  *(undefined4 *)(local_5a0 + 0x2e4) = 0;
                  local_5a0[0x3c9] = (rglMesh)0x0;
                }
                if (local_590 == local_588) {
                    /* try { // try from 00f9c36d to 00f9c371 has its CatchHandler @ 00f9c377 */
                  std::vector<rglMesh*,std::allocator<rglMesh*>>::
                  _M_emplace_back_aux<rglMesh*const&>
                            ((vector<rglMesh*,std::allocator<rglMesh*>> *)&local_598,&local_5a0);
                }
                else {
                  if (local_590 != (undefined8 *)0x0) {
                    *local_590 = local_5a0;
                  }
                  local_590 = local_590 + 1;
                }
                rglString::~rglString(local_338);
              }
              else {
                do {
                  cVar15 = rglString::same_as((rglString *)
                                              (*(long *)((long)local_598 + uVar42 * 8) + 0xb8),
                                              (rglString *)&local_3d8);
                  if (cVar15 != '\0') {
                    local_5a0 = *(rglMesh **)((long)local_598 + uVar42 * 8);
                  }
                  uVar42 = uVar42 + 1;
                } while (uVar42 < (ulong)((long)local_590 - (long)local_598 >> 3));
                if (local_5a0 == (rglMesh *)0x0) goto LAB_00f9bc63;
              }
              prVar25 = local_5a0;
              lVar22 = *(long *)(*plVar3 + local_670 * 8);
              cVar15 = *(char *)(lVar22 + 0x231);
              lVar39 = lVar22;
              while (cVar15 == '\0') {
                lVar39 = *(long *)(lVar39 + 0xb0);
                cVar15 = *(char *)(lVar39 + 0x231);
              }
              rVar7 = local_5a0[0x231];
              prVar12 = local_5a0;
              rVar8 = rVar7;
              while (rVar8 == (rglMesh)0x0) {
                prVar12 = *(rglMesh **)(prVar12 + 0xb0);
                rVar8 = prVar12[0x231];
              }
              uVar16 = (int)(*(long *)(prVar12 + 0x1c0) - *(long *)(prVar12 + 0x1b8) >> 3) *
                       0x38e38e39 +
                       (int)(*(long *)(lVar39 + 0x1c0) - *(long *)(lVar39 + 0x1b8) >> 3) *
                       0x38e38e39;
              if (uVar16 < 0x10000) {
                if (local_5a0[0x230] == (rglMesh)0x0) {
                  std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
                            ((vector<rglMesh_face,std::allocator<rglMesh_face>> *)
                             (local_5a0 + 0x218),(vector *)(*(long *)(local_5a0 + 0xb0) + 0x218));
                  prVar25[0x230] = (rglMesh)0x1;
                  rVar7 = prVar25[0x231];
                }
                if (rVar7 == (rglMesh)0x0) {
                    /* try { // try from 00f9c2db to 00f9c319 has its CatchHandler @ 00f9c40f */
                  FUN_00ecdf90(prVar25);
                }
                if ((*(int *)(prVar25 + 0x2c4) != 0) && (30000 < uVar16)) {
                  *(undefined4 *)(prVar25 + 0x2c4) = 0;
                  prVar25[0x3c9] = (rglMesh)0x0;
                }
                iVar50 = *(int *)(lVar22 + 0x390);
                local_680 = (short)(*(long *)(prVar25 + 0x1f0) - *(long *)(prVar25 + 0x1e8) >> 3) *
                            -0x5555;
                sVar14 = (short)(*(long *)(prVar25 + 0x1c0) - *(long *)(prVar25 + 0x1b8) >> 3) *
                         -0x71c7;
                iVar35 = *(int *)(prVar25 + 0x390);
                if (*(int *)(prVar25 + 0x390) < iVar50) {
                  *(int *)(prVar25 + 0x390) = iVar50;
                  iVar35 = iVar50;
                }
                if (iVar35 < 0) {
                  *(undefined4 *)(prVar25 + 0x390) = 0;
                }
                lVar39 = lVar22;
                lVar26 = lVar22;
                lVar33 = lVar22;
                if (*(char *)(lVar22 + 0x231) == '\0') {
                  do {
                    lVar39 = *(long *)(lVar39 + 0xb0);
                  } while (*(char *)(lVar39 + 0x231) == '\0');
                  do {
                    lVar26 = *(long *)(lVar26 + 0xb0);
                  } while (*(char *)(lVar26 + 0x231) == '\0');
                  do {
                    lVar33 = *(long *)(lVar33 + 0xb0);
                  } while (*(char *)(lVar33 + 0x231) == '\0');
                }
                lVar45 = *(long *)(lVar39 + 0x1e8);
                uVar42 = 0;
                uVar16 = 0;
                if ((*(long *)(lVar39 + 0x1f0) - lVar45 >> 3) * -0x5555555555555555 != 0) {
                  do {
                    pfVar23 = (float *)(lVar45 + uVar42 * 0x18);
                    fVar62 = *pfVar23;
                    fVar63 = pfVar23[1];
                    fVar67 = pfVar23[2];
                    fVar58 = fVar56 * fVar67 + fVar51 * fVar62 + fVar68 * fVar63 + fVar59;
                    fVar52 = fVar65 * fVar67 + fVar54 * fVar62 + fVar64 * fVar63 + fVar61;
                    fVar62 = fVar67 * fVar69 + fVar63 * fVar66 + fVar62 * fVar57 + fVar53;
                    if (prVar25[0x231] == (rglMesh)0x0) {
                      FUN_00ecdf90(prVar25);
                    }
                    lVar43 = *(long *)(prVar25 + 0x1e8);
                    lVar45 = *(long *)(prVar25 + 0x1f0) - lVar43 >> 3;
                    uVar46 = lVar45 * -0x5555555555555555;
                    uVar42 = (ulong)((int)uVar46 + 1);
                    if (uVar46 < uVar42) {
                      std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::_M_default_append
                                ((vector<rglMesh_vertex,std::allocator<rglMesh_vertex>> *)
                                 (prVar25 + 0x1e8),uVar42 + lVar45 * 0x5555555555555555);
                      lVar43 = *(long *)(prVar25 + 0x1e8);
                    }
                    else if (uVar42 < uVar46) {
                      *(ulong *)(prVar25 + 0x1f0) = lVar43 + uVar42 * 0x18;
                    }
                    lVar45 = *(long *)(lVar39 + 0x1e8);
                    pfVar23 = (float *)(lVar43 + (long)(int)uVar46 * 0x18);
                    uVar16 = uVar16 + 1;
                    uVar42 = (ulong)uVar16;
                    *pfVar23 = fVar62;
                    pfVar23[1] = fVar52;
                    pfVar23[2] = fVar58;
                    pfVar23[3] = fVar62;
                    pfVar23[4] = fVar52;
                    pfVar23[5] = fVar58;
                  } while (uVar42 < (ulong)((*(long *)(lVar39 + 0x1f0) - lVar45 >> 3) *
                                           -0x5555555555555555));
                }
                lVar39 = *(long *)(lVar33 + 0x1d0);
                if ((*(long *)(lVar33 + 0x1d8) - lVar39 >> 2) * -0x3333333333333333 != 0) {
                  puVar27 = *(undefined8 **)(prVar25 + 0x1d8);
                  if ((ulong)(((long)puVar27 - *(long *)(prVar25 + 0x1d0) >> 2) *
                             -0x3333333333333333) <
                      (ulong)((*(long *)(prVar25 + 0x1c0) - *(long *)(prVar25 + 0x1b8) >> 3) *
                             -0x71c71c71c71c71c7)) {
                    rglMesh::generate_skin_data(prVar25);
                    lVar39 = *(long *)(lVar33 + 0x1d0);
                    if ((*(long *)(lVar33 + 0x1d8) - lVar39 >> 2) * -0x3333333333333333 == 0)
                    goto LAB_00f9b7ab;
                    puVar27 = *(undefined8 **)(prVar25 + 0x1d8);
                  }
                  uVar42 = 0;
                  while( true ) {
                    puVar1 = (undefined8 *)(lVar39 + uVar42 * 0x14);
                    local_558 = *puVar1;
                    local_550 = puVar1[1];
                    local_548 = *(undefined4 *)(puVar1 + 2);
                    if (puVar27 == *(undefined8 **)(prVar25 + 0x1e0)) {
                      std::vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>>::
                      _M_emplace_back_aux<rglCorner_skin_data_const&>
                                ((vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>> *)
                                 (prVar25 + 0x1d0),(rglCorner_skin_data *)&local_558);
                      lVar39 = *(long *)(lVar33 + 0x1d0);
                    }
                    else {
                      lVar45 = 0;
                      if (puVar27 != (undefined8 *)0x0) {
                        *puVar27 = local_558;
                        puVar27[1] = local_550;
                        *(undefined4 *)(puVar27 + 2) = local_548;
                        lVar45 = *(long *)(prVar25 + 0x1d8);
                        lVar39 = *(long *)(lVar33 + 0x1d0);
                      }
                      *(long *)(prVar25 + 0x1d8) = lVar45 + 0x14;
                    }
                    uVar42 = (ulong)((int)uVar42 + 1);
                    if ((ulong)((*(long *)(lVar33 + 0x1d8) - lVar39 >> 2) * -0x3333333333333333) <=
                        uVar42) break;
                    puVar27 = *(undefined8 **)(prVar25 + 0x1d8);
                  }
                }
LAB_00f9b7ab:
                lVar39 = *(long *)(lVar26 + 0x1b8);
                if ((*(long *)(lVar26 + 0x1c0) - lVar39 >> 3) * -0x71c71c71c71c71c7 != 0) {
                  uVar42 = 0;
                  do {
                    pfVar23 = (float *)(lVar39 + uVar42 * 0x48);
                    local_498 = *(undefined8 *)(pfVar23 + 4);
                    local_490 = *(undefined8 *)(pfVar23 + 6);
                    local_488 = (undefined4)*(undefined8 *)(pfVar23 + 8);
                    local_478 = *(undefined8 *)(pfVar23 + 0xc);
                    uVar32 = *(undefined8 *)(pfVar23 + 0xe);
                    local_470._0_2_ = (short)uVar32;
                    local_470 = CONCAT62((int6)((ulong)uVar32 >> 0x10),(short)local_470 + local_680)
                    ;
                    uVar13 = local_470;
                    fVar62 = *pfVar23;
                    fVar63 = pfVar23[1];
                    fVar67 = pfVar23[2];
                    fStack_484 = fVar69 * fVar67 + fVar57 * fVar62 + fVar66 * fVar63;
                    local_480 = fVar65 * fVar67 + fVar54 * fVar62 + fVar64 * fVar63;
                    local_4a8 = CONCAT44(local_480,fStack_484);
                    local_470._4_4_ = (uint)((ulong)uVar32 >> 0x20);
                    fStack_47c = fVar67 * fVar56 + fVar63 * fVar68 + fVar62 * fVar51;
                    local_4a0 = CONCAT44((int)((ulong)*(undefined8 *)(pfVar23 + 2) >> 0x20),
                                         fStack_47c);
                    uVar16 = (uint)(long)(((float)(local_470._4_4_ >> 0x18) / 255.0) * 256.0);
                    uVar48 = uVar16 << 0x18;
                    if (0xfe < uVar16) {
                      uVar48 = 0xff000000;
                    }
                    uVar16 = (uint)(long)(((float)(local_470._4_4_ >> 0x10 & 0xff) / 255.0) * 256.0)
                    ;
                    uVar37 = uVar16 << 0x10;
                    if (0xfe < uVar16) {
                      uVar37 = 0xff0000;
                    }
                    uVar17 = (uint)(long)(((float)(local_470._4_4_ >> 8 & 0xff) / 255.0) * 256.0);
                    uVar16 = 0xff00;
                    if (uVar17 < 0xff) {
                      uVar16 = uVar17 << 8;
                    }
                    uVar17 = (uint)(long)(((float)(local_470._4_4_ & 0xff) / 255.0) * 256.0);
                    if (0xfe < uVar17) {
                      uVar17 = 0xff;
                    }
                    uVar17 = uVar16 | uVar48 | uVar37 | uVar17;
                    local_470 = CONCAT44(uVar17,(int)uVar13);
                    local_468 = CONCAT44((int)((ulong)*(undefined8 *)(pfVar23 + 0x10) >> 0x20),
                                         uVar17);
                    puVar27 = *(undefined8 **)(prVar25 + 0x1c0);
                    if (puVar27 == *(undefined8 **)(prVar25 + 0x1c8)) {
                      std::vector<rglCorner,std::allocator<rglCorner>>::
                      _M_emplace_back_aux<rglCorner_const&>
                                ((vector<rglCorner,std::allocator<rglCorner>> *)(prVar25 + 0x1b8),
                                 (rglCorner *)&local_4a8);
                      lVar39 = *(long *)(lVar26 + 0x1b8);
                    }
                    else {
                      if (puVar27 != (undefined8 *)0x0) {
                        *puVar27 = local_4a8;
                        puVar27[1] = local_4a0;
                        puVar27[2] = local_498;
                        puVar27[3] = local_490;
                        puVar27[4] = CONCAT44(fStack_484,local_488);
                        puVar27[5] = CONCAT44(fStack_47c,local_480);
                        puVar27[6] = local_478;
                        puVar27[7] = local_470;
                        puVar27[8] = local_468;
                      }
                      *(undefined8 **)(prVar25 + 0x1c0) = puVar27 + 9;
                    }
                    uVar42 = (ulong)((int)uVar42 + 1);
                  } while (uVar42 < (ulong)((*(long *)(lVar26 + 0x1c0) - lVar39 >> 3) *
                                           -0x71c71c71c71c71c7));
                }
                cVar15 = *(char *)(lVar22 + 0x230);
                lVar39 = lVar22;
                while (cVar15 == '\0') {
                  lVar39 = *(long *)(lVar39 + 0xb0);
                  cVar15 = *(char *)(lVar39 + 0x230);
                }
                lVar26 = *(long *)(lVar39 + 0x218);
                uVar42 = 0;
                if ((*(long *)(lVar39 + 0x220) - lVar26 >> 1) * -0x5555555555555555 != 0) {
                  do {
                    psVar2 = (short *)(lVar26 + uVar42 * 6);
                    sVar11 = *psVar2;
                    local_6a0._0_2_ = psVar2[2] + sVar14;
                    local_698._0_2_ = psVar2[1] + sVar14;
                    if (prVar25[0x230] == (rglMesh)0x0) {
                    /* try { // try from 00f9bbfa to 00f9bc6c has its CatchHandler @ 00f9c40f */
                      std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
                                ((vector<rglMesh_face,std::allocator<rglMesh_face>> *)
                                 (prVar25 + 0x218),(vector *)(*(long *)(prVar25 + 0xb0) + 0x218));
                      prVar25[0x230] = (rglMesh)0x1;
                    }
                    lVar26 = *(long *)(prVar25 + 0x218);
                    lVar33 = *(long *)(prVar25 + 0x220) - lVar26 >> 1;
                    uVar44 = lVar33 * -0x5555555555555555;
                    uVar46 = (ulong)((int)uVar44 + 1);
                    if (uVar44 < uVar46) {
                      std::vector<rglMesh_face,std::allocator<rglMesh_face>>::_M_default_append
                                ((vector<rglMesh_face,std::allocator<rglMesh_face>> *)
                                 (prVar25 + 0x218),uVar46 + lVar33 * 0x5555555555555555);
                      lVar26 = *(long *)(prVar25 + 0x218);
                    }
                    else if (uVar46 < uVar44) {
                      *(ulong *)(prVar25 + 0x220) = lVar26 + uVar46 * 6;
                    }
                    psVar2 = (short *)(lVar26 + (long)(int)uVar44 * 6);
                    uVar42 = (ulong)((int)uVar42 + 1);
                    psVar2[1] = local_698._0_2_;
                    *psVar2 = sVar11 + sVar14;
                    psVar2[2] = local_6a0._0_2_;
                    lVar26 = *(long *)(lVar39 + 0x218);
                  } while (uVar42 < (ulong)((*(long *)(lVar39 + 0x220) - lVar26 >> 1) *
                                           -0x5555555555555555));
                }
                prVar25[0x2cc] = (rglMesh)0x1;
                prVar25[0x2ec] = (rglMesh)0x1;
                fVar63 = *(float *)(lVar22 + 0x394);
                fVar62 = *(float *)(lVar22 + 0x3a4);
                if (fVar63 <= fVar62) {
                  fVar67 = *(float *)(lVar22 + 0x398);
                  local_458 = CONCAT44(fVar67,fVar63);
                  fVar58 = *(float *)(lVar22 + 0x39c);
                  local_450 = CONCAT44(local_450._4_4_,fVar58);
                  local_448 = CONCAT44(fVar67,fVar62);
                  local_440 = CONCAT44(local_440._4_4_,fVar58);
                  local_438 = fVar63;
                  fStack_434 = *(float *)(lVar22 + 0x3a8);
                  local_430 = fVar58;
                  local_428 = CONCAT44(fStack_434,fVar62);
                  local_420 = CONCAT44(local_420._4_4_,fVar58);
                  local_418 = CONCAT44(fVar67,fVar63);
                  local_410 = *(undefined4 *)(lVar22 + 0x3ac);
                  local_408 = fVar62;
                  local_404 = fVar67;
                  local_400 = local_410;
                  local_3f8 = fVar63;
                  local_3f4 = fStack_434;
                  local_3f0 = local_410;
                  local_3e8 = fVar62;
                  local_3e4 = fStack_434;
                  local_3e0 = local_410;
                  pfVar23 = (float *)&local_448;
                  while( true ) {
                    fVar55 = fVar51 * fVar63 + fVar68 * fVar67 + fVar56 * fVar58 + fVar59;
                    fVar52 = fVar65 * fVar58 + fVar54 * fVar63 + fVar64 * fVar67 + fVar61;
                    fVar62 = fVar63 * fVar57 + fVar67 * fVar66 + fVar58 * fVar69 + fVar53;
                    if (fVar62 < *(float *)(prVar25 + 0x394)) {
                      *(float *)(prVar25 + 0x394) = fVar62;
                    }
                    if (fVar52 < *(float *)(prVar25 + 0x398)) {
                      *(float *)(prVar25 + 0x398) = fVar52;
                    }
                    if (fVar55 < *(float *)(prVar25 + 0x39c)) {
                      *(float *)(prVar25 + 0x39c) = fVar55;
                    }
                    if (*(float *)(prVar25 + 0x3a4) <= fVar62 &&
                        fVar62 != *(float *)(prVar25 + 0x3a4)) {
                      *(float *)(prVar25 + 0x3a4) = fVar62;
                    }
                    if (*(float *)(prVar25 + 0x3a8) <= fVar52 &&
                        fVar52 != *(float *)(prVar25 + 0x3a8)) {
                      *(float *)(prVar25 + 0x3a8) = fVar52;
                    }
                    if (*(float *)(prVar25 + 0x3ac) <= fVar55 &&
                        fVar55 != *(float *)(prVar25 + 0x3ac)) {
                      *(float *)(prVar25 + 0x3ac) = fVar55;
                    }
                    if (pfVar23 == (float *)&local_3d8) break;
                    fVar63 = *pfVar23;
                    fVar67 = pfVar23[1];
                    fVar58 = pfVar23[2];
                    pfVar23 = pfVar23 + 4;
                  }
                }
              }
              rglString::~rglString((rglString *)&local_3d8);
              local_670 = local_670 + 1;
            } while (local_670 < (ulong)(*(long *)(lVar24 + 0x50) - *(long *)(lVar24 + 0x48) >> 3));
          }
        }
        else {
          std::vector<rglMesh*,std::allocator<rglMesh*>>::operator=
                    ((vector<rglMesh*,std::allocator<rglMesh*>> *)&local_578,
                     (vector *)(lVar22 + 0x48));
        }
        piVar20[0x2c] = 0;
        if (local_570 - (long)local_578 >> 3 != 0) {
          local_650 = 0;
          lVar22 = (long)((ulong)uVar36 | uVar34 << 0x20) >> 0x20;
          lVar24 = (long)(int)uVar36 * 0x78 + lVar22 * 0x18;
          do {
            lVar33 = (long)(int)uVar36;
            lVar39 = *(long *)(local_578 + local_650 * 8);
            pvVar38 = local_298 + lVar22 * 0x18 + lVar33 * 0x78;
            for (lVar26 = 0; local_648 = (long)(int)lVar26,
                lVar26 != local_290[lVar22 * 3 + (long)(int)uVar36 * 0xf] -
                          *(long *)(local_298 + lVar24) >> 3; lVar26 = lVar26 + 1) {
              if (*(long *)(lVar39 + 0x150) ==
                  *(long *)(*(long *)(*(long *)pvVar38 + lVar26 * 8) + 0x150)) {
                prVar25 = *(rglMesh **)(*(long *)pvVar38 + local_648 * 8);
                if ((ulong)((*(long *)(prVar25 + 0x1c0) - *(long *)(prVar25 + 0x1b8) >> 3) *
                           -0x71c71c71c71c71c7) < 0x7d01) goto LAB_00f9b2f8;
                break;
              }
            }
                    /* try { // try from 00f9ad71 to 00f9ad75 has its CatchHandler @ 00f9c417 */
            prVar25 = ::operator_new(0x3d0);
            *(undefined ***)prVar25 = &PTR__rglResource_01417340;
                    /* try { // try from 00f9ad87 to 00f9ad8b has its CatchHandler @ 00f9dd2d */
            rglString::rglString((rglString *)(prVar25 + 8));
            *(undefined4 *)(prVar25 + 0xa0) = 0;
            *(undefined4 *)(prVar25 + 0xa4) = 0xffffffff;
            *(undefined4 *)(prVar25 + 0xa8) = 0;
            *(undefined ***)prVar25 = &PTR__rglMesh_0141a8a8;
                    /* try { // try from 00f9adb8 to 00f9adbc has its CatchHandler @ 00f9dd25 */
            rglString::rglString((rglString *)(prVar25 + 0xb8));
            *(undefined8 *)(prVar25 + 0x1b8) = 0;
            *(undefined8 *)(prVar25 + 0x1c0) = 0;
            *(undefined8 *)(prVar25 + 0x1c8) = 0;
            *(undefined8 *)(prVar25 + 0x1d0) = 0;
            *(undefined8 *)(prVar25 + 0x1d8) = 0;
            *(undefined8 *)(prVar25 + 0x1e0) = 0;
            *(undefined8 *)(prVar25 + 0x1e8) = 0;
            *(undefined8 *)(prVar25 + 0x1f0) = 0;
            *(undefined8 *)(prVar25 + 0x1f8) = 0;
            *(undefined8 *)(prVar25 + 0x200) = 0;
            *(undefined8 *)(prVar25 + 0x208) = 0;
            *(undefined8 *)(prVar25 + 0x210) = 0;
            *(undefined8 *)(prVar25 + 0x218) = 0;
            *(undefined8 *)(prVar25 + 0x220) = 0;
            *(undefined8 *)(prVar25 + 0x228) = 0;
            *(undefined8 *)(prVar25 + 0x238) = 0;
            *(undefined8 *)(prVar25 + 0x240) = 0;
            *(undefined8 *)(prVar25 + 0x248) = 0;
            *(undefined4 *)(prVar25 + 0x270) = 0;
            *(undefined8 *)(prVar25 + 0x260) = 0;
            *(undefined8 *)(prVar25 + 0x268) = 0;
            *(undefined4 *)(prVar25 + 700) = 0xffffffff;
            *(undefined4 *)(prVar25 + 0x2c0) = 0xffffffff;
            *(undefined4 *)(prVar25 + 0x2c4) = 0;
            *(undefined4 *)(prVar25 + 0x2c8) = 2;
            prVar25[0x2cc] = (rglMesh)0x1;
            *(undefined4 *)(prVar25 + 0x2d0) = 0;
            *(undefined4 *)(prVar25 + 0x2d4) = 0;
            *(undefined4 *)(prVar25 + 0x2dc) = 0xffffffff;
            *(undefined4 *)(prVar25 + 0x2e0) = 0xffffffff;
            *(undefined4 *)(prVar25 + 0x2e4) = 0;
            *(undefined4 *)(prVar25 + 0x2e8) = 2;
            prVar25[0x2ec] = (rglMesh)0x1;
            *(undefined4 *)(prVar25 + 0x2f0) = 0;
            *(undefined4 *)(prVar25 + 0x2f4) = 0;
            *(undefined4 *)(prVar25 + 0x3c4) = 0;
            *(undefined4 *)(prVar25 + 0x394) = 0;
            *(undefined4 *)(prVar25 + 0x398) = 0;
            *(undefined4 *)(prVar25 + 0x39c) = 0;
            *(undefined4 *)(prVar25 + 0x3a4) = 0;
            *(undefined4 *)(prVar25 + 0x3a8) = 0;
            *(undefined4 *)(prVar25 + 0x3ac) = 0;
            *(undefined4 *)(prVar25 + 0x3b4) = 0;
            *(undefined4 *)(prVar25 + 0x3b8) = 0;
            *(undefined4 *)(prVar25 + 0x3bc) = 0;
            *(undefined8 *)(prVar25 + 0xb0) = 0;
            prVar25[0x230] = (rglMesh)0x1;
            prVar25[0x231] = (rglMesh)0x1;
            *(undefined4 *)(prVar25 + 0x170) = 0;
            *(undefined8 *)(prVar25 + 0x150) = 0;
            *(undefined4 *)(prVar25 + 0x158) = 0;
            *(undefined4 *)(prVar25 + 0x15c) = 0;
            prVar25[0x160] = (rglMesh)0x0;
            *(undefined4 *)(prVar25 + 0x164) = 0xffffffff;
            *(undefined4 *)(prVar25 + 0x168) = 0xffffffff;
            *(undefined4 *)(prVar25 + 600) = 0xbf800000;
            *(undefined4 *)(prVar25 + 0x25c) = 0xbf800000;
            *(undefined4 *)(prVar25 + 0x278) = 0x3f800000;
            *(undefined4 *)(prVar25 + 0x27c) = 0;
            *(undefined4 *)(prVar25 + 0x280) = 0;
            *(undefined4 *)(prVar25 + 0x288) = 0;
            *(undefined4 *)(prVar25 + 0x28c) = 0x3f800000;
            *(undefined4 *)(prVar25 + 0x290) = 0;
            *(undefined4 *)(prVar25 + 0x298) = 0;
            *(undefined4 *)(prVar25 + 0x29c) = 0;
            *(undefined4 *)(prVar25 + 0x2a0) = 0x3f800000;
            *(undefined4 *)(prVar25 + 0x2a8) = 0;
            *(undefined4 *)(prVar25 + 0x2ac) = 0;
            *(undefined4 *)(prVar25 + 0x2b0) = 0;
            *(undefined4 *)(prVar25 + 0x33c) = 0x3f800000;
            *(undefined4 *)(prVar25 + 0x340) = 0;
            *(undefined4 *)(prVar25 + 0x344) = 0;
            *(undefined4 *)(prVar25 + 0x34c) = 0;
            *(undefined4 *)(prVar25 + 0x350) = 0x3f800000;
            *(undefined4 *)(prVar25 + 0x354) = 0;
            *(undefined4 *)(prVar25 + 0x35c) = 0;
            *(undefined4 *)(prVar25 + 0x360) = 0;
            *(undefined4 *)(prVar25 + 0x364) = 0x3f800000;
            *(undefined4 *)(prVar25 + 0x36c) = 0;
            *(undefined4 *)(prVar25 + 0x370) = 0;
            *(undefined4 *)(prVar25 + 0x374) = 0;
            *(undefined4 *)(prVar25 + 0x2fc) = 0x3f800000;
            *(undefined4 *)(prVar25 + 0x300) = 0;
            *(undefined4 *)(prVar25 + 0x304) = 0;
            *(undefined4 *)(prVar25 + 0x30c) = 0;
            *(undefined4 *)(prVar25 + 0x310) = 0x3f800000;
            *(undefined4 *)(prVar25 + 0x314) = 0;
            *(undefined4 *)(prVar25 + 0x31c) = 0;
            *(undefined4 *)(prVar25 + 800) = 0;
            *(undefined4 *)(prVar25 + 0x324) = 0x3f800000;
            *(undefined4 *)(prVar25 + 0x32c) = 0;
            *(undefined4 *)(prVar25 + 0x330) = 0;
            *(undefined4 *)(prVar25 + 0x334) = 0;
            prVar25[0x174] = (rglMesh)0x0;
            *(undefined4 *)(prVar25 + 0x178) = 0x3f800000;
            *(undefined4 *)(prVar25 + 0x17c) = 0;
            *(undefined4 *)(prVar25 + 0x180) = 0;
            *(undefined4 *)(prVar25 + 0x188) = 0;
            *(undefined4 *)(prVar25 + 0x18c) = 0x3f800000;
            *(undefined4 *)(prVar25 + 400) = 0;
            *(undefined4 *)(prVar25 + 0x198) = 0;
            *(undefined4 *)(prVar25 + 0x19c) = 0;
            *(undefined4 *)(prVar25 + 0x1a0) = 0x3f800000;
            *(undefined4 *)(prVar25 + 0x1a8) = 0;
            *(undefined4 *)(prVar25 + 0x1ac) = 0;
            *(undefined4 *)(prVar25 + 0x1b0) = 0;
            uVar32 = *(undefined8 *)(lVar39 + 0x150);
            *(undefined4 *)(prVar25 + 0x16c) = 0;
            *(undefined4 *)(prVar25 + 0x37c) = 0x80;
            *(undefined8 *)(prVar25 + 0x388) = 0;
            *(undefined4 *)(prVar25 + 0x390) = 0;
            *(undefined8 *)(prVar25 + 0x150) = uVar32;
            prVar25[0x3c8] = (rglMesh)0x0;
            *(undefined8 *)(prVar25 + 0x250) = 0;
            prVar25[0x3c9] = (rglMesh)0x0;
            lVar26 = lVar33 * 0x78 + lVar22 * 0x18;
            *(undefined4 *)(prVar25 + 0x234) = 0xffffffff;
            *(undefined4 *)(prVar25 + 0x2b8) = 0x1ffff;
            puVar27 = (undefined8 *)local_290[lVar22 * 3 + lVar33 * 0xf];
            pvVar38 = local_298 + lVar26;
            lVar26 = *(long *)(local_298 + lVar26);
            local_5a0 = prVar25;
            if (puVar27 == (undefined8 *)local_290[lVar22 * 3 + lVar33 * 0xf + 1]) {
              std::vector<rglMesh*,std::allocator<rglMesh*>>::_M_emplace_back_aux<rglMesh*const&>
                        (pvVar38,&local_5a0);
            }
            else {
              lVar45 = 0;
              if (puVar27 != (undefined8 *)0x0) {
                *puVar27 = prVar25;
                lVar45 = local_290[lVar22 * 3 + lVar33 * 0xf];
              }
              local_290[lVar22 * 3 + lVar33 * 0xf] = lVar45 + 8;
            }
            local_648 = (long)(int)((long)puVar27 - lVar26 >> 3);
            prVar25 = *(rglMesh **)(*(long *)pvVar38 + local_648 * 8);
LAB_00f9b2f8:
            local_648 = local_648 * 8;
            iVar50 = piVar20[0x2c];
            if (iVar50 < 4) {
              *(rglMesh **)(piVar20 + (long)iVar50 * 2 + 0x1c) = prVar25;
              prVar25 = *(rglMesh **)(*(long *)pvVar38 + local_648);
              piVar20[(long)iVar50 + 0x24] =
                   (int)(*(long *)(prVar25 + 0x1c0) - *(long *)(prVar25 + 0x1b8) >> 3) * 0x38e38e39;
            }
            if ((*(byte *)(lVar21 + 0x9a) & 2) == 0) {
              cVar15 = *(char *)(lVar39 + 0x231);
              lVar26 = lVar39;
              while (cVar15 == '\0') {
                lVar26 = *(long *)(lVar26 + 0xb0);
                cVar15 = *(char *)(lVar26 + 0x231);
              }
              rVar7 = prVar25[0x231];
              prVar12 = prVar25;
              rVar8 = rVar7;
              while (rVar8 == (rglMesh)0x0) {
                prVar12 = *(rglMesh **)(prVar12 + 0xb0);
                rVar8 = prVar12[0x231];
              }
              uVar16 = (int)(*(long *)(prVar12 + 0x1c0) - *(long *)(prVar12 + 0x1b8) >> 3) *
                       0x38e38e39 +
                       (int)(*(long *)(lVar26 + 0x1c0) - *(long *)(lVar26 + 0x1b8) >> 3) *
                       0x38e38e39;
              if (uVar16 < 0x10000) {
                if (prVar25[0x230] == (rglMesh)0x0) {
                  std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
                            ((vector<rglMesh_face,std::allocator<rglMesh_face>> *)(prVar25 + 0x218),
                             (vector *)(*(long *)(prVar25 + 0xb0) + 0x218));
                  prVar25[0x230] = (rglMesh)0x1;
                  rVar7 = prVar25[0x231];
                }
                if (rVar7 == (rglMesh)0x0) {
                  FUN_00ecdf90(prVar25);
                }
                if ((*(int *)(prVar25 + 0x2c4) != 0) && (30000 < uVar16)) {
                  *(undefined4 *)(prVar25 + 0x2c4) = 0;
                  prVar25[0x3c9] = (rglMesh)0x0;
                }
                iVar50 = *(int *)(lVar39 + 0x390);
                local_680 = (short)(*(long *)(prVar25 + 0x1f0) - *(long *)(prVar25 + 0x1e8) >> 3) *
                            -0x5555;
                sVar14 = (short)(*(long *)(prVar25 + 0x1c0) - *(long *)(prVar25 + 0x1b8) >> 3) *
                         -0x71c7;
                iVar35 = *(int *)(prVar25 + 0x390);
                if (*(int *)(prVar25 + 0x390) < iVar50) {
                  *(int *)(prVar25 + 0x390) = iVar50;
                  iVar35 = iVar50;
                }
                if (iVar35 < 0) {
                  *(undefined4 *)(prVar25 + 0x390) = 0;
                }
                lVar26 = lVar39;
                lVar33 = lVar39;
                lVar45 = lVar39;
                if (*(char *)(lVar39 + 0x231) == '\0') {
                  do {
                    lVar26 = *(long *)(lVar26 + 0xb0);
                  } while (*(char *)(lVar26 + 0x231) == '\0');
                  do {
                    lVar33 = *(long *)(lVar33 + 0xb0);
                  } while (*(char *)(lVar33 + 0x231) == '\0');
                  do {
                    lVar45 = *(long *)(lVar45 + 0xb0);
                  } while (*(char *)(lVar45 + 0x231) == '\0');
                }
                lVar43 = *(long *)(lVar26 + 0x1e8);
                uVar42 = 0;
                uVar16 = 0;
                if ((*(long *)(lVar26 + 0x1f0) - lVar43 >> 3) * -0x5555555555555555 != 0) {
                  do {
                    pfVar23 = (float *)(lVar43 + uVar42 * 0x18);
                    fVar62 = *pfVar23;
                    fVar63 = pfVar23[1];
                    fVar67 = pfVar23[2];
                    fVar58 = fVar56 * fVar67 + fVar51 * fVar62 + fVar68 * fVar63 + fVar59;
                    fVar52 = fVar65 * fVar67 + fVar54 * fVar62 + fVar64 * fVar63 + fVar61;
                    fVar62 = fVar67 * fVar69 + fVar63 * fVar66 + fVar62 * fVar57 + fVar53;
                    if (prVar25[0x231] == (rglMesh)0x0) {
                    /* try { // try from 00f9b682 to 00f9b686 has its CatchHandler @ 00f9c417 */
                      FUN_00ecdf90(prVar25);
                    }
                    lVar40 = *(long *)(prVar25 + 0x1e8);
                    lVar43 = *(long *)(prVar25 + 0x1f0) - lVar40 >> 3;
                    uVar34 = lVar43 * -0x5555555555555555;
                    uVar42 = (ulong)((int)uVar34 + 1);
                    if (uVar34 < uVar42) {
                    /* try { // try from 00f9cb33 to 00f9dfc7 has its CatchHandler @ 00f9c417 */
                      std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::_M_default_append
                                ((vector<rglMesh_vertex,std::allocator<rglMesh_vertex>> *)
                                 (prVar25 + 0x1e8),uVar42 + lVar43 * 0x5555555555555555);
                      lVar40 = *(long *)(prVar25 + 0x1e8);
                    }
                    else if (uVar42 < uVar34) {
                      *(ulong *)(prVar25 + 0x1f0) = lVar40 + uVar42 * 0x18;
                    }
                    lVar43 = *(long *)(lVar26 + 0x1e8);
                    pfVar23 = (float *)(lVar40 + (long)(int)uVar34 * 0x18);
                    uVar16 = uVar16 + 1;
                    uVar42 = (ulong)uVar16;
                    *pfVar23 = fVar62;
                    pfVar23[1] = fVar52;
                    pfVar23[2] = fVar58;
                    pfVar23[3] = fVar62;
                    pfVar23[4] = fVar52;
                    pfVar23[5] = fVar58;
                  } while (uVar42 < (ulong)((*(long *)(lVar26 + 0x1f0) - lVar43 >> 3) *
                                           -0x5555555555555555));
                }
                lVar26 = *(long *)(lVar45 + 0x1d0);
                if ((*(long *)(lVar45 + 0x1d8) - lVar26 >> 2) * -0x3333333333333333 != 0) {
                  puVar27 = *(undefined8 **)(prVar25 + 0x1d8);
                  if ((ulong)(((long)puVar27 - *(long *)(prVar25 + 0x1d0) >> 2) *
                             -0x3333333333333333) <
                      (ulong)((*(long *)(prVar25 + 0x1c0) - *(long *)(prVar25 + 0x1b8) >> 3) *
                             -0x71c71c71c71c71c7)) {
                    rglMesh::generate_skin_data(prVar25);
                    lVar26 = *(long *)(lVar45 + 0x1d0);
                    if ((*(long *)(lVar45 + 0x1d8) - lVar26 >> 2) * -0x3333333333333333 == 0)
                    goto LAB_00f9d412;
                    puVar27 = *(undefined8 **)(prVar25 + 0x1d8);
                  }
                  uVar42 = 0;
                  while( true ) {
                    puVar1 = (undefined8 *)(lVar26 + uVar42 * 0x14);
                    local_538 = *puVar1;
                    local_530 = puVar1[1];
                    local_528 = *(undefined4 *)(puVar1 + 2);
                    if (puVar27 == *(undefined8 **)(prVar25 + 0x1e0)) {
                      std::vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>>::
                      _M_emplace_back_aux<rglCorner_skin_data_const&>
                                ((vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>> *)
                                 (prVar25 + 0x1d0),(rglCorner_skin_data *)&local_538);
                      lVar26 = *(long *)(lVar45 + 0x1d0);
                    }
                    else {
                      lVar43 = 0;
                      if (puVar27 != (undefined8 *)0x0) {
                        *puVar27 = local_538;
                        puVar27[1] = local_530;
                        *(undefined4 *)(puVar27 + 2) = local_528;
                        lVar43 = *(long *)(prVar25 + 0x1d8);
                        lVar26 = *(long *)(lVar45 + 0x1d0);
                      }
                      *(long *)(prVar25 + 0x1d8) = lVar43 + 0x14;
                    }
                    uVar42 = (ulong)((int)uVar42 + 1);
                    if ((ulong)((*(long *)(lVar45 + 0x1d8) - lVar26 >> 2) * -0x3333333333333333) <=
                        uVar42) break;
                    puVar27 = *(undefined8 **)(prVar25 + 0x1d8);
                  }
                }
LAB_00f9d412:
                lVar26 = *(long *)(lVar33 + 0x1b8);
                if ((*(long *)(lVar33 + 0x1c0) - lVar26 >> 3) * -0x71c71c71c71c71c7 != 0) {
                  uVar42 = 0;
                  do {
                    pfVar23 = (float *)(lVar26 + uVar42 * 0x48);
                    local_448 = *(undefined8 *)(pfVar23 + 4);
                    local_440 = *(undefined8 *)(pfVar23 + 6);
                    local_438 = (float)*(undefined8 *)(pfVar23 + 8);
                    local_428 = *(undefined8 *)(pfVar23 + 0xc);
                    uVar32 = *(undefined8 *)(pfVar23 + 0xe);
                    local_420._0_2_ = (short)uVar32;
                    local_420 = CONCAT62((int6)((ulong)uVar32 >> 0x10),(short)local_420 + local_680)
                    ;
                    uVar13 = local_420;
                    fVar62 = *pfVar23;
                    fVar63 = pfVar23[1];
                    fVar67 = pfVar23[2];
                    fStack_434 = fVar69 * fVar67 + fVar57 * fVar62 + fVar66 * fVar63;
                    local_430 = fVar65 * fVar67 + fVar54 * fVar62 + fVar64 * fVar63;
                    local_458 = CONCAT44(local_430,fStack_434);
                    local_420._4_4_ = (uint)((ulong)uVar32 >> 0x20);
                    fStack_42c = fVar67 * fVar56 + fVar63 * fVar68 + fVar62 * fVar51;
                    local_450._4_4_ = (undefined4)((ulong)*(undefined8 *)(pfVar23 + 2) >> 0x20);
                    local_450 = CONCAT44(local_450._4_4_,fStack_42c);
                    uVar16 = (uint)(long)(((float)(local_420._4_4_ >> 0x18) / 255.0) * 256.0);
                    uVar48 = uVar16 << 0x18;
                    if (0xfe < uVar16) {
                      uVar48 = 0xff000000;
                    }
                    uVar16 = (uint)(long)(((float)(local_420._4_4_ >> 0x10 & 0xff) / 255.0) * 256.0)
                    ;
                    uVar37 = uVar16 << 0x10;
                    if (0xfe < uVar16) {
                      uVar37 = 0xff0000;
                    }
                    uVar17 = (uint)(long)(((float)(local_420._4_4_ >> 8 & 0xff) / 255.0) * 256.0);
                    uVar16 = 0xff00;
                    if (uVar17 < 0xff) {
                      uVar16 = uVar17 << 8;
                    }
                    uVar17 = (uint)(long)(((float)(local_420._4_4_ & 0xff) / 255.0) * 256.0);
                    if (0xfe < uVar17) {
                      uVar17 = 0xff;
                    }
                    uVar17 = uVar16 | uVar48 | uVar37 | uVar17;
                    local_420 = CONCAT44(uVar17,(int)uVar13);
                    local_418 = CONCAT44((int)((ulong)*(undefined8 *)(pfVar23 + 0x10) >> 0x20),
                                         uVar17);
                    puVar27 = *(undefined8 **)(prVar25 + 0x1c0);
                    if (puVar27 == *(undefined8 **)(prVar25 + 0x1c8)) {
                      std::vector<rglCorner,std::allocator<rglCorner>>::
                      _M_emplace_back_aux<rglCorner_const&>
                                ((vector<rglCorner,std::allocator<rglCorner>> *)(prVar25 + 0x1b8),
                                 (rglCorner *)&local_458);
                      lVar26 = *(long *)(lVar33 + 0x1b8);
                    }
                    else {
                      if (puVar27 != (undefined8 *)0x0) {
                        *puVar27 = local_458;
                        puVar27[1] = local_450;
                        puVar27[2] = local_448;
                        puVar27[3] = local_440;
                        puVar27[4] = CONCAT44(fStack_434,local_438);
                        puVar27[5] = CONCAT44(fStack_42c,local_430);
                        puVar27[6] = local_428;
                        puVar27[7] = local_420;
                        puVar27[8] = local_418;
                      }
                      *(undefined8 **)(prVar25 + 0x1c0) = puVar27 + 9;
                    }
                    uVar42 = (ulong)((int)uVar42 + 1);
                  } while (uVar42 < (ulong)((*(long *)(lVar33 + 0x1c0) - lVar26 >> 3) *
                                           -0x71c71c71c71c71c7));
                }
                cVar15 = *(char *)(lVar39 + 0x230);
                lVar26 = lVar39;
                while (cVar15 == '\0') {
                  lVar26 = *(long *)(lVar26 + 0xb0);
                  cVar15 = *(char *)(lVar26 + 0x230);
                }
                lVar33 = *(long *)(lVar26 + 0x218);
                uVar42 = 0;
                if ((*(long *)(lVar26 + 0x220) - lVar33 >> 1) * -0x5555555555555555 != 0) {
                  do {
                    psVar2 = (short *)(lVar33 + uVar42 * 6);
                    sVar11 = *psVar2;
                    local_6a0._0_2_ = psVar2[2] + sVar14;
                    local_698._0_2_ = psVar2[1] + sVar14;
                    if (prVar25[0x230] == (rglMesh)0x0) {
                      std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
                                ((vector<rglMesh_face,std::allocator<rglMesh_face>> *)
                                 (prVar25 + 0x218),(vector *)(*(long *)(prVar25 + 0xb0) + 0x218));
                      prVar25[0x230] = (rglMesh)0x1;
                    }
                    lVar33 = *(long *)(prVar25 + 0x218);
                    lVar45 = *(long *)(prVar25 + 0x220) - lVar33 >> 1;
                    uVar46 = lVar45 * -0x5555555555555555;
                    uVar34 = (ulong)((int)uVar46 + 1);
                    if (uVar46 < uVar34) {
                      std::vector<rglMesh_face,std::allocator<rglMesh_face>>::_M_default_append
                                ((vector<rglMesh_face,std::allocator<rglMesh_face>> *)
                                 (prVar25 + 0x218),uVar34 + lVar45 * 0x5555555555555555);
                      lVar33 = *(long *)(prVar25 + 0x218);
                    }
                    else if (uVar34 < uVar46) {
                      *(ulong *)(prVar25 + 0x220) = lVar33 + uVar34 * 6;
                    }
                    psVar2 = (short *)(lVar33 + (long)(int)uVar46 * 6);
                    uVar42 = (ulong)((int)uVar42 + 1);
                    psVar2[1] = local_698._0_2_;
                    *psVar2 = sVar11 + sVar14;
                    psVar2[2] = local_6a0._0_2_;
                    lVar33 = *(long *)(lVar26 + 0x218);
                  } while (uVar42 < (ulong)((*(long *)(lVar26 + 0x220) - lVar33 >> 1) *
                                           -0x5555555555555555));
                }
                prVar25[0x2cc] = (rglMesh)0x1;
                prVar25[0x2ec] = (rglMesh)0x1;
                fVar62 = *(float *)(lVar39 + 0x394);
                fVar63 = *(float *)(lVar39 + 0x3a4);
                if (fVar62 <= fVar63) {
                  fVar58 = *(float *)(lVar39 + 0x398);
                  local_3d8 = CONCAT44(fVar58,fVar62);
                  fVar67 = *(float *)(lVar39 + 0x39c);
                  local_3d0 = CONCAT44(local_3d0._4_4_,fVar67);
                  local_3c8 = CONCAT44(fVar58,fVar63);
                  local_3c0 = CONCAT44(local_3c0._4_4_,fVar67);
                  local_3b8 = fVar62;
                  fStack_3b4 = *(float *)(lVar39 + 0x3a8);
                  local_3b0 = fVar67;
                  local_3a8 = CONCAT44(fStack_3b4,fVar63);
                  local_3a0 = CONCAT44(local_3a0._4_4_,fVar67);
                  local_398 = CONCAT44(fVar58,fVar62);
                  local_390 = *(undefined4 *)(lVar39 + 0x3ac);
                  local_388 = fVar63;
                  local_384 = fVar58;
                  local_380 = local_390;
                  local_378 = fVar62;
                  local_374 = fStack_3b4;
                  local_370 = local_390;
                  local_368 = fVar63;
                  local_364 = fStack_3b4;
                  local_360 = local_390;
                  pfVar23 = (float *)&local_3c8;
                  while( true ) {
                    fVar52 = fVar51 * fVar62 + fVar68 * fVar58 + fVar56 * fVar67 + fVar59;
                    fVar63 = fVar65 * fVar67 + fVar54 * fVar62 + fVar64 * fVar58 + fVar61;
                    fVar62 = fVar62 * fVar57 + fVar58 * fVar66 + fVar67 * fVar69 + fVar53;
                    if (fVar62 < *(float *)(prVar25 + 0x394)) {
                      *(float *)(prVar25 + 0x394) = fVar62;
                    }
                    if (fVar63 < *(float *)(prVar25 + 0x398)) {
                      *(float *)(prVar25 + 0x398) = fVar63;
                    }
                    if (fVar52 < *(float *)(prVar25 + 0x39c)) {
                      *(float *)(prVar25 + 0x39c) = fVar52;
                    }
                    if (*(float *)(prVar25 + 0x3a4) <= fVar62 &&
                        fVar62 != *(float *)(prVar25 + 0x3a4)) {
                      *(float *)(prVar25 + 0x3a4) = fVar62;
                    }
                    if (*(float *)(prVar25 + 0x3a8) <= fVar63 &&
                        fVar63 != *(float *)(prVar25 + 0x3a8)) {
                      *(float *)(prVar25 + 0x3a8) = fVar63;
                    }
                    if (*(float *)(prVar25 + 0x3ac) <= fVar52 &&
                        fVar52 != *(float *)(prVar25 + 0x3ac)) {
                      *(float *)(prVar25 + 0x3ac) = fVar52;
                    }
                    if (local_358 == pfVar23) break;
                    fVar62 = *pfVar23;
                    fVar58 = pfVar23[1];
                    fVar67 = pfVar23[2];
                    pfVar23 = pfVar23 + 4;
                  }
                }
                goto LAB_00f9c62e;
              }
            }
            else {
              if (prVar25[0x230] == (rglMesh)0x0) {
                std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
                          ((vector<rglMesh_face,std::allocator<rglMesh_face>> *)(prVar25 + 0x218),
                           (vector *)(*(long *)(prVar25 + 0xb0) + 0x218));
                prVar25[0x230] = (rglMesh)0x1;
              }
              if (prVar25[0x231] == (rglMesh)0x0) {
                FUN_00ecdf90(prVar25);
              }
              local_5e0 = (short)(*(long *)(prVar25 + 0x1f0) - *(long *)(prVar25 + 0x1e8) >> 3) *
                          -0x5555;
              local_6a0 = fVar57 - fVar51 * 0.0;
              fVar62 = fVar51 * 0.0 - fVar54;
              local_698 = fVar54 * 0.0 - fVar57 * 0.0;
              sVar14 = (short)(*(long *)(prVar25 + 0x1c0) - *(long *)(prVar25 + 0x1b8) >> 3) *
                       -0x71c7;
              fVar63 = local_698 * local_698 + fVar62 * fVar62 + local_6a0 * local_6a0;
              fVar67 = SQRT(fVar63);
              if (NAN(fVar67)) {
                fVar67 = sqrtf(fVar63);
              }
              lVar26 = lVar39;
              lVar33 = lVar39;
              if (1e-10 < fVar67) {
                fVar67 = 1.0 / fVar67;
                local_698 = local_698 * fVar67;
                fVar62 = fVar62 * fVar67;
                local_6a0 = local_6a0 * fVar67;
                local_690 = fVar62 * 0.0 - local_6a0 * 0.0;
                local_630 = local_6a0 - local_698 * 0.0;
                local_684 = local_698 * 0.0 - fVar62;
                if (*(char *)(lVar39 + 0x231) == '\0') goto LAB_00f9cc60;
              }
              else {
                local_630 = 1.0;
                local_684 = 0.0;
                local_690 = 0.0;
                local_698 = 0.0;
                local_6a0 = 1.0;
                fVar62 = 0.0;
                if (*(char *)(lVar39 + 0x231) == '\0') {
LAB_00f9cc60:
                  do {
                    lVar26 = *(long *)(lVar26 + 0xb0);
                  } while (*(char *)(lVar26 + 0x231) == '\0');
                  do {
                    lVar33 = *(long *)(lVar33 + 0xb0);
                  } while (*(char *)(lVar33 + 0x231) == '\0');
                }
              }
              lVar45 = *(long *)(lVar26 + 0x1e8);
              uVar42 = 0;
              if ((*(long *)(lVar26 + 0x1f0) - lVar45 >> 3) * -0x5555555555555555 != 0) {
                do {
                  pfVar23 = (float *)(lVar45 + uVar42 * 0x18);
                  fVar63 = *pfVar23;
                  fVar67 = pfVar23[1];
                  fVar55 = pfVar23[2] * 0.0;
                  fVar58 = local_6a0 * fVar67 + local_684 * fVar63 + fVar55;
                  fVar55 = fVar62 * fVar67 + local_630 * fVar63 + fVar55;
                  fVar60 = fVar55 + fVar53;
                  fVar52 = fVar58 + fVar61;
                  fVar63 = ((fVar67 * local_698 + fVar63 * local_690 + pfVar23[2]) -
                           (fVar65 * fVar58 + fVar69 * fVar55) / fVar56) + fVar59;
                  if (prVar25[0x231] == (rglMesh)0x0) {
                    FUN_00ecdf90(prVar25);
                  }
                  lVar43 = *(long *)(prVar25 + 0x1e8);
                  lVar45 = *(long *)(prVar25 + 0x1f0) - lVar43 >> 3;
                  uVar34 = lVar45 * -0x5555555555555555;
                  uVar46 = (ulong)((int)uVar34 + 1);
                  if (uVar34 < uVar46) {
                    std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::_M_default_append
                              ((vector<rglMesh_vertex,std::allocator<rglMesh_vertex>> *)
                               (prVar25 + 0x1e8),uVar46 + lVar45 * 0x5555555555555555);
                    lVar43 = *(long *)(prVar25 + 0x1e8);
                  }
                  else if (uVar46 < uVar34) {
                    *(ulong *)(prVar25 + 0x1f0) = lVar43 + uVar46 * 0x18;
                  }
                  lVar45 = *(long *)(lVar26 + 0x1e8);
                  pfVar23 = (float *)(lVar43 + (long)(int)uVar34 * 0x18);
                  uVar42 = (ulong)((int)uVar42 + 1);
                  *pfVar23 = fVar60;
                  pfVar23[1] = fVar52;
                  pfVar23[2] = fVar63;
                  pfVar23[3] = fVar60;
                  pfVar23[4] = fVar52;
                  pfVar23[5] = fVar63;
                } while (uVar42 < (ulong)((*(long *)(lVar26 + 0x1f0) - lVar45 >> 3) *
                                         -0x5555555555555555));
              }
              lVar26 = *(long *)(lVar33 + 0x1b8);
              if ((*(long *)(lVar33 + 0x1c0) - lVar26 >> 3) * -0x71c71c71c71c71c7 != 0) {
                uVar42 = 0;
                do {
                  pfVar23 = (float *)(lVar26 + uVar42 * 0x48);
                  local_3c8 = *(undefined8 *)(pfVar23 + 4);
                  local_3c0 = *(ulong *)(pfVar23 + 6);
                  local_3b8 = (float)*(undefined8 *)(pfVar23 + 8);
                  local_3a8 = *(undefined8 *)(pfVar23 + 0xc);
                  uVar32 = *(undefined8 *)(pfVar23 + 0xe);
                  local_398 = *(undefined8 *)(pfVar23 + 0x10);
                  local_3a0._0_2_ = (short)uVar32;
                  local_3a0 = CONCAT62((int6)((ulong)uVar32 >> 0x10),(short)local_3a0 + local_5e0);
                  uVar13 = local_3a0;
                  fVar63 = *pfVar23;
                  fVar67 = pfVar23[1];
                  local_3b0 = pfVar23[2] * 0.0;
                  fStack_3b4 = fVar62 * fVar67 + local_630 * fVar63 + local_3b0;
                  local_3b0 = local_3b0 + local_6a0 * fVar67 + local_684 * fVar63;
                  fStack_3ac = fVar67 * local_698 + fVar63 * local_690 + pfVar23[2];
                  local_3d8 = CONCAT44(local_3b0,fStack_3b4);
                  local_3d0._4_4_ = (undefined4)((ulong)*(undefined8 *)(pfVar23 + 2) >> 0x20);
                  local_3d0 = CONCAT44(local_3d0._4_4_,fStack_3ac);
                  local_3a0._4_4_ = (uint)((ulong)uVar32 >> 0x20);
                  uVar48 = (uint)(long)(((float)(local_3a0._4_4_ >> 0x10 & 0xff) / 255.0) * 256.0);
                  uVar16 = (uint)(long)(((float)(local_3a0._4_4_ >> 0x18) / 255.0) * 256.0);
                  uVar37 = uVar16 << 0x18;
                  if (0xfe < uVar16) {
                    uVar37 = 0xff000000;
                  }
                  uVar16 = uVar48 << 0x10;
                  if (0xfe < uVar48) {
                    uVar16 = 0xff0000;
                  }
                  uVar17 = (uint)(long)(((float)(local_3a0._4_4_ >> 8 & 0xff) / 255.0) * 256.0);
                  uVar48 = 0xff00;
                  if (uVar17 < 0xff) {
                    uVar48 = uVar17 << 8;
                  }
                  uVar17 = (uint)(long)(((float)(local_3a0._4_4_ & 0xff) / 255.0) * 256.0);
                  if (0xfe < uVar17) {
                    uVar17 = 0xff;
                  }
                  local_3a0 = CONCAT44(uVar17 | uVar37 | uVar16 | uVar48,(int)uVar13);
                  puVar27 = *(undefined8 **)(prVar25 + 0x1c0);
                  if (puVar27 == *(undefined8 **)(prVar25 + 0x1c8)) {
                    std::vector<rglCorner,std::allocator<rglCorner>>::
                    _M_emplace_back_aux<rglCorner_const&>
                              ((vector<rglCorner,std::allocator<rglCorner>> *)(prVar25 + 0x1b8),
                               (rglCorner *)&local_3d8);
                    lVar26 = *(long *)(lVar33 + 0x1b8);
                  }
                  else {
                    if (puVar27 != (undefined8 *)0x0) {
                      *puVar27 = local_3d8;
                      puVar27[1] = local_3d0;
                      puVar27[2] = local_3c8;
                      puVar27[3] = local_3c0;
                      puVar27[4] = CONCAT44(fStack_3b4,local_3b8);
                      puVar27[5] = CONCAT44(fStack_3ac,local_3b0);
                      puVar27[6] = local_3a8;
                      puVar27[7] = local_3a0;
                      puVar27[8] = local_398;
                    }
                    *(undefined8 **)(prVar25 + 0x1c0) = puVar27 + 9;
                  }
                  uVar42 = (ulong)((int)uVar42 + 1);
                } while (uVar42 < (ulong)((*(long *)(lVar33 + 0x1c0) - lVar26 >> 3) *
                                         -0x71c71c71c71c71c7));
              }
              for (; *(char *)(lVar39 + 0x230) == '\0'; lVar39 = *(long *)(lVar39 + 0xb0)) {
              }
              lVar26 = *(long *)(lVar39 + 0x218);
              uVar42 = 0;
              uVar16 = 0;
              if ((*(long *)(lVar39 + 0x220) - lVar26 >> 1) * -0x5555555555555555 != 0) {
                do {
                  psVar2 = (short *)(lVar26 + uVar42 * 6);
                  sVar11 = psVar2[2];
                  sVar9 = psVar2[1];
                  sVar10 = *psVar2;
                  if (prVar25[0x230] == (rglMesh)0x0) {
                    std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
                              ((vector<rglMesh_face,std::allocator<rglMesh_face>> *)
                               (prVar25 + 0x218),(vector *)(*(long *)(prVar25 + 0xb0) + 0x218));
                    prVar25[0x230] = (rglMesh)0x1;
                  }
                  lVar33 = *(long *)(prVar25 + 0x218);
                  lVar26 = *(long *)(prVar25 + 0x220) - lVar33 >> 1;
                  uVar42 = lVar26 * -0x5555555555555555;
                  uVar34 = (ulong)((int)uVar42 + 1);
                  if (uVar42 < uVar34) {
                    std::vector<rglMesh_face,std::allocator<rglMesh_face>>::_M_default_append
                              ((vector<rglMesh_face,std::allocator<rglMesh_face>> *)
                               (prVar25 + 0x218),uVar34 + lVar26 * 0x5555555555555555);
                    lVar33 = *(long *)(prVar25 + 0x218);
                  }
                  else if (uVar34 < uVar42) {
                    *(ulong *)(prVar25 + 0x220) = lVar33 + uVar34 * 6;
                  }
                  lVar26 = *(long *)(lVar39 + 0x218);
                  uVar16 = uVar16 + 1;
                  psVar2 = (short *)(lVar33 + (long)(int)uVar42 * 6);
                  uVar42 = (ulong)uVar16;
                  *psVar2 = sVar10 + sVar14;
                  psVar2[1] = sVar9 + sVar14;
                  psVar2[2] = sVar11 + sVar14;
                } while (uVar42 < (ulong)((*(long *)(lVar39 + 0x220) - lVar26 >> 1) *
                                         -0x5555555555555555));
              }
              rVar8 = prVar25[0x231];
              prVar25[0x2cc] = (rglMesh)0x1;
              prVar25[0x2ec] = (rglMesh)0x1;
              *(undefined4 *)(prVar25 + 0x394) = 0x4cbebc20;
              *(undefined4 *)(prVar25 + 0x398) = 0x4cbebc20;
              *(undefined4 *)(prVar25 + 0x39c) = 0x4cbebc20;
              *(undefined4 *)(prVar25 + 0x3a4) = 0xccbebc20;
              *(undefined4 *)(prVar25 + 0x3a8) = 0xccbebc20;
              *(undefined4 *)(prVar25 + 0x3ac) = 0xccbebc20;
              *(undefined4 *)(prVar25 + 0x3c4) = 0;
              *(undefined4 *)(prVar25 + 0x3b4) = 0;
              *(undefined4 *)(prVar25 + 0x3b8) = 0;
              *(undefined4 *)(prVar25 + 0x3bc) = 0;
              prVar12 = prVar25;
              while (rVar8 == (rglMesh)0x0) {
                prVar12 = *(rglMesh **)(prVar12 + 0xb0);
                rVar8 = prVar12[0x231];
              }
              lVar39 = *(long *)(prVar12 + 0x1e8);
              uVar42 = (*(long *)(prVar12 + 0x1f0) - lVar39 >> 3) * -0x5555555555555555;
              if (uVar42 != 0) {
                fVar58 = -1e+08;
                uVar34 = 0;
                fVar67 = 1e+08;
                fVar52 = -1e+08;
                fVar63 = 1e+08;
                fVar62 = 1e+08;
                fVar55 = fVar58;
                while( true ) {
                  pfVar23 = (float *)(lVar39 + uVar34 * 0x18);
                  fVar60 = *pfVar23;
                  fVar4 = pfVar23[1];
                  fVar5 = pfVar23[2];
                  if (fVar60 < fVar62) {
                    *(float *)(prVar25 + 0x394) = fVar60;
                  }
                  if (fVar4 < fVar63) {
                    *(float *)(prVar25 + 0x398) = fVar4;
                  }
                  if (fVar5 < fVar67) {
                    *(float *)(prVar25 + 0x39c) = fVar5;
                  }
                  if (fVar58 < fVar60) {
                    *(float *)(prVar25 + 0x3a4) = fVar60;
                  }
                  if (fVar52 < fVar4) {
                    *(float *)(prVar25 + 0x3a8) = fVar4;
                  }
                  if (fVar55 < fVar5) {
                    *(float *)(prVar25 + 0x3ac) = fVar5;
                  }
                  uVar34 = (ulong)((int)uVar34 + 1);
                  if (uVar42 <= uVar34) break;
                  fVar62 = *(float *)(prVar25 + 0x394);
                  fVar63 = *(float *)(prVar25 + 0x398);
                  fVar67 = *(float *)(prVar25 + 0x39c);
                  fVar58 = *(float *)(prVar25 + 0x3a4);
                  fVar52 = *(float *)(prVar25 + 0x3a8);
                  fVar55 = *(float *)(prVar25 + 0x3ac);
                }
                fVar62 = *(float *)(prVar25 + 0x3a4);
                if (*(float *)(prVar25 + 0x394) <= fVar62) {
                  fVar67 = (*(float *)(prVar25 + 0x39c) + *(float *)(prVar25 + 0x3ac)) * 0.5;
                  fVar52 = (*(float *)(prVar25 + 0x398) + *(float *)(prVar25 + 0x3a8)) * 0.5;
                  fVar58 = (*(float *)(prVar25 + 0x394) + fVar62) * 0.5;
                  fVar63 = *(float *)(prVar25 + 0x3ac) - fVar67;
                  *(float *)(prVar25 + 0x3bc) = fVar67;
                  fVar67 = *(float *)(prVar25 + 0x3a8) - fVar52;
                  *(float *)(prVar25 + 0x3b8) = fVar52;
                  fVar62 = fVar62 - fVar58;
                  *(float *)(prVar25 + 0x3b4) = fVar58;
                  fVar63 = fVar67 * fVar67 + fVar62 * fVar62 + fVar63 * fVar63;
                  fVar62 = SQRT(fVar63);
                  if (NAN(fVar62)) {
                    fVar62 = sqrtf(fVar63);
                  }
                  *(float *)(prVar25 + 0x3c4) = fVar62;
                }
              }
LAB_00f9c62e:
              iVar50 = piVar20[0x2c];
            }
            if (iVar50 < 4) {
              piVar20[(long)iVar50 + 0x28] =
                   (int)(*(long *)(*(long *)(*(long *)(local_298 + lVar24) + local_648) + 0x1c0) -
                         *(long *)(*(long *)(*(long *)(local_298 + lVar24) + local_648) + 0x1b8) >>
                        3) * 0x38e38e39;
              piVar20[0x2c] = iVar50 + 1;
            }
            local_650 = local_650 + 1;
          } while (local_650 < (ulong)(local_570 - (long)local_578 >> 3));
        }
        if (local_578 != (rglMesh *)0x0) {
          ::operator_delete(local_578);
        }
      }
      local_62c = local_62c + 1;
      local_620 = local_620 + 0xb8;
    } while (local_62c < *(int *)param_1);
  }
  local_6d8 = local_298;
  iVar50 = 0;
  local_6e0 = this + 0xfb72c0;
  if (0 < *(int *)(this + 0xfb72b8)) {
    do {
      if (0 < *(int *)(this + 0xfb72b4)) {
        iVar35 = 0;
        pvVar38 = local_6d8;
        pTVar49 = local_6e0;
        do {
          uVar42 = 0;
          if (local_290[(long)iVar50 * 3 + (long)iVar35 * 0xf] -
              *(long *)(local_298 + (long)iVar35 * 0x78 + (long)iVar50 * 0x18) >> 3 != 0) {
            do {
              prVar25 = *(rglMesh **)(*(long *)pvVar38 + uVar42 * 8);
              if ((rgl_HLSL_mode == 0) &&
                 ((*(byte *)(*(long *)(prVar25 + 0x150) + 0xb0) & 0x40) == 0)) {
                local_3d8 = 0x3f800000;
                local_3d0 = local_3d0 & 0xffffffff00000000;
                local_3c8 = 0x3f80000000000000;
                local_3c0 = local_3c0 & 0xffffffff00000000;
                local_3b8 = 0.0;
                fStack_3b4 = 0.0;
                local_3b0 = 1.0;
                local_3a8 = 0;
                local_3a0 = local_3a0 & 0xffffffff00000000;
                    /* try { // try from 00f9c86e to 00f9ca58 has its CatchHandler @ 00f9e219 */
                rglScene::shade_mesh
                          (*(rglScene **)(this + 0xf921a8),prVar25,(rglMatrix_frame *)&local_3d8,1);
                prVar25 = *(rglMesh **)(*(long *)pvVar38 + uVar42 * 8);
              }
              rVar8 = prVar25[0x231];
              *(undefined4 *)(prVar25 + 0x394) = 0x4cbebc20;
              *(undefined4 *)(prVar25 + 0x398) = 0x4cbebc20;
              *(undefined4 *)(prVar25 + 0x39c) = 0x4cbebc20;
              *(undefined4 *)(prVar25 + 0x3a4) = 0xccbebc20;
              *(undefined4 *)(prVar25 + 0x3a8) = 0xccbebc20;
              *(undefined4 *)(prVar25 + 0x3ac) = 0xccbebc20;
              *(undefined4 *)(prVar25 + 0x3c4) = 0;
              *(undefined4 *)(prVar25 + 0x3b4) = 0;
              *(undefined4 *)(prVar25 + 0x3b8) = 0;
              *(undefined4 *)(prVar25 + 0x3bc) = 0;
              prVar12 = prVar25;
              while (rVar8 == (rglMesh)0x0) {
                prVar12 = *(rglMesh **)(prVar12 + 0xb0);
                rVar8 = prVar12[0x231];
              }
              lVar24 = *(long *)(prVar12 + 0x1e8);
              uVar34 = (*(long *)(prVar12 + 0x1f0) - lVar24 >> 3) * -0x5555555555555555;
              if (uVar34 != 0) {
                fVar54 = -1e+08;
                uVar46 = 0;
                fVar59 = 1e+08;
                fVar51 = -1e+08;
                fVar61 = 1e+08;
                fVar53 = 1e+08;
                fVar56 = fVar54;
                while( true ) {
                  pfVar23 = (float *)(lVar24 + uVar46 * 0x18);
                  fVar57 = *pfVar23;
                  fVar62 = pfVar23[1];
                  fVar63 = pfVar23[2];
                  if (fVar57 < fVar53) {
                    *(float *)(prVar25 + 0x394) = fVar57;
                  }
                  if (fVar62 < fVar61) {
                    *(float *)(prVar25 + 0x398) = fVar62;
                  }
                  if (fVar63 < fVar59) {
                    *(float *)(prVar25 + 0x39c) = fVar63;
                  }
                  if (fVar51 < fVar57) {
                    *(float *)(prVar25 + 0x3a4) = fVar57;
                  }
                  if (fVar54 < fVar62) {
                    *(float *)(prVar25 + 0x3a8) = fVar62;
                  }
                  if (fVar56 < fVar63) {
                    *(float *)(prVar25 + 0x3ac) = fVar63;
                  }
                  uVar46 = (ulong)((int)uVar46 + 1);
                  if (uVar34 <= uVar46) break;
                  fVar53 = *(float *)(prVar25 + 0x394);
                  fVar61 = *(float *)(prVar25 + 0x398);
                  fVar59 = *(float *)(prVar25 + 0x39c);
                  fVar51 = *(float *)(prVar25 + 0x3a4);
                  fVar54 = *(float *)(prVar25 + 0x3a8);
                  fVar56 = *(float *)(prVar25 + 0x3ac);
                }
                fVar53 = *(float *)(prVar25 + 0x3a4);
                if (*(float *)(prVar25 + 0x394) <= fVar53) {
                  fVar61 = (*(float *)(prVar25 + 0x394) + fVar53) * 0.5;
                  fVar59 = (*(float *)(prVar25 + 0x398) + *(float *)(prVar25 + 0x3a8)) * 0.5;
                  fVar53 = fVar53 - fVar61;
                  *(float *)(prVar25 + 0x3b4) = fVar61;
                  fVar51 = (*(float *)(prVar25 + 0x39c) + *(float *)(prVar25 + 0x3ac)) * 0.5;
                  fVar61 = *(float *)(prVar25 + 0x3a8) - fVar59;
                  *(float *)(prVar25 + 0x3b8) = fVar59;
                  fVar59 = *(float *)(prVar25 + 0x3ac) - fVar51;
                  *(float *)(prVar25 + 0x3bc) = fVar51;
                  fVar61 = fVar53 * fVar53 + fVar61 * fVar61 + fVar59 * fVar59;
                  fVar53 = SQRT(fVar61);
                  if (NAN(fVar53)) {
                    fVar53 = sqrtf(fVar61);
                  }
                  lVar24 = *(long *)pvVar38;
                  *(float *)(prVar25 + 0x3c4) = fVar53;
                  prVar25 = *(rglMesh **)(lVar24 + uVar42 * 8);
                }
              }
              plVar3 = *(long **)pTVar49;
              puVar27 = (undefined8 *)plVar3[0x25];
              local_5a0 = prVar25;
              if (puVar27 == (undefined8 *)plVar3[0x26]) {
                std::vector<rglMesh*,std::allocator<rglMesh*>>::_M_emplace_back_aux<rglMesh*const&>
                          ((vector<rglMesh*,std::allocator<rglMesh*>> *)(plVar3 + 0x24),&local_5a0);
              }
              else {
                lVar24 = 0;
                if (puVar27 != (undefined8 *)0x0) {
                  *puVar27 = prVar25;
                  lVar24 = plVar3[0x25];
                }
                plVar3[0x25] = lVar24 + 8;
              }
              (**(code **)(*plVar3 + 0x28))(plVar3);
              uVar42 = uVar42 + 1;
            } while (uVar42 < (ulong)(*(long *)(pvVar38 + 8) - *(long *)pvVar38 >> 3));
          }
          iVar35 = iVar35 + 1;
          pvVar38 = pvVar38 + 0x78;
          pTVar49 = pTVar49 + 0x28;
        } while (iVar35 < *(int *)(this + 0xfb72b4));
      }
      iVar50 = iVar50 + 1;
      local_6d8 = local_6d8 + 0x18;
      local_6e0 = local_6e0 + 8;
    } while (iVar50 < *(int *)(this + 0xfb72b8));
  }
  if (rgl_HLSL_mode != 0) {
    *(undefined8 *)(this + 0xfb7388) = 0;
    uVar32 = rglScene::add_entity(*(rglScene **)(this + 0xf921a8),9);
    *(undefined8 *)(this + 0xfb7388) = uVar32;
    uVar42 = 0;
    *(undefined8 *)(*(long *)(this + 0xf921a8) + 0xd0) = uVar32;
    if ((long)local_590 - (long)local_598 >> 3 != 0) {
      do {
        rglMesh::recompute_bounding_box(*(rglMesh **)((long)local_598 + uVar42 * 8));
        local_578 = *(rglMesh **)((long)local_598 + uVar42 * 8);
        if (*(int *)(local_578 + 0x2e4) != 0) {
          *(undefined4 *)(local_578 + 0x2e4) = 0;
          local_578[0x3c9] = (rglMesh)0x0;
        }
        if (*(int *)(local_578 + 0x2c4) != 0) {
          *(undefined4 *)(local_578 + 0x2c4) = 0;
        }
        *(undefined4 *)(local_578 + 0x37c) = 10;
        local_578[0x3c9] = (rglMesh)0x0;
        plVar3 = *(long **)(this + 0xfb7388);
        std::vector<rglMesh*,std::allocator<rglMesh*>>::push_back
                  ((vector<rglMesh*,std::allocator<rglMesh*>> *)(plVar3 + 0x24),&local_578);
        (**(code **)(*plVar3 + 0x28))(plVar3);
        uVar42 = uVar42 + 1;
      } while (uVar42 < (ulong)((long)local_590 - (long)local_598 >> 3));
    }
    local_5ac = 0x461c4000;
    (**(code **)(**(long **)(this + 0xfb7388) + 0x38))(*(long **)(this + 0xfb7388),&local_5ac,1);
  }
  if (local_598 != (void *)0x0) {
    ::operator_delete(local_598);
  }
  puVar27 = local_58;
  do {
    if ((void *)*puVar27 != (void *)0x0) {
      ::operator_delete((void *)*puVar27);
    }
    puVar27 = puVar27 + -3;
  } while (local_2b0 != puVar27);
  if (local_40[0] != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


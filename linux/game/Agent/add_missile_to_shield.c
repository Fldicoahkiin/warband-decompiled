// Agent::add_missile_to_shield(Missile*, rglMatrix_frame const&)  Linux 0x10bf9b0

/* Agent::add_missile_to_shield(Missile*, rglMatrix_frame const&) */

void __thiscall Agent::add_missile_to_shield(Agent *this,Missile *param_1,rglMatrix_frame *param_2)

{
  uint uVar1;
  long *plVar2;
  rglMesh *prVar3;
  float *pfVar4;
  rglMeta_mesh *prVar5;
  long lVar6;
  void *pvVar7;
  float *pfVar8;
  rglMesh *prVar9;
  void *pvVar10;
  ulong *puVar11;
  long lVar12;
  uint uVar13;
  ulong uVar14;
  long lVar15;
  undefined8 *puVar16;
  long lVar17;
  ulong uVar18;
  int iVar19;
  long *plVar20;
  int iVar21;
  long *plVar22;
  long lVar23;
  undefined8 *puVar24;
  ulong *puVar25;
  vector<rglTrueVec3,std::allocator<rglTrueVec3>> *this_00;
  long in_FS_OFFSET;
  rglMeta_mesh *local_50;
  rglMesh *local_48;
  long local_40;
  
  iVar19 = *(int *)(this + 0xa04);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if ((iVar19 < 0) || (*(int *)(param_1 + 0x2048) < 0)) goto LAB_010bfbc8;
  lVar6 = (long)*(int *)(param_1 + 0x2048) * 0xd28 + item_kinds;
  if (*(char *)(lVar6 + 0xcb0) != '\n') {
    if (*(int *)(param_1 + 0x2050) < 0) goto LAB_010bfbc8;
    lVar6 = (long)*(int *)(param_1 + 0x2050) * 0xd28 + item_kinds;
  }
  if ((((uint)*(undefined8 *)(lVar6 + 0xcb8) & 0xff000) == 0x10000) ||
     (pvVar7 = (void *)Missile::create_missile_meta_mesh(param_1), pvVar7 == (void *)0x0))
  goto LAB_010bfbc8;
  lVar6 = *(long *)(this + (long)iVar19 * 8 + 0x8d8);
  if (lVar6 == 0) {
    pvVar10 = ::operator_new(0x1a8);
    *(undefined4 *)((long)pvVar10 + 0x44) = 0;
    *(undefined4 *)((long)pvVar10 + 0x14) = 0;
    *(undefined4 *)((long)pvVar10 + 0x18) = 0;
    *(undefined4 *)((long)pvVar10 + 0x1c) = 0;
    *(undefined4 *)((long)pvVar10 + 0x24) = 0;
    *(undefined4 *)((long)pvVar10 + 0x28) = 0;
    *(undefined4 *)((long)pvVar10 + 0x2c) = 0;
    *(undefined4 *)((long)pvVar10 + 0x34) = 0;
    *(undefined4 *)((long)pvVar10 + 0x38) = 0;
    *(undefined4 *)((long)pvVar10 + 0x3c) = 0;
    puVar16 = (undefined8 *)((long)pvVar10 + 0x48);
    do {
      *puVar16 = 0;
      puVar16[1] = 0;
      puVar24 = puVar16 + 3;
      puVar16[2] = 0;
      puVar16 = puVar24;
    } while ((undefined8 *)((long)pvVar10 + 0xc0) != puVar24);
                    /* try { // try from 010bfea4 to 010bfea8 has its CatchHandler @ 010c0989 */
    rglString::rglString((rglString *)((long)pvVar10 + 0x110));
    *(undefined4 *)((long)pvVar10 + 0xc0) = 0;
    *(undefined4 *)((long)pvVar10 + 200) = 0x3f800000;
    *(undefined4 *)((long)pvVar10 + 0xcc) = 0;
    *(undefined4 *)((long)pvVar10 + 0xd0) = 0;
    *(undefined4 *)((long)pvVar10 + 0xd8) = 0;
    *(undefined4 *)((long)pvVar10 + 0xdc) = 0x3f800000;
    *(undefined4 *)((long)pvVar10 + 0xe0) = 0;
    *(undefined4 *)((long)pvVar10 + 0xe8) = 0;
    *(undefined4 *)((long)pvVar10 + 0xec) = 0;
    *(undefined4 *)((long)pvVar10 + 0xf0) = 0x3f800000;
    *(undefined4 *)((long)pvVar10 + 0xf8) = 0;
    *(undefined4 *)((long)pvVar10 + 0xfc) = 0;
    *(undefined4 *)((long)pvVar10 + 0x100) = 0;
    *(undefined4 *)((long)pvVar10 + 0x108) = 0xffff;
    *(undefined4 *)((long)pvVar10 + 0xc4) = 0;
    *(undefined4 *)((long)pvVar10 + 0xc) = 0;
    *(void **)(this + (long)iVar19 * 8 + 0x8d8) = pvVar10;
    prVar9 = ::operator_new(0x3d0);
    *(undefined ***)prVar9 = &PTR__rglResource_01417340;
                    /* try { // try from 010bff7c to 010bff80 has its CatchHandler @ 010c0984 */
    rglString::rglString((rglString *)(prVar9 + 8));
    *(undefined4 *)(prVar9 + 0xa0) = 0;
    *(undefined4 *)(prVar9 + 0xa4) = 0xffffffff;
    *(undefined4 *)(prVar9 + 0xa8) = 0;
    *(undefined ***)prVar9 = &PTR__rglMesh_0141a8a8;
                    /* try { // try from 010bffb0 to 010bffb4 has its CatchHandler @ 010c0961 */
    rglString::rglString((rglString *)(prVar9 + 0xb8));
    *(undefined8 *)(prVar9 + 0x1b8) = 0;
    *(undefined8 *)(prVar9 + 0x1c0) = 0;
    *(undefined8 *)(prVar9 + 0x1c8) = 0;
    *(undefined8 *)(prVar9 + 0x1d0) = 0;
    *(undefined8 *)(prVar9 + 0x1d8) = 0;
    *(undefined8 *)(prVar9 + 0x1e0) = 0;
    *(undefined8 *)(prVar9 + 0x1e8) = 0;
    *(undefined8 *)(prVar9 + 0x1f0) = 0;
    *(undefined8 *)(prVar9 + 0x1f8) = 0;
    *(undefined8 *)(prVar9 + 0x200) = 0;
    *(undefined8 *)(prVar9 + 0x208) = 0;
    *(undefined8 *)(prVar9 + 0x210) = 0;
    *(undefined8 *)(prVar9 + 0x218) = 0;
    *(undefined8 *)(prVar9 + 0x220) = 0;
    *(undefined8 *)(prVar9 + 0x228) = 0;
    *(undefined8 *)(prVar9 + 0x238) = 0;
    *(undefined8 *)(prVar9 + 0x240) = 0;
    *(undefined8 *)(prVar9 + 0x248) = 0;
    *(undefined4 *)(prVar9 + 0x270) = 0;
    *(undefined8 *)(prVar9 + 0x260) = 0;
    *(undefined8 *)(prVar9 + 0x268) = 0;
    *(undefined4 *)(prVar9 + 700) = 0xffffffff;
    *(undefined4 *)(prVar9 + 0x2c0) = 0xffffffff;
    *(undefined4 *)(prVar9 + 0x2c4) = 0;
    *(undefined4 *)(prVar9 + 0x2c8) = 2;
    prVar9[0x2cc] = (rglMesh)0x1;
    *(undefined4 *)(prVar9 + 0x2d0) = 0;
    *(undefined4 *)(prVar9 + 0x2d4) = 0;
    *(undefined4 *)(prVar9 + 0x2dc) = 0xffffffff;
    *(undefined4 *)(prVar9 + 0x2e0) = 0xffffffff;
    *(undefined4 *)(prVar9 + 0x2e4) = 0;
    *(undefined4 *)(prVar9 + 0x2e8) = 2;
    prVar9[0x2ec] = (rglMesh)0x1;
    *(undefined4 *)(prVar9 + 0x2f0) = 0;
    *(undefined4 *)(prVar9 + 0x2f4) = 0;
    *(undefined4 *)(prVar9 + 0x3c4) = 0;
    *(undefined4 *)(prVar9 + 0x394) = 0;
    *(undefined4 *)(prVar9 + 0x398) = 0;
    *(undefined4 *)(prVar9 + 0x39c) = 0;
    *(undefined4 *)(prVar9 + 0x3a4) = 0;
    *(undefined4 *)(prVar9 + 0x3a8) = 0;
    *(undefined4 *)(prVar9 + 0x3ac) = 0;
    *(undefined4 *)(prVar9 + 0x3b4) = 0;
    *(undefined4 *)(prVar9 + 0x3b8) = 0;
    *(undefined4 *)(prVar9 + 0x3bc) = 0;
    *(undefined8 *)(prVar9 + 0xb0) = 0;
    prVar9[0x230] = (rglMesh)0x1;
    prVar9[0x231] = (rglMesh)0x1;
    *(undefined4 *)(prVar9 + 0x170) = 0;
    *(undefined8 *)(prVar9 + 0x150) = 0;
    *(undefined4 *)(prVar9 + 0x158) = 0;
    *(undefined4 *)(prVar9 + 0x15c) = 0;
    prVar9[0x160] = (rglMesh)0x0;
    *(undefined4 *)(prVar9 + 0x164) = 0xffffffff;
    *(undefined4 *)(prVar9 + 0x168) = 0xffffffff;
    *(undefined4 *)(prVar9 + 600) = 0xbf800000;
    *(undefined4 *)(prVar9 + 0x25c) = 0xbf800000;
    *(undefined4 *)(prVar9 + 0x278) = 0x3f800000;
    *(undefined4 *)(prVar9 + 0x27c) = 0;
    *(undefined4 *)(prVar9 + 0x280) = 0;
    *(undefined4 *)(prVar9 + 0x288) = 0;
    *(undefined4 *)(prVar9 + 0x28c) = 0x3f800000;
    *(undefined4 *)(prVar9 + 0x290) = 0;
    *(undefined4 *)(prVar9 + 0x298) = 0;
    *(undefined4 *)(prVar9 + 0x29c) = 0;
    *(undefined4 *)(prVar9 + 0x2a0) = 0x3f800000;
    *(undefined4 *)(prVar9 + 0x2a8) = 0;
    *(undefined4 *)(prVar9 + 0x2ac) = 0;
    *(undefined4 *)(prVar9 + 0x2b0) = 0;
    *(undefined4 *)(prVar9 + 0x33c) = 0x3f800000;
    *(undefined4 *)(prVar9 + 0x340) = 0;
    *(undefined4 *)(prVar9 + 0x344) = 0;
    *(undefined4 *)(prVar9 + 0x34c) = 0;
    *(undefined4 *)(prVar9 + 0x350) = 0x3f800000;
    *(undefined4 *)(prVar9 + 0x354) = 0;
    *(undefined4 *)(prVar9 + 0x35c) = 0;
    *(undefined4 *)(prVar9 + 0x360) = 0;
    *(undefined4 *)(prVar9 + 0x364) = 0x3f800000;
    *(undefined4 *)(prVar9 + 0x36c) = 0;
    *(undefined4 *)(prVar9 + 0x370) = 0;
    *(undefined4 *)(prVar9 + 0x374) = 0;
    *(undefined4 *)(prVar9 + 0x2b8) = 0xffff;
    *(undefined4 *)(prVar9 + 0x2fc) = 0x3f800000;
    *(undefined4 *)(prVar9 + 0x300) = 0;
    *(undefined4 *)(prVar9 + 0x304) = 0;
    *(undefined4 *)(prVar9 + 0x30c) = 0;
    *(undefined4 *)(prVar9 + 0x310) = 0x3f800000;
    *(undefined4 *)(prVar9 + 0x314) = 0;
    *(undefined4 *)(prVar9 + 0x31c) = 0;
    *(undefined4 *)(prVar9 + 800) = 0;
    *(undefined4 *)(prVar9 + 0x324) = 0x3f800000;
    *(undefined4 *)(prVar9 + 0x32c) = 0;
    *(undefined4 *)(prVar9 + 0x330) = 0;
    *(undefined4 *)(prVar9 + 0x334) = 0;
    prVar9[0x174] = (rglMesh)0x0;
    *(undefined4 *)(prVar9 + 0x178) = 0x3f800000;
    *(undefined4 *)(prVar9 + 0x17c) = 0;
    *(undefined4 *)(prVar9 + 0x180) = 0;
    *(undefined4 *)(prVar9 + 0x188) = 0;
    *(undefined4 *)(prVar9 + 0x18c) = 0x3f800000;
    *(undefined4 *)(prVar9 + 400) = 0;
    *(undefined4 *)(prVar9 + 0x198) = 0;
    *(undefined4 *)(prVar9 + 0x19c) = 0;
    *(undefined4 *)(prVar9 + 0x1a0) = 0x3f800000;
    *(undefined4 *)(prVar9 + 0x1a8) = 0;
    *(undefined4 *)(prVar9 + 0x1ac) = 0;
    *(undefined4 *)(prVar9 + 0x1b0) = 0;
    *(undefined8 *)(prVar9 + 0x388) = 0;
    *(undefined8 *)(prVar9 + 0x250) = 0;
    plVar20 = *(long **)((long)pvVar7 + 0x48);
    *(undefined4 *)(prVar9 + 0x16c) = 0;
    *(undefined4 *)(prVar9 + 0x37c) = 0x80;
    *(undefined4 *)(prVar9 + 0x390) = 0;
    prVar9[0x3c8] = (rglMesh)0x0;
    lVar6 = *plVar20;
    prVar9[0x3c9] = (rglMesh)0x0;
    *(undefined4 *)(prVar9 + 0x234) = 0xffffffff;
    *(undefined8 *)(prVar9 + 0x150) = *(undefined8 *)(lVar6 + 0x150);
    prVar5 = *(rglMeta_mesh **)(this + (long)iVar19 * 8 + 0x8d8);
    puVar16 = *(undefined8 **)(prVar5 + 0x50);
    local_48 = prVar9;
    if (puVar16 == *(undefined8 **)(prVar5 + 0x58)) {
      std::vector<rglMesh*,std::allocator<rglMesh*>>::_M_emplace_back_aux<rglMesh*const&>
                ((vector<rglMesh*,std::allocator<rglMesh*>> *)(prVar5 + 0x48),&local_48);
      local_50 = *(rglMeta_mesh **)(this + (long)iVar19 * 8 + 0x8d8);
    }
    else {
      if (puVar16 == (undefined8 *)0x0) {
        local_50 = prVar5;
      }
      else {
        *puVar16 = prVar9;
        local_50 = *(rglMeta_mesh **)(this + (long)iVar19 * 8 + 0x8d8);
      }
      *(long *)(prVar5 + 0x50) = *(long *)(prVar5 + 0x50) + 8;
    }
    if (*(int *)(prVar5 + 0xc0) < 1) {
      *(undefined4 *)(prVar5 + 0xc0) = 1;
    }
    lVar6 = *(long *)(*(long *)(*(long *)(this + 0xa38) + 0x338) + 8);
    plVar20 = *(long **)(lVar6 + 0x1d70);
    if (plVar20 == *(long **)(lVar6 + 0x1d78)) {
      std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::
      _M_emplace_back_aux<rglMeta_mesh*const&>
                ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)(lVar6 + 0x1d68),&local_50);
    }
    else {
      lVar17 = 0;
      if (plVar20 != (long *)0x0) {
        *plVar20 = (long)local_50;
        lVar17 = *(long *)(lVar6 + 0x1d70);
      }
      *(long *)(lVar6 + 0x1d70) = lVar17 + 8;
    }
    update_weapon_meshes(this);
    lVar6 = *(long *)(this + (long)iVar19 * 8 + 0x8d8);
    if (lVar6 != 0) goto LAB_010bfa69;
  }
  else {
LAB_010bfa69:
    if (*(char *)((long)*(int *)(param_1 + 0x2048) * 0xd28 + item_kinds + 0xcb0) == '\b') {
      prVar3 = (rglMesh *)**(long **)((long)pvVar7 + 0x48);
      prVar9 = prVar3;
      if (prVar3[0x231] == (rglMesh)0x0) {
        std::vector<rglCorner,std::allocator<rglCorner>>::operator=
                  ((vector<rglCorner,std::allocator<rglCorner>> *)(prVar3 + 0x1b8),
                   (vector *)(*(long *)(prVar3 + 0xb0) + 0x1b8));
        std::vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>>::operator=
                  ((vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>> *)
                   (prVar3 + 0x1d0),(vector *)(*(long *)(prVar3 + 0xb0) + 0x1d0));
        std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::operator=
                  ((vector<rglMesh_vertex,std::allocator<rglMesh_vertex>> *)(prVar3 + 0x1e8),
                   (vector *)(*(long *)(prVar3 + 0xb0) + 0x1e8));
        std::vector<rglVertex_group,std::allocator<rglVertex_group>>::operator=
                  ((vector<rglVertex_group,std::allocator<rglVertex_group>> *)(prVar3 + 0x200),
                   (vector *)(*(long *)(prVar3 + 0xb0) + 0x200));
        lVar17 = *(long *)(prVar3 + 0xb0);
        *(undefined4 *)(prVar3 + 0x270) = *(undefined4 *)(lVar17 + 0x270);
        if (*(void **)(prVar3 + 0x268) != (void *)0x0) {
          operator_delete__(*(void **)(prVar3 + 0x268));
          *(undefined8 *)(prVar3 + 0x268) = 0;
        }
        puVar16 = *(undefined8 **)(prVar3 + 0x260);
        if (puVar16 != (undefined8 *)0x0) {
          puVar24 = puVar16 + puVar16[-1] * 6;
          if (puVar24 != puVar16) {
            do {
              puVar16 = puVar24 + -6;
              if ((void *)puVar24[-3] != (void *)0x0) {
                ::operator_delete((void *)puVar24[-3]);
              }
              if ((void *)*puVar16 != (void *)0x0) {
                ::operator_delete((void *)*puVar16);
              }
              puVar24 = puVar16;
            } while (*(undefined8 **)(prVar3 + 0x260) != puVar16);
          }
          operator_delete__(puVar16 + -1);
          *(undefined8 *)(prVar3 + 0x260) = 0;
        }
        if (*(int *)(lVar17 + 0x270) != 0) {
          if (0x1fc0000000000000 < (ulong)(long)*(int *)(prVar3 + 0x270)) {
                    /* WARNING: Subroutine does not return */
            __cxa_throw_bad_array_new_length();
          }
          pvVar10 = operator_new__((long)*(int *)(prVar3 + 0x270) * 4);
          uVar18 = (ulong)*(int *)(prVar3 + 0x270);
          *(void **)(prVar3 + 0x268) = pvVar10;
          uVar14 = 0xffffffffffffffff;
          if (uVar18 < 0x2a8000000000001) {
            uVar14 = uVar18 * 0x30 + 8;
          }
          puVar11 = operator_new__(uVar14);
          puVar25 = puVar11 + 1;
          uVar14 = 0;
          *puVar11 = uVar18;
          puVar11 = puVar25;
          if (uVar18 != 0) {
            do {
              uVar14 = uVar14 + 1;
              *puVar11 = 0;
              puVar11[1] = 0;
              puVar11[2] = 0;
              puVar11[3] = 0;
              puVar11[4] = 0;
              puVar11[5] = 0;
              puVar11 = puVar11 + 6;
            } while (uVar18 != uVar14);
          }
          iVar19 = *(int *)(prVar3 + 0x270);
          *(ulong **)(prVar3 + 0x260) = puVar25;
          if (0 < iVar19) {
            lVar23 = 0;
            iVar21 = 0;
            do {
              this_00 = (vector<rglTrueVec3,std::allocator<rglTrueVec3>> *)((long)puVar25 + lVar23);
              plVar20 = (long *)(lVar23 + *(long *)(lVar17 + 0x260));
              lVar15 = *plVar20;
              lVar12 = *(long *)(this_00 + 8) - *(long *)this_00 >> 2;
              uVar18 = lVar12 * -0x5555555555555555;
              uVar14 = (plVar20[1] - lVar15 >> 2) * -0x5555555555555555;
              if (uVar18 < uVar14) {
                std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                          (this_00,uVar14 + lVar12 * 0x5555555555555555);
LAB_010c07a9:
                lVar15 = *plVar20;
                uVar14 = (plVar20[1] - lVar15 >> 2) * -0x5555555555555555;
              }
              else if (uVar14 < uVar18) {
                *(long *)(this_00 + 8) = (plVar20[1] - lVar15) + *(long *)this_00;
                goto LAB_010c07a9;
              }
              if (uVar14 != 0) {
                lVar12 = *(long *)this_00;
                uVar18 = 0;
                do {
                  *(undefined8 *)(lVar12 + uVar18 * 0xc) = *(undefined8 *)(lVar15 + uVar18 * 0xc);
                  *(undefined4 *)(lVar12 + 8 + uVar18 * 0xc) =
                       *(undefined4 *)(lVar15 + 8 + uVar18 * 0xc);
                  uVar18 = (ulong)((int)uVar18 + 1);
                } while (uVar18 < uVar14);
              }
              lVar15 = plVar20[3];
              lVar12 = *(long *)(this_00 + 0x20) - *(long *)(this_00 + 0x18) >> 2;
              uVar14 = (plVar20[4] - lVar15 >> 2) * -0x5555555555555555;
              uVar18 = lVar12 * -0x5555555555555555;
              if (uVar18 < uVar14) {
                std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                          (this_00 + 0x18,uVar14 + lVar12 * 0x5555555555555555);
LAB_010c0831:
                lVar15 = plVar20[3];
                uVar14 = (plVar20[4] - lVar15 >> 2) * -0x5555555555555555;
              }
              else if (uVar14 < uVar18) {
                *(long *)(this_00 + 0x20) = (plVar20[4] - lVar15) + *(long *)(this_00 + 0x18);
                goto LAB_010c0831;
              }
              if (uVar14 != 0) {
                lVar12 = *(long *)(this_00 + 0x18);
                uVar18 = 0;
                do {
                  *(undefined8 *)(lVar12 + uVar18 * 0xc) = *(undefined8 *)(lVar15 + uVar18 * 0xc);
                  *(undefined4 *)(lVar12 + 8 + uVar18 * 0xc) =
                       *(undefined4 *)(lVar15 + 8 + uVar18 * 0xc);
                  uVar18 = (ulong)((int)uVar18 + 1);
                } while (uVar18 < uVar14);
              }
              iVar19 = *(int *)(prVar3 + 0x270);
              iVar21 = iVar21 + 1;
              lVar23 = lVar23 + 0x30;
              if (iVar19 <= iVar21) break;
              puVar25 = *(ulong **)(prVar3 + 0x260);
            } while( true );
          }
          memcpy(*(void **)(prVar3 + 0x268),*(void **)(lVar17 + 0x268),(long)iVar19 * 4);
        }
        plVar20 = *(long **)((long)pvVar7 + 0x48);
        prVar3[0x231] = (rglMesh)0x1;
        prVar9 = (rglMesh *)*plVar20;
      }
      lVar17 = *(long *)(prVar3 + 0x1e8);
      uVar18 = 0;
      uVar14 = (*(long *)(prVar3 + 0x1f0) - lVar17 >> 3) * -0x5555555555555555;
      if (uVar14 != 0) {
        do {
          pfVar8 = (float *)(lVar17 + uVar18 * 0x18);
          *pfVar8 = *pfVar8 * 0.87;
          pfVar8[1] = pfVar8[1] * 0.87;
          pfVar8[2] = pfVar8[2] * 0.87;
          pfVar8[3] = pfVar8[3] * 0.87;
          pfVar8[4] = pfVar8[4] * 0.87;
          pfVar8[5] = pfVar8[5] * 0.87;
          uVar18 = (ulong)((int)uVar18 + 1);
        } while (uVar18 < uVar14);
      }
      uVar1 = *(uint *)(prVar3 + 0x270);
      if (uVar1 != 0) {
        lVar17 = *(long *)(prVar3 + 0x260);
        uVar18 = 0;
        do {
          puVar16 = (undefined8 *)(uVar18 * 0x30 + lVar17);
          pfVar4 = (float *)puVar16[1];
          for (pfVar8 = (float *)*puVar16; pfVar4 != pfVar8; pfVar8 = pfVar8 + 3) {
            *pfVar8 = *pfVar8 * 0.87;
            pfVar8[1] = pfVar8[1] * 0.87;
            pfVar8[2] = pfVar8[2] * 0.87;
          }
          uVar13 = (int)uVar18 + 1;
          uVar18 = (ulong)uVar13;
        } while (uVar13 < uVar1);
      }
      prVar3[0x2cc] = (rglMesh)0x1;
      *(float *)(prVar3 + 0x394) = *(float *)(prVar3 + 0x394) * 0.87;
      *(float *)(prVar3 + 0x398) = *(float *)(prVar3 + 0x398) * 0.87;
      *(float *)(prVar3 + 0x39c) = *(float *)(prVar3 + 0x39c) * 0.87;
      *(float *)(prVar3 + 0x3a4) = *(float *)(prVar3 + 0x3a4) * 0.87;
      *(float *)(prVar3 + 0x3a8) = *(float *)(prVar3 + 0x3a8) * 0.87;
      *(float *)(prVar3 + 0x3ac) = *(float *)(prVar3 + 0x3ac) * 0.87;
      *(float *)(prVar3 + 0x3b4) = *(float *)(prVar3 + 0x3b4) * 0.87;
      *(float *)(prVar3 + 0x3b8) = *(float *)(prVar3 + 0x3b8) * 0.87;
      *(float *)(prVar3 + 0x3bc) = *(float *)(prVar3 + 0x3bc) * 0.87;
      *(float *)(prVar3 + 0x3c4) = *(float *)(prVar3 + 0x3c4) * 0.87;
    }
    else {
      prVar9 = (rglMesh *)**(long **)((long)pvVar7 + 0x48);
    }
    rglMesh::add_mesh_aux
              ((rglMesh *)**(undefined8 **)(lVar6 + 0x48),prVar9,param_2,-1,0xffffffff,false);
  }
  iVar19 = 0;
  plVar20 = (long *)((long)pvVar7 + 0x50);
  if (0 < *(int *)((long)pvVar7 + 0xc0)) {
    do {
      lVar6 = plVar20[-1];
      if (*plVar20 - lVar6 >> 3 != 0) {
        uVar18 = 0;
        do {
          plVar22 = *(long **)(lVar6 + uVar18 * 8);
          if ((plVar22 != (long *)0x0) && ((char)plVar22[0x79] == '\0')) {
            (**(code **)(*plVar22 + 8))();
            lVar6 = plVar20[-1];
          }
          *(undefined8 *)(lVar6 + uVar18 * 8) = 0;
          lVar6 = plVar20[-1];
          uVar18 = uVar18 + 1;
        } while (uVar18 < (ulong)(*plVar20 - lVar6 >> 3));
      }
      *plVar20 = lVar6;
      iVar19 = iVar19 + 1;
      plVar20 = plVar20 + 3;
    } while (iVar19 < *(int *)((long)pvVar7 + 0xc0));
  }
  rglString::~rglString((rglString *)((long)pvVar7 + 0x110));
  plVar20 = (long *)((long)pvVar7 + 0xc0);
  while ((long *)((long)pvVar7 + 0x48) != plVar20) {
    plVar22 = plVar20 + -3;
    lVar6 = plVar20[-2];
    pvVar10 = (void *)*plVar22;
    if (lVar6 - (long)pvVar10 >> 3 != 0) {
      uVar18 = 0;
      do {
        plVar2 = *(long **)((long)pvVar10 + uVar18 * 8);
        if (plVar2 != (long *)0x0) {
          (**(code **)(*plVar2 + 8))();
          *(undefined8 *)(*plVar22 + uVar18 * 8) = 0;
          pvVar10 = (void *)*plVar22;
          lVar6 = plVar20[-2];
        }
        uVar18 = uVar18 + 1;
      } while (uVar18 < (ulong)(lVar6 - (long)pvVar10 >> 3));
    }
    plVar20 = plVar22;
    if (pvVar10 != (void *)0x0) {
      ::operator_delete(pvVar10);
    }
  }
  ::operator_delete(pvVar7);
LAB_010bfbc8:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


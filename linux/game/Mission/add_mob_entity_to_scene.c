// Mission::add_mob_entity_to_scene(int const&, bool, int const&)  Linux 0xfeb1c0

/* Mission::add_mob_entity_to_scene(int const&, bool, int const&) */

void __thiscall
Mission::add_mob_entity_to_scene(Mission *this,int *param_1,bool param_2,int *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  Mission_object *this_00;
  long lVar10;
  rglBody_part *prVar11;
  long *plVar12;
  code *pcVar13;
  void *pvVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  Item_kind *this_01;
  ulong uVar17;
  rglMeta_mesh *prVar18;
  hkpRigidBody *this_02;
  long lVar19;
  rglStrategic_entity *prVar20;
  long lVar21;
  byte bVar22;
  rglStrategic_entity *prVar23;
  long in_FS_OFFSET;
  bool bVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  rglBody *local_240;
  rglMeta_mesh *local_230;
  long local_228;
  float local_21c;
  undefined4 local_218;
  bool local_206 [2];
  uint local_204;
  rglMesh *local_200;
  rglMeta_mesh *local_1f8;
  rglMesh *local_1f0;
  rglMeta_mesh *local_1e8;
  rglBody_part *local_1e0;
  undefined8 local_1d8;
  long local_1d0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 local_180;
  rglString local_178 [20];
  int local_164;
  rglString local_d8 [20];
  int local_c4;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  this_00 = (Mission_object *)
            ((ulong)(*param_1 & 0xf) * 0x2b8 +
            *(long *)(*(long *)(this + 0xd9b0) + (ulong)((uint)*param_1 >> 4) * 8));
  *(undefined8 *)(this_00 + 0x1c) = *(undefined8 *)(this_00 + 0x9c);
  *(undefined8 *)(this_00 + 0x24) = *(undefined8 *)(this_00 + 0xa4);
  *(undefined8 *)(this_00 + 0x2c) = *(undefined8 *)(this_00 + 0xac);
  *(undefined8 *)(this_00 + 0x34) = *(undefined8 *)(this_00 + 0xb4);
  *(undefined8 *)(this_00 + 0x3c) = *(undefined8 *)(this_00 + 0xbc);
  *(undefined8 *)(this_00 + 0x44) = *(undefined8 *)(this_00 + 0xc4);
  *(undefined8 *)(this_00 + 0x4c) = *(undefined8 *)(this_00 + 0xcc);
  *(undefined8 *)(this_00 + 0x54) = *(undefined8 *)(this_00 + 0xd4);
  rglString::rglString(local_178);
                    /* try { // try from 00feb290 to 00feb294 has its CatchHandler @ 00fedaa7 */
  rglString::rglString(local_d8,"0");
  iVar9 = *(int *)(this_00 + 0x1b4);
  if ((!param_2) ||
     (bVar24 = iVar9 - 8U < 2, local_206[0] = iVar9 == 6 || bVar24, iVar9 != 6 && !bVar24)) {
    local_206[0] = false;
  }
  if (iVar9 == 2) {
                    /* try { // try from 00febfd3 to 00febfd7 has its CatchHandler @ 00fed5e1 */
    iVar9 = get_item_kind_by_name((rglString *)(this_00 + 0x1c0),(int *)(this_00 + 0x1b8));
                    /* try { // try from 00febfeb to 00febfef has its CatchHandler @ 00fedaa2 */
    bVar24 = (bool)Item_kind::get_meta_mesh_for_modifier
                             ((Item_kind *)((long)iVar9 * 0xd28 + item_kinds),0);
                    /* try { // try from 00febff5 to 00febff9 has its CatchHandler @ 00fedac6 */
    local_230 = (rglMeta_mesh *)rglMeta_mesh::create_copy(bVar24);
LAB_00febffa:
    bVar22 = 0;
    local_21c = -NAN;
    local_240 = (rglBody *)0x0;
    bVar1 = 0;
    if (0 < local_164) goto LAB_00feb362;
LAB_00fec027:
    bVar22 = bVar1;
    local_228 = 0;
    prVar23 = (rglStrategic_entity *)0x0;
  }
  else {
                    /* try { // try from 00feb2dd to 00feb2e1 has its CatchHandler @ 00fedab2 */
    cVar6 = Basic_game::is_mission_object_meta_type_spawned_item
                      ((Basic_game *)basic_game,(int *)(this_00 + 0x1b4));
    if (cVar6 != '\0') {
                    /* try { // try from 00fec04f to 00fec053 has its CatchHandler @ 00fed5db */
      iVar9 = get_item_kind_by_name((rglString *)(this_00 + 0x1c0),(int *)(this_00 + 0x1b8));
      local_1d8 = (rglStrategic_entity *)CONCAT44(*(undefined4 *)(this_00 + 600),iVar9);
      this_01 = (Item_kind *)((long)iVar9 * 0xd28 + item_kinds);
      if (*(int *)(this_00 + 0x1b4) == 6) {
        if (this_01[0xcb0] != (Item_kind)0x8) {
                    /* try { // try from 00fec48f to 00fec493 has its CatchHandler @ 00fed605 */
          lVar10 = Item::get_extra_meta_mesh((Item *)&local_1d8,(ulonglong *)&DAT_014345c8);
          goto LAB_00fec494;
        }
LAB_00fec08f:
LAB_00fec092:
        uVar7 = 0;
        if (-1 < iVar9) {
          uVar7 = (uint)local_1d8._7_1_;
        }
                    /* try { // try from 00fec09f to 00fec0a3 has its CatchHandler @ 00fed5f6 */
        lVar10 = Item_kind::get_meta_mesh_for_modifier(this_01,uVar7);
      }
      else {
        if ((*(int *)(this_00 + 0x1b4) != 8) ||
           ((((byte)this_01[0xcb0] - 10 & 0xfffffff7) != 0 && (1 < (byte)this_01[0xcb0] - 5))))
        goto LAB_00fec08f;
                    /* try { // try from 00fed24f to 00fed253 has its CatchHandler @ 00fed5fb */
        lVar10 = Item::get_extra_meta_mesh((Item *)&local_1d8,(ulonglong *)&DAT_014345c8);
LAB_00fec494:
        if (lVar10 == 0) {
          this_01 = (Item_kind *)((long)(int)local_1d8 * 0xd28 + item_kinds);
          iVar9 = (int)local_1d8;
          goto LAB_00fec092;
        }
      }
                    /* try { // try from 00fec0a9 to 00fec0ad has its CatchHandler @ 00fed5b1 */
      local_230 = (rglMeta_mesh *)rglMeta_mesh::create_copy(SUB81(lVar10,0));
      goto LAB_00febffa;
    }
    iVar9 = *(int *)(this_00 + 0x1b4);
    if (iVar9 == 4) {
                    /* try { // try from 00fec3f1 to 00fec3f5 has its CatchHandler @ 00feda9d */
      iVar9 = get_flora_kind_by_name((rglString *)(this_00 + 0x1c0),-1);
      lVar10 = (long)iVar9 * 0xb8 + flora_kinds;
      iVar9 = *(int *)(this_00 + 600) % *(int *)(lVar10 + 0xa0);
      *(int *)(this_00 + 600) = iVar9;
      lVar10 = (long)iVar9 * 0xd0 + *(long *)(lVar10 + 0xb0);
      local_240 = *(rglBody **)(lVar10 + 0xa0);
                    /* try { // try from 00fec447 to 00fec44b has its CatchHandler @ 00fed5b7 */
      local_230 = (rglMeta_mesh *)rglMeta_mesh::create_copy(SUB81(*(undefined8 *)(lVar10 + 0x98),0))
      ;
                    /* try { // try from 00fec45f to 00fec463 has its CatchHandler @ 00fed5b5 */
      rglString::operator=(local_178,"");
      bVar22 = 0;
      local_21c = -NAN;
    }
    else if (iVar9 == 9) {
                    /* try { // try from 00fecb34 to 00fecb38 has its CatchHandler @ 00fedacb */
      iVar9 = get_item_kind_by_name((rglString *)(this_00 + 0x1c0),(int *)(this_00 + 0x1b8));
                    /* try { // try from 00fecb54 to 00fecb58 has its CatchHandler @ 00fedadf */
      bVar24 = (bool)Item_kind::get_meta_mesh_for_modifier
                               ((Item_kind *)((long)iVar9 * 0xd28 + item_kinds),
                                *(int *)(this_00 + 600));
                    /* try { // try from 00fecb5e to 00fecb62 has its CatchHandler @ 00fedada */
      local_230 = (rglMeta_mesh *)rglMeta_mesh::create_copy(bVar24);
      lVar10 = (long)iVar9 * 0xd28 + item_kinds;
      if (*(char *)(lVar10 + 0xcb0) == '\a') {
                    /* try { // try from 00feccfc to 00fecd00 has its CatchHandler @ 00fed5d9 */
        rglString::operator=(local_d8,"");
        fVar26 = (float)*(int *)(lVar10 + 0xcf0) * 0.01;
        fVar27 = (float)*(int *)(lVar10 + 0xcdc) * 0.01;
        fVar25 = fVar26;
        if (fVar26 <= fVar27) {
          fVar25 = fVar27;
        }
                    /* try { // try from 00fecd4b to 00fecd4f has its CatchHandler @ 00fed5d7 */
        local_240 = ::operator_new(0xb8);
        *(undefined ***)local_240 = &PTR__rglResource_01417340;
                    /* try { // try from 00fecd62 to 00fecd66 has its CatchHandler @ 00fed5c3 */
        rglString::rglString((rglString *)(local_240 + 8));
        *(undefined4 *)(local_240 + 0xa0) = 0;
        *(undefined4 *)(local_240 + 0xa4) = 0xffffffff;
        *(undefined4 *)(local_240 + 0xa8) = 0;
        *(undefined ***)local_240 = &PTR__rglBody_0141c248;
        *(undefined8 *)(local_240 + 0xb0) = 0;
                    /* try { // try from 00fecda3 to 00fecda7 has its CatchHandler @ 00fed5c1 */
        plVar12 = ::operator_new(0x60);
        *(undefined4 *)(plVar12 + 1) = 0xffffffff;
        *(undefined4 *)((long)plVar12 + 0xc) = 8;
        *(undefined4 *)(plVar12 + 2) = 0xffffffff;
        *(undefined4 *)((long)plVar12 + 0x14) = 100000000;
        *(undefined4 *)(plVar12 + 3) = 100000000;
        *(undefined4 *)((long)plVar12 + 0x1c) = 0xfa0a1f00;
        *(undefined4 *)(plVar12 + 4) = 0xfa0a1f00;
        *(undefined4 *)(plVar12 + 6) = 0;
        *(undefined4 *)((long)plVar12 + 0x34) = 0;
        *(undefined4 *)(plVar12 + 7) = 0;
        *(undefined4 *)(plVar12 + 8) = 0;
        *(undefined4 *)((long)plVar12 + 0x44) = 0;
        *(undefined4 *)(plVar12 + 9) = 0;
        plVar12[5] = 0;
        *plVar12 = (long)&PTR__rglComposite_body_0141cd10;
        plVar12[10] = 0;
        *(undefined4 *)(plVar12 + 0xb) = 2;
                    /* try { // try from 00fece29 to 00fece2d has its CatchHandler @ 00fed5bf */
        pvVar14 = operator_new__(0x10);
        plVar12[10] = (long)pvVar14;
        fVar28 = (fVar25 - 0.2) * 0.04564;
        fVar25 = (fVar25 - 0.2) * -0.70711356;
        fVar26 = fVar26 * 0.5;
        fVar29 = fVar26 * 0.078563;
        fVar27 = fVar26 * -0.70711356;
        fVar26 = fVar26 * 0.70711356;
                    /* try { // try from 00fecf29 to 00fecf2d has its CatchHandler @ 00fed5bd */
        puVar15 = ::operator_new(0x98);
        puVar15[0xe] = CONCAT44(fVar27 + 0.14142272,fVar26 + 0.14142272);
        puVar15[0xf] = (ulong)(uint)(fVar29 - 0.009128);
        puVar15[0x10] = CONCAT44(fVar27 + fVar25,fVar26 + fVar25);
        puVar15[0x11] = (ulong)(uint)(fVar29 + fVar28);
        puVar15[10] = puVar15[0xe];
        puVar15[0xb] = puVar15[0xf];
        puVar16 = (undefined8 *)plVar12[10];
        *(undefined4 *)(puVar15 + 1) = 0xffffffff;
        *(undefined4 *)((long)puVar15 + 0xc) = 8;
        *(undefined4 *)(puVar15 + 2) = 0xffffffff;
        *(undefined4 *)((long)puVar15 + 0x14) = 100000000;
        puVar15[0xd] = puVar15[0x11];
        *(undefined4 *)(puVar15 + 3) = 100000000;
        *(undefined4 *)((long)puVar15 + 0x1c) = 0xfa0a1f00;
        *(undefined4 *)(puVar15 + 4) = 0xfa0a1f00;
        *(undefined4 *)(puVar15 + 6) = 0;
        *(undefined4 *)((long)puVar15 + 0x34) = 0;
        *(undefined4 *)(puVar15 + 7) = 0;
        *(undefined4 *)(puVar15 + 8) = 0;
        *(undefined4 *)((long)puVar15 + 0x44) = 0;
        *(undefined4 *)(puVar15 + 9) = 0;
        puVar15[5] = 0;
        *puVar15 = &PTR__rglCapsule_01419a20;
        *(undefined4 *)(puVar15 + 0x12) = 0x3da3d70a;
        puVar15[0xc] = puVar15[0x10];
        *puVar16 = puVar15;
                    /* try { // try from 00fed079 to 00fed07d has its CatchHandler @ 00fed5bb */
        puVar16 = ::operator_new(0x98);
        puVar16[0xe] = CONCAT44(0.14142272 - fVar27,0.14142272 - fVar26);
        puVar16[0xf] = (ulong)(uint)(-0.009128 - fVar29);
        puVar16[0x10] = CONCAT44(fVar25 - fVar27,fVar25 - fVar26);
        puVar16[0x11] = (ulong)(uint)(fVar28 - fVar29);
        lVar10 = plVar12[10];
        *(undefined4 *)(puVar16 + 9) = 0;
        puVar16[10] = puVar16[0xe];
        puVar16[0xb] = puVar16[0xf];
        *(undefined4 *)(puVar16 + 1) = 0xffffffff;
        *(undefined4 *)((long)puVar16 + 0xc) = 8;
        *(undefined4 *)(puVar16 + 2) = 0xffffffff;
        *(undefined4 *)((long)puVar16 + 0x14) = 100000000;
        puVar16[0xc] = puVar16[0x10];
        puVar16[0xd] = puVar16[0x11];
        *(undefined4 *)(puVar16 + 3) = 100000000;
        *(undefined4 *)((long)puVar16 + 0x1c) = 0xfa0a1f00;
        *(undefined4 *)(puVar16 + 4) = 0xfa0a1f00;
        *(undefined4 *)(puVar16 + 6) = 0;
        *(undefined4 *)((long)puVar16 + 0x34) = 0;
        *(undefined4 *)(puVar16 + 7) = 0;
        *(undefined4 *)(puVar16 + 8) = 0;
        *(undefined4 *)((long)puVar16 + 0x44) = 0;
        puVar16[5] = 0;
        *puVar16 = &PTR__rglCapsule_01419a20;
        *(undefined4 *)(puVar16 + 0x12) = 0x3da3d70a;
        *(undefined8 **)(lVar10 + 8) = puVar16;
        local_1b8 = 0x3f800000;
        local_1b0 = (ulong)local_1b0._4_4_ << 0x20;
        local_1a8 = 0x3f80000000000000;
        local_1a0 = (ulong)local_1a0._4_4_ << 0x20;
        local_198 = 0;
        local_190 = CONCAT44(local_190._4_4_,0x3f800000);
        local_188 = 0;
        local_180 = (ulong)local_180._4_4_ << 0x20;
                    /* try { // try from 00fed1bf to 00fed1c0 has its CatchHandler @ 00fed5b9 */
        (**(code **)(*plVar12 + 0x48))(plVar12,&local_1b8);
        bVar22 = 0;
        local_21c = -NAN;
        *(long **)(local_240 + 0xb0) = plVar12;
      }
      else {
                    /* try { // try from 00fecb8a to 00fecb8e has its CatchHandler @ 00fedad5 */
        rglString::operator=(local_d8,"boshield");
        bVar22 = 0;
        local_21c = -NAN;
        local_240 = (rglBody *)0x0;
      }
    }
    else {
      if ((iVar9 == 0) || (iVar9 == 10)) {
        if (num_mob_kinds < 1) {
LAB_00feccc7:
          local_21c = *(float *)(this_00 + 0x1b8);
          if ((int)local_21c < 0) goto LAB_00feb331;
        }
        else {
          lVar10 = 0;
          local_21c = 0.0;
                    /* try { // try from 00fec98a to 00fec98e has its CatchHandler @ 00fed56e */
          while (cVar6 = rglString::same_as((rglString *)(lVar10 + mob_kinds),
                                            (rglString *)(this_00 + 0x1c0)), cVar6 == '\0') {
            local_21c = (float)((int)local_21c + 1);
            if (num_mob_kinds <= (int)local_21c) goto LAB_00feccc7;
            lVar10 = lVar10 + 0x118;
          }
          if ((num_mob_kinds <= (int)local_21c + 1) && (local_21c == -NAN)) goto LAB_00feccc7;
        }
        if ((int)local_21c < num_mob_kinds) {
          lVar10 = (long)(int)local_21c * 0x118 + mob_kinds;
          bVar22 = (byte)(*(ulong *)(lVar10 + 0x98) >> 0x11) & 1;
          if (((rgl_config._196_4_ == 0) && ((*(ulong *)(lVar10 + 0x98) & 0x4000) != 0)) ||
             (*(long *)(lVar10 + 0xd0) == 0)) {
            local_230 = (rglMeta_mesh *)0x0;
          }
          else {
                    /* try { // try from 00fed26b to 00fed26f has its CatchHandler @ 00fedac1 */
            local_230 = (rglMeta_mesh *)rglMeta_mesh::create_copy(SUB81(*(long *)(lVar10 + 0xd0),0))
            ;
          }
          local_240 = *(rglBody **)(lVar10 + 0xd8);
          goto LAB_00feb354;
        }
      }
      else if (iVar9 != 3) {
        if (iVar9 == 1) {
          if (rgl_config._196_4_ == 0) {
                    /* try { // try from 00feccbd to 00feccc1 has its CatchHandler @ 00fedad0 */
            rglString::operator=(local_178,"");
          }
          else {
                    /* try { // try from 00fecbce to 00fecbd2 has its CatchHandler @ 00fed5af */
            rglString::operator=(local_178,"entry_arrow");
          }
        }
        else if (iVar9 == 5) {
          if (rgl_config._196_4_ == 0) {
                    /* try { // try from 00fed36a to 00fed36e has its CatchHandler @ 00fed5b3 */
            rglString::operator=(local_178,"");
          }
          else {
                    /* try { // try from 00fecc65 to 00fecc69 has its CatchHandler @ 00fed600 */
            rglString::operator=(local_178,"_mesh_passage");
          }
                    /* try { // try from 00fecc76 to 00fecc7a has its CatchHandler @ 00fedabc */
          rglString::operator=(local_d8,"bo_mesh_passage");
        }
      }
LAB_00feb331:
      bVar22 = 0;
      local_21c = -NAN;
      local_240 = (rglBody *)0x0;
      local_230 = (rglMeta_mesh *)0x0;
    }
LAB_00feb354:
    bVar1 = bVar22;
    if (local_164 < 1) goto LAB_00fec027;
LAB_00feb362:
                    /* try { // try from 00feb375 to 00feb379 has its CatchHandler @ 00fed5dd */
    rglResource_manager::get_meshes_with_base_name
              (&local_1d8,(rglResource_manager *)rgl_rm,local_178);
    local_228 = local_1d0;
    prVar23 = local_1d8;
  }
                    /* try { // try from 00feb39b to 00febfa5 has its CatchHandler @ 00fed5df */
  cVar6 = rglString::operator!=(local_d8,"0");
  if ((cVar6 != '\0') && (local_c4 != 0)) {
    local_240 = (rglBody *)rglResource_manager::get_body((rglResource_manager *)rgl_rm,local_d8);
  }
  lVar10 = flora_kinds;
  local_1d8 = (rglStrategic_entity *)0x0;
  iVar9 = *(int *)(this_00 + 0x1b4);
  if (iVar9 == 4) {
    iVar9 = get_flora_kind_by_name((rglString *)(this_00 + 0x1c0),-1);
    lVar10 = lVar10 + (long)iVar9 * 0xb8;
    uVar17 = *(ulong *)(lVar10 + 0x98);
    if ((((uVar17 & 0x80000) == 0) && (rgl_HLSL_mode != 0)) &&
       ((1 < *(int *)(*(long *)((long)*(int *)(this_00 + 600) * 0xd0 + *(long *)(lVar10 + 0xb0) +
                               0x98) + 0xc0) && ((uVar17 & 0x600000) != 0)))) {
      local_1d8 = (rglStrategic_entity *)rglScene::add_new_tree_entity(*(rglScene **)this,9);
    }
    else {
      local_1d8 = (rglStrategic_entity *)rglScene::add_entity(*(rglScene **)this,9);
      lVar10 = flora_kinds;
      iVar9 = get_flora_kind_by_name((rglString *)(this_00 + 0x1c0),-1);
      lVar10 = lVar10 + (long)iVar9 * 0xb8;
      uVar17 = *(ulong *)(lVar10 + 0x98);
      if (((((uVar17 & 0x80000) == 0) &&
           (1 < *(int *)(*(long *)((long)*(int *)(this_00 + 600) * 0xd0 + *(long *)(lVar10 + 0xb0) +
                                  0x98) + 0xc0))) && ((uVar17 & 0x600000) != 0)) &&
         (rgl_config._308_4_ != -1)) {
        *(uint *)(local_1d8 + 0x178) =
             *(uint *)(local_1d8 + 0x178) | (rgl_config._308_4_ + 1) * 0x10;
      }
    }
  }
  else if (((iVar9 == 0 || iVar9 == 10) && (-1 < (int)local_21c)) &&
          ((((int)local_21c < num_mob_kinds &&
            (((*(byte *)((long)(int)local_21c * 0x118 + mob_kinds + 0x9b) & 1) != 0 &&
             (local_230 != (rglMeta_mesh *)0x0)))) && (1 < *(int *)(local_230 + 0xc0))))) {
    if (rgl_HLSL_mode == 0) {
      local_1d8 = (rglStrategic_entity *)rglScene::add_entity(*(rglScene **)this,9);
      *(uint *)(local_1d8 + 0x178) = *(uint *)(local_1d8 + 0x178) | (rgl_config._308_4_ + 1) * 0x10;
    }
    else {
                    /* try { // try from 00fec180 to 00fec2b5 has its CatchHandler @ 00fed5df */
      local_1d8 = (rglStrategic_entity *)rglScene::add_new_tree_entity(*(rglScene **)this,9);
      if (num_mob_kinds < 1) {
LAB_00fec1e6:
        local_21c = *(float *)(this_00 + 0x1b8);
        if ((int)local_21c < 0) goto LAB_00feb428;
      }
      else {
        lVar10 = 0;
        local_21c = 0.0;
        while (cVar6 = rglString::same_as((rglString *)(lVar10 + mob_kinds),
                                          (rglString *)(this_00 + 0x1c0)), cVar6 == '\0') {
          local_21c = (float)((int)local_21c + 1);
          if (num_mob_kinds <= (int)local_21c) goto LAB_00fec1e6;
          lVar10 = lVar10 + 0x118;
        }
        if ((num_mob_kinds <= (int)local_21c + 1) && (local_21c == -NAN)) goto LAB_00fec1e6;
      }
      if ((int)local_21c < num_mob_kinds) {
        *(uint *)(local_1d8 + 0x178) =
             *(uint *)(local_1d8 + 0x178) | (rgl_config._308_4_ + 1) * 0x10;
        plVar12 = (long *)rglScene::add_entity(*(rglScene **)this,1);
        *(uint *)(plVar12 + 0x2f) = *(uint *)(plVar12 + 0x2f) | 0x100;
        (**(code **)(*plVar12 + 200))(plVar12,this_00 + 0x1c,this_00 + 0x15c);
        lVar10 = (long)(int)local_21c * 0x118 + mob_kinds;
        lVar19 = *(long *)(lVar10 + 0xd0);
        lVar21 = (long)(*(int *)(lVar19 + 0xc0) + -1);
        prVar18 = ::operator_new(0x1a8);
                    /* try { // try from 00fec2bc to 00fec2c0 has its CatchHandler @ 00fed5e3 */
        rglMeta_mesh::rglMeta_mesh(prVar18);
                    /* try { // try from 00fec2d6 to 00fec39c has its CatchHandler @ 00fed5df */
        rglString::operator=
                  ((rglString *)(prVar18 + 0x110),(rglString *)(*(long *)(lVar10 + 0xd0) + 0x110));
        lVar10 = *(long *)(lVar10 + 0xd0);
        uVar17 = 0;
        *(undefined8 *)(prVar18 + 0x14) = *(undefined8 *)(lVar10 + 0x14);
        *(undefined8 *)(prVar18 + 0x1c) = *(undefined8 *)(lVar10 + 0x1c);
        *(undefined8 *)(prVar18 + 0x24) = *(undefined8 *)(lVar10 + 0x24);
        *(undefined8 *)(prVar18 + 0x2c) = *(undefined8 *)(lVar10 + 0x2c);
        *(undefined8 *)(prVar18 + 0x34) = *(undefined8 *)(lVar10 + 0x34);
        *(undefined8 *)(prVar18 + 0x3c) = *(undefined8 *)(lVar10 + 0x3c);
        uVar2 = *(undefined4 *)(lVar10 + 0x108);
        *(undefined4 *)(prVar18 + 0x44) = *(undefined4 *)(lVar10 + 0x44);
        *(undefined4 *)(prVar18 + 0x108) = uVar2;
        lVar10 = lVar19 + lVar21 * 0x18;
        if (*(long *)(lVar10 + 0x50) - *(long *)(lVar10 + 0x48) >> 3 != 0) {
          do {
            local_200 = (rglMesh *)
                        rglMesh::create_copy
                                  (*(rglMesh **)
                                    (*(long *)(lVar19 + 0x48 + lVar21 * 0x18) + uVar17 * 8));
            std::vector<rglMesh*,std::allocator<rglMesh*>>::push_back
                      ((vector<rglMesh*,std::allocator<rglMesh*>> *)(prVar18 + 0x48),&local_200);
            if (*(int *)(prVar18 + 0xc0) < 1) {
              *(undefined4 *)(prVar18 + 0xc0) = 1;
            }
            uVar17 = uVar17 + 1;
          } while (uVar17 < (ulong)(*(long *)(lVar10 + 0x50) - *(long *)(lVar10 + 0x48) >> 3));
        }
        local_1f8 = prVar18;
        std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::push_back
                  ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)(plVar12 + 0x21),
                   &local_1f8);
        (**(code **)(*plVar12 + 0x28))(plVar12);
        *(long **)(local_1d8 + 400) = plVar12;
      }
    }
  }
  else {
    local_1d8 = (rglStrategic_entity *)rglScene::add_entity(*(rglScene **)this,9);
  }
LAB_00feb428:
  lVar10 = local_228 - (long)prVar23 >> 3;
  if (lVar10 != 0) {
    lVar19 = 0;
    do {
      local_1f0 = (rglMesh *)rglMesh::create_copy(*(rglMesh **)(prVar23 + lVar19 * 8));
      prVar20 = local_1d8;
      if ((((*(int *)(this_00 + 0x1b4) == 0 || *(int *)(this_00 + 0x1b4) == 10) &&
           (-1 < (int)local_21c)) && ((int)local_21c < num_mob_kinds)) &&
         ((uVar17 = *(ulong *)(mob_kinds + 0x98 + (long)(int)local_21c * 0x118),
          (uVar17 & 0x12000) != 0 && ((uVar17 & 0x100000) == 0)))) {
        *(undefined4 *)(local_1f0 + 0x2b8) = 0xffff;
      }
      else {
        *(undefined4 *)(local_1f0 + 0x2b8) = 0x1ffff;
      }
      if (*(float *)(this_00 + 0x15c) * *(float *)(this_00 + 0x160) * *(float *)(this_00 + 0x164) <
          0.0) {
        *(undefined4 *)(local_1f0 + 0x170) = 1;
      }
      if (bVar22 != 0) {
        *(undefined4 *)(local_1f0 + 0x15c) = 1;
      }
      plVar12 = *(long **)(local_1d8 + 0x128);
      if (plVar12 == *(long **)(local_1d8 + 0x130)) {
        std::vector<rglMesh*,std::allocator<rglMesh*>>::_M_emplace_back_aux<rglMesh*const&>
                  ((vector<rglMesh*,std::allocator<rglMesh*>> *)(local_1d8 + 0x120),&local_1f0);
      }
      else {
        lVar21 = 0;
        if (plVar12 != (long *)0x0) {
          *plVar12 = (long)local_1f0;
          lVar21 = *(long *)(local_1d8 + 0x128);
        }
        *(long *)(local_1d8 + 0x128) = lVar21 + 8;
      }
      (**(code **)(*(long *)prVar20 + 0x28))(prVar20);
      lVar19 = lVar19 + 1;
    } while (lVar19 != lVar10);
  }
  prVar20 = local_1d8;
  if (local_230 != (rglMeta_mesh *)0x0) {
    if (((*(int *)(this_00 + 0x1b4) == 0 || *(int *)(this_00 + 0x1b4) == 10) &&
        (-1 < (int)local_21c)) && ((int)local_21c < num_mob_kinds)) {
      uVar17 = *(ulong *)((long)(int)local_21c * 0x118 + mob_kinds + 0x98);
      uVar7 = (uint)uVar17 & 0xff;
      if (((1 < uVar7 - 0xd) && (uVar7 != 8)) &&
         (((uVar17 & 0x52000) == 0 || ((uVar17 & 0x100000) != 0)))) goto LAB_00feb625;
      *(undefined4 *)(local_230 + 0x108) = 0xffff;
    }
    else {
LAB_00feb625:
      *(undefined4 *)(local_230 + 0x108) = 0x1ffff;
    }
    iVar9 = *(int *)(local_230 + 0xc0);
    if (0 < iVar9) {
      prVar18 = local_230 + 0x48;
      do {
        plVar12 = *(long **)prVar18;
        plVar3 = *(long **)(prVar18 + 8);
        if (plVar12 < plVar3) {
          uVar2 = *(undefined4 *)(local_230 + 0x108);
          do {
            lVar10 = *plVar12;
            *(undefined4 *)(lVar10 + 0x2b8) = uVar2;
            if (bVar22 != 0) {
              *(undefined4 *)(lVar10 + 0x15c) = 1;
            }
            plVar12 = plVar12 + 1;
          } while (plVar12 < plVar3);
        }
        prVar18 = prVar18 + 0x18;
      } while (prVar18 != local_230 + (ulong)(iVar9 - 1) * 0x18 + 0x60);
    }
    local_1e8 = local_230;
    std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::push_back
              ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)(local_1d8 + 0x108),&local_1e8
              );
    (**(code **)(*(long *)prVar20 + 0x28))(prVar20);
  }
  if (local_240 == (rglBody *)0x0) {
    if (*(int *)(this_00 + 0x1b4) != 2) {
      cVar6 = Basic_game::is_mission_object_meta_type_spawned_item
                        ((Basic_game *)basic_game,(int *)(this_00 + 0x1b4));
      if (cVar6 == '\0') {
        prVar20 = local_1d8;
      }
      else {
        lVar10 = (long)*(int *)(this_00 + 0x1b8) * 0xd28 + item_kinds;
        bVar1 = *(byte *)(lVar10 + 0xcb0);
        if (bVar1 == 1) {
                    /* try { // try from 00fed28f to 00fed293 has its CatchHandler @ 00fed5df */
          plVar12 = ::operator_new(0x98);
          *(undefined4 *)(plVar12 + 1) = 0xffffffff;
          *(undefined4 *)((long)plVar12 + 0xc) = 8;
          *(undefined4 *)(plVar12 + 2) = 0xffffffff;
          *(undefined4 *)((long)plVar12 + 0x14) = 100000000;
          *(undefined4 *)(plVar12 + 3) = 100000000;
          *(undefined4 *)((long)plVar12 + 0x1c) = 0xfa0a1f00;
          *(undefined4 *)(plVar12 + 4) = 0xfa0a1f00;
          *(undefined4 *)(plVar12 + 6) = 0;
          *(undefined4 *)((long)plVar12 + 0x34) = 0;
          *(undefined4 *)(plVar12 + 7) = 0;
          *(undefined4 *)(plVar12 + 8) = 0;
          *(undefined4 *)((long)plVar12 + 0x44) = 0;
          *(undefined4 *)(plVar12 + 9) = 0;
          plVar12[5] = 0;
          *plVar12 = (long)&PTR__rglCapsule_01419a20;
          *(undefined4 *)(plVar12 + 0x12) = 0x3ecccccd;
          *(undefined4 *)(plVar12 + 0xe) = 0;
          *(undefined4 *)((long)plVar12 + 0x74) = 0xbe99999a;
          *(undefined4 *)(plVar12 + 0xf) = 0x3f866666;
          *(undefined4 *)(plVar12 + 0x10) = 0;
          *(undefined4 *)((long)plVar12 + 0x84) = 0x3f2b851f;
          *(undefined4 *)(plVar12 + 0x11) = 0x3f933333;
LAB_00fec604:
          plVar12[10] = plVar12[0xe];
          plVar12[0xb] = plVar12[0xf];
          plVar12[0xc] = plVar12[0x10];
          plVar12[0xd] = plVar12[0x11];
          pcVar13 = rglCapsule::scale_body;
        }
        else {
          if (bVar1 == 0xb) {
            local_1e0 = (rglBody_part *)CONCAT44(local_1e0._4_4_,0x3e99999a);
            plVar12 = ::operator_new(0x78);
LAB_00febf6f:
            rglSphere::rglSphere((rglSphere *)0x0,0,plVar12,&local_1e0);
          }
          else {
            if (0x11 < bVar1) {
LAB_00febf4a:
              if ((1 < bVar1 - 5) && (bVar1 != 0x12)) goto LAB_00febb04;
              local_1e0 = (rglBody_part *)CONCAT44(local_1e0._4_4_,0x3f000000);
              plVar12 = ::operator_new(0x78);
              goto LAB_00febf6f;
            }
            if ((0x3071cUL >> ((ulong)bVar1 & 0x3f) & 1) != 0) {
              local_21c = 0.42749998;
              fVar25 = (float)*(int *)(lVar10 + 0xcf0) * 0.01;
              if (0.0 < fVar25) {
                local_21c = fVar25 * 0.95;
              }
              if (bVar1 == 4) {
                local_228._0_4_ = 0xbee66666;
                local_218 = 0x3e23d70a;
              }
              else if (bVar1 == 8) {
                local_21c = 0.6;
                local_228._0_4_ = 0xbf19999a;
                local_218 = 0x3e800000;
              }
              else {
                local_228._0_4_ = 0xbe19999a;
                local_218 = 0x3e23d70a;
              }
                    /* try { // try from 00fec543 to 00fec8cb has its CatchHandler @ 00fed5df */
              plVar12 = ::operator_new(0x98);
              *(undefined4 *)(plVar12 + 1) = 0xffffffff;
              *(undefined4 *)((long)plVar12 + 0xc) = 8;
              *(undefined4 *)(plVar12 + 0x12) = local_218;
              *(undefined4 *)(plVar12 + 2) = 0xffffffff;
              *(undefined4 *)((long)plVar12 + 0x14) = 100000000;
              *(undefined4 *)((long)plVar12 + 0x74) = (undefined4)local_228;
              *(undefined4 *)(plVar12 + 3) = 100000000;
              *(undefined4 *)((long)plVar12 + 0x1c) = 0xfa0a1f00;
              *(float *)((long)plVar12 + 0x84) = local_21c;
              *(undefined4 *)(plVar12 + 4) = 0xfa0a1f00;
              *(undefined4 *)(plVar12 + 6) = 0;
              *(undefined4 *)((long)plVar12 + 0x34) = 0;
              *(undefined4 *)(plVar12 + 7) = 0;
              *(undefined4 *)(plVar12 + 8) = 0;
              *(undefined4 *)((long)plVar12 + 0x44) = 0;
              *(undefined4 *)(plVar12 + 9) = 0;
              plVar12[5] = 0;
              *plVar12 = (long)&PTR__rglCapsule_01419a20;
              *(undefined4 *)(plVar12 + 0xe) = 0;
              *(undefined4 *)(plVar12 + 0xf) = 0;
              *(undefined4 *)(plVar12 + 0x10) = 0;
              *(undefined4 *)(plVar12 + 0x11) = 0;
              goto LAB_00fec604;
            }
            if (bVar1 != 7) goto LAB_00febf4a;
            fVar26 = (float)*(int *)(lVar10 + 0xcf0) * 0.01;
            fVar27 = (float)*(int *)(lVar10 + 0xcdc) * 0.01;
            fVar25 = fVar26;
            if (fVar26 <= fVar27) {
              fVar25 = fVar27;
            }
                    /* try { // try from 00fed65f to 00feda97 has its CatchHandler @ 00fed5df */
            plVar12 = ::operator_new(0x60);
            *(undefined4 *)(plVar12 + 1) = 0xffffffff;
            *(undefined4 *)((long)plVar12 + 0xc) = 8;
            *(undefined4 *)(plVar12 + 2) = 0xffffffff;
            *(undefined4 *)((long)plVar12 + 0x14) = 100000000;
            *(undefined4 *)(plVar12 + 3) = 100000000;
            *(undefined4 *)((long)plVar12 + 0x1c) = 0xfa0a1f00;
            *(undefined4 *)(plVar12 + 4) = 0xfa0a1f00;
            *(undefined4 *)(plVar12 + 6) = 0;
            *(undefined4 *)((long)plVar12 + 0x34) = 0;
            *(undefined4 *)(plVar12 + 7) = 0;
            *(undefined4 *)(plVar12 + 8) = 0;
            *(undefined4 *)((long)plVar12 + 0x44) = 0;
            *(undefined4 *)(plVar12 + 9) = 0;
            plVar12[5] = 0;
            *plVar12 = (long)&PTR__rglComposite_body_0141cd10;
            plVar12[10] = 0;
            *(undefined4 *)(plVar12 + 0xb) = 2;
            pvVar14 = operator_new__(0x10);
            plVar12[10] = (long)pvVar14;
            fVar28 = (fVar25 - 0.2) * 0.04564;
            fVar25 = (fVar25 - 0.2) * -0.70711356;
            fVar26 = fVar26 * 1.1 * 0.5;
            fVar29 = fVar26 * 0.078563;
            fVar27 = fVar26 * -0.70711356;
            fVar26 = fVar26 * 0.70711356;
            puVar15 = ::operator_new(0x98);
            puVar15[0xf] = (ulong)(uint)(fVar29 - 0.009128);
            puVar15[0x10] = CONCAT44(fVar27 + fVar25,fVar26 + fVar25);
            puVar15[0x11] = (ulong)(uint)(fVar29 + fVar28);
            puVar16 = (undefined8 *)plVar12[10];
            puVar15[0xe] = CONCAT44(fVar27 + 0.14142272,fVar26 + 0.14142272);
            puVar15[0xb] = puVar15[0xf];
            *(undefined4 *)(puVar15 + 1) = 0xffffffff;
            puVar15[10] = puVar15[0xe];
            puVar15[0xd] = puVar15[0x11];
            *(undefined4 *)((long)puVar15 + 0xc) = 8;
            *(undefined4 *)(puVar15 + 2) = 0xffffffff;
            *(undefined4 *)((long)puVar15 + 0x14) = 100000000;
            *(undefined4 *)(puVar15 + 3) = 100000000;
            *(undefined4 *)((long)puVar15 + 0x1c) = 0xfa0a1f00;
            *(undefined4 *)(puVar15 + 4) = 0xfa0a1f00;
            *(undefined4 *)(puVar15 + 6) = 0;
            *(undefined4 *)((long)puVar15 + 0x34) = 0;
            *(undefined4 *)(puVar15 + 7) = 0;
            *(undefined4 *)(puVar15 + 8) = 0;
            *(undefined4 *)((long)puVar15 + 0x44) = 0;
            *(undefined4 *)(puVar15 + 9) = 0;
            puVar15[5] = 0;
            *puVar15 = &PTR__rglCapsule_01419a20;
            *(undefined4 *)(puVar15 + 0x12) = 0x3dcccccd;
            puVar15[0xc] = puVar15[0x10];
            *puVar16 = puVar15;
            puVar16 = ::operator_new(0x98);
            puVar16[0xf] = (ulong)(uint)(-0.009128 - fVar29);
            puVar16[0x10] = CONCAT44(fVar25 - fVar27,fVar25 - fVar26);
            puVar16[0x11] = (ulong)(uint)(fVar28 - fVar29);
            lVar10 = plVar12[10];
            puVar16[0xe] = CONCAT44(0.14142272 - fVar27,0.14142272 - fVar26);
            puVar16[0xb] = puVar16[0xf];
            *(undefined4 *)(puVar16 + 1) = 0xffffffff;
            *(undefined4 *)((long)puVar16 + 0xc) = 8;
            puVar16[10] = puVar16[0xe];
            puVar16[0xd] = puVar16[0x11];
            *(undefined4 *)(puVar16 + 2) = 0xffffffff;
            *(undefined4 *)((long)puVar16 + 0x14) = 100000000;
            *(undefined4 *)(puVar16 + 3) = 100000000;
            puVar16[0xc] = puVar16[0x10];
            *(undefined4 *)((long)puVar16 + 0x1c) = 0xfa0a1f00;
            *(undefined4 *)(puVar16 + 4) = 0xfa0a1f00;
            *(undefined4 *)(puVar16 + 6) = 0;
            *(undefined4 *)((long)puVar16 + 0x34) = 0;
            *(undefined4 *)(puVar16 + 7) = 0;
            *(undefined4 *)(puVar16 + 8) = 0;
            *(undefined4 *)((long)puVar16 + 0x44) = 0;
            *(undefined4 *)(puVar16 + 9) = 0;
            puVar16[5] = 0;
            *puVar16 = &PTR__rglCapsule_01419a20;
            *(undefined4 *)(puVar16 + 0x12) = 0x3dcccccd;
            *(undefined8 **)(lVar10 + 8) = puVar16;
            local_1b8 = 0x3f800000;
            local_1b0 = local_1b0 & 0xffffffff00000000;
            local_1a8 = 0x3f80000000000000;
            local_1a0 = local_1a0 & 0xffffffff00000000;
            local_198 = 0;
            local_190 = CONCAT44(local_190._4_4_,0x3f800000);
            local_188 = 0;
            local_180 = local_180 & 0xffffffff00000000;
            (**(code **)(*plVar12 + 0x48))(plVar12,&local_1b8);
          }
          pcVar13 = *(code **)(*plVar12 + 0x40);
        }
        (*pcVar13)(plVar12,this_00 + 0x15c);
        *(long **)(local_1d8 + 0xa8) = plVar12;
        prVar20 = local_1d8;
      }
      goto LAB_00febb0b;
    }
                    /* try { // try from 00feca58 to 00fecad3 has its CatchHandler @ 00fed5df */
    iVar9 = get_item_kind_by_name((rglString *)(this_00 + 0x1c0),(int *)(this_00 + 0x1b8));
    *(int *)(this_00 + 0x1b8) = iVar9;
    cVar6 = *(char *)((long)iVar9 * 0xd28 + item_kinds + 0xcb0);
    if (cVar6 == '\x01') {
      prVar11 = ::operator_new(0x98);
      *(undefined4 *)(prVar11 + 0x14) = 100000000;
      *(undefined4 *)(prVar11 + 0x18) = 100000000;
      *(undefined4 *)(prVar11 + 0x1c) = 0xfa0a1f00;
      *(undefined4 *)(prVar11 + 0x20) = 0xfa0a1f00;
      *(undefined4 *)(prVar11 + 0x30) = 0;
      *(undefined4 *)(prVar11 + 0x34) = 0;
      *(undefined4 *)(prVar11 + 0x38) = 0;
      *(undefined4 *)(prVar11 + 0x40) = 0;
      *(undefined4 *)(prVar11 + 0x44) = 0;
      *(undefined4 *)(prVar11 + 0x48) = 0;
      *(undefined4 *)(prVar11 + 0x70) = 0;
      *(undefined4 *)(prVar11 + 0x74) = 0xbe99999a;
      *(undefined4 *)(prVar11 + 0x78) = 0x3f866666;
      *(undefined4 *)(prVar11 + 0x80) = 0;
      *(undefined4 *)(prVar11 + 0x84) = 0x3f2b851f;
      *(undefined4 *)(prVar11 + 0x88) = 0x3f933333;
      *(undefined4 *)(prVar11 + 0x90) = 0x3ecccccd;
      *(undefined4 *)(prVar11 + 8) = 0xffffffff;
      *(undefined4 *)(prVar11 + 0xc) = 8;
      *(undefined4 *)(prVar11 + 0x10) = 0xffffffff;
      *(undefined8 *)(prVar11 + 0x28) = 0;
      *(undefined ***)prVar11 = &PTR__rglCapsule_01419a20;
      *(undefined8 *)(prVar11 + 0x58) = *(undefined8 *)(prVar11 + 0x78);
      *(undefined8 *)(prVar11 + 0x50) = *(undefined8 *)(prVar11 + 0x70);
      *(undefined8 *)(prVar11 + 0x68) = *(undefined8 *)(prVar11 + 0x88);
      *(undefined8 *)(prVar11 + 0x60) = *(undefined8 *)(prVar11 + 0x80);
      pcVar13 = rglCapsule::scale_body;
LAB_00fed3de:
      (*pcVar13)(prVar11,this_00 + 0x15c);
      (**(code **)(*(long *)prVar11 + 0x48))(prVar11,(rglMatrix_frame *)(this_00 + 0x1c));
      bVar24 = true;
      if ((rgl_config._196_4_ == 0) && (rgl_disable_moveable_flag_optimization == 0)) {
        bVar24 = (*(uint *)(prVar11 + 0xc) & 0x860000) != 0;
      }
      rglScene::add_body(*(rglScene **)this,prVar11,(rglMatrix_frame *)(this_00 + 0x1c),bVar24);
    }
    else if (cVar6 == '\v') {
      local_1e0 = (rglBody_part *)CONCAT44(local_1e0._4_4_,0x3e99999a);
                    /* try { // try from 00fed3b8 to 00fed543 has its CatchHandler @ 00fed5df */
      prVar11 = ::operator_new(0x78);
      rglSphere::rglSphere((rglSphere *)0x0,0,prVar11,&local_1e0);
      pcVar13 = *(code **)(*(long *)prVar11 + 0x40);
      goto LAB_00fed3de;
    }
LAB_00febb04:
    prVar20 = local_1d8;
  }
  else {
    prVar11 = (rglBody_part *)rglBody::create_entity_body_instance(local_240);
    iVar9 = *(int *)(this_00 + 0x1b4);
    if ((iVar9 == 0 || iVar9 == 10) && (-1 < (int)local_21c)) {
      uVar17 = *(ulong *)((long)(int)local_21c * 0x118 + mob_kinds + 0x98);
      uVar7 = 0x10008;
      uVar8 = (uint)uVar17 & 0xff;
      if (((uVar8 != 9) &&
          (((uVar7 = 0x100008, uVar8 != 0xc && (uVar7 = 0x80008, uVar8 != 0xb)) &&
           (uVar7 = 0x10c, uVar8 != 8)))) &&
         ((uVar7 = 0x100000c, uVar8 != 0xe && (uVar7 = 8, uVar8 == 0xd)))) {
        uVar7 = 0x20000c;
      }
      if ((uVar17 & 0x4000) != 0) {
        uVar7 = uVar7 | 4;
      }
      if ((uVar17 & 0x8000) != 0) {
        uVar7 = uVar7 & 0xfffffff7;
      }
      if ((uVar17 & 0x10000) != 0) {
        uVar7 = uVar7 | 0x40000;
      }
      if ((uVar17 & 0x2000000) != 0) {
        uVar7 = uVar7 | 0x800000;
      }
      if (basic_game._32304_4_ != 0) goto LAB_00feb7ee;
      if ((uVar17 & 0x40000) != 0) {
        uVar7 = uVar7 | 0x20000;
      }
      if (iVar9 != 5) goto LAB_00feb7f7;
LAB_00fec11a:
      uVar8 = uVar7 | 4;
      bVar24 = false;
    }
    else {
      uVar7 = 8;
LAB_00feb7ee:
      if (iVar9 == 5) goto LAB_00fec11a;
LAB_00feb7f7:
      bVar24 = iVar9 == 9;
      uVar8 = 0x60000;
      if (!bVar24) {
        uVar8 = uVar7;
      }
    }
    local_204 = local_204 & 0xffffff00;
    local_1e0 = (rglBody_part *)CONCAT44(local_1e0._4_4_,uVar8);
    (**(code **)(*(long *)prVar11 + 0x80))(prVar11,&local_1e0,&local_204);
    (**(code **)(*(long *)prVar11 + 0x40))(prVar11,this_00 + 0x15c);
    (**(code **)(*(long *)prVar11 + 0x48))(prVar11,this_00 + 0x1c);
    (**(code **)(*(long *)prVar11 + 0x50))(prVar11,local_1d8 + 0x10);
    prVar20 = local_1d8;
    if (((*(int *)(this_00 + 0x1b4) == 0 || *(int *)(this_00 + 0x1b4) == 10) &&
        (-1 < (int)local_21c)) &&
       ((bVar24 = true, rgl_config._196_4_ == 0 &&
        ((rgl_disable_moveable_flag_optimization == 0 &&
         ((*(ulong *)((long)(int)local_21c * 0x118 + mob_kinds + 0x98) & 0x2050000) == 0)))))) {
      bVar24 = (*(uint *)(prVar11 + 0xc) & 0x860000) != 0;
    }
    if (*(code **)(*(long *)local_1d8 + 0x108) == rglStrategic_entity::add_static_body_part) {
      local_1b8 = *(undefined8 *)(this_00 + 0x1c);
      local_1b0 = *(ulong *)(this_00 + 0x24);
      local_1a8 = *(undefined8 *)(this_00 + 0x2c);
      local_1a0 = *(ulong *)(this_00 + 0x34);
      local_198 = *(undefined8 *)(this_00 + 0x3c);
      local_190 = *(undefined8 *)(this_00 + 0x44);
      local_188 = *(undefined8 *)(this_00 + 0x4c);
      local_180 = *(ulong *)(this_00 + 0x54);
      puVar16 = *(undefined8 **)(local_1d8 + 0x140);
      local_1e0 = prVar11;
      if (puVar16 == *(undefined8 **)(local_1d8 + 0x148)) {
                    /* try { // try from 00fed217 to 00fed21b has its CatchHandler @ 00fed5df */
        std::vector<rglBody_part*,std::allocator<rglBody_part*>>::
        _M_emplace_back_aux<rglBody_part*const&>
                  ((vector<rglBody_part*,std::allocator<rglBody_part*>> *)(local_1d8 + 0x138),
                   &local_1e0);
      }
      else {
        if (puVar16 == (undefined8 *)0x0) {
          lVar10 = 0;
        }
        else {
          *puVar16 = prVar11;
          lVar10 = *(long *)(local_1d8 + 0x140);
        }
        *(long *)(local_1d8 + 0x140) = lVar10 + 8;
      }
      (**(code **)(*(long *)local_1e0 + 0x50))(local_1e0,prVar20 + 0x10);
      rglMat3::ortogonalize((rglMat3 *)&local_1b8);
      lVar10 = rglScene::add_body(*(rglScene **)(prVar20 + 8),local_1e0,
                                  (rglMatrix_frame *)&local_1b8,bVar24);
      *(long *)(prVar20 + 0x150) = lVar10;
      if (((byte)local_1e0[0xe] & 2) != 0) {
        prVar20[0x159] = (rglStrategic_entity)0x1;
      }
    }
    else {
      (**(code **)(*(long *)local_1d8 + 0x108))(local_1d8,prVar11,bVar24);
    }
    iVar9 = *(int *)(this_00 + 0x1b4);
    if (iVar9 == 9) {
      this_02 = *(hkpRigidBody **)(local_1d8 + 0x150);
      prVar20 = local_1d8;
      if (this_02 == (hkpRigidBody *)0x0) goto LAB_00febb0b;
      if (local_c4 == 0) {
        if (*(code **)(*(long *)local_240 + 8) == rglBody::~rglBody) {
          *(undefined ***)local_240 = &PTR__rglBody_0141c248;
          if (*(long **)(local_240 + 0xb0) != (long *)0x0) {
            (**(code **)(**(long **)(local_240 + 0xb0) + 8))();
            *(undefined8 *)(local_240 + 0xb0) = 0;
          }
          *(undefined ***)local_240 = &PTR__rglResource_01417340;
          rglString::~rglString((rglString *)(local_240 + 8));
          ::operator_delete(local_240);
          this_02 = *(hkpRigidBody **)(local_1d8 + 0x150);
          local_240 = (rglBody *)0x0;
        }
        else {
          (**(code **)(*(long *)local_240 + 8))(local_240);
          this_02 = *(hkpRigidBody **)(local_1d8 + 0x150);
          local_240 = (rglBody *)0x0;
        }
      }
      hkpRigidBody::setMass(this_02,8.0);
      hkpRigidBody::setFriction(*(hkpRigidBody **)(local_1d8 + 0x150),0.2);
      hkpRigidBody::setRestitution(*(hkpRigidBody **)(local_1d8 + 0x150),0.65);
      lVar10 = *(long *)(local_1d8 + 0x150);
      *(undefined2 *)(lVar10 + 0x214) = 0x3f00;
      rglPhysicsManager::set_collidable_filter
                ((rglPhysicsManager *)rgl_physics_manager,lVar10 + 0x20,9);
      iVar9 = *(int *)(this_00 + 0x1b4);
    }
    prVar20 = local_1d8;
    if ((iVar9 - 3U & 0xfffffffd) == 0) {
LAB_00feba6f:
      lVar10 = rglBody::create_entity_body_instance(local_240);
      *(long *)(prVar20 + 0xa8) = lVar10;
      local_206[1] = false;
      local_204 = uVar8;
      (**(code **)(**(long **)(local_1d8 + 0xa8) + 0x80))
                (*(long **)(local_1d8 + 0xa8),&local_204,local_206 + 1);
      (**(code **)(**(long **)(local_1d8 + 0xa8) + 0x40))
                (*(long **)(local_1d8 + 0xa8),this_00 + 0x15c);
      (**(code **)(**(long **)(local_1d8 + 0xa8) + 0x48))
                (*(long **)(local_1d8 + 0xa8),this_00 + 0x1c);
      (**(code **)(**(long **)(local_1d8 + 0xa8) + 0x50))
                (*(long **)(local_1d8 + 0xa8),local_1d8 + 0x10);
      goto LAB_00febb04;
    }
    if ((iVar9 == 0 || iVar9 == 10) && (-1 < (int)local_21c)) {
      lVar10 = (long)(int)local_21c * 0x118 + mob_kinds;
      if ((*(char *)(lVar10 + 0x98) != '\n') && (*(char *)(lVar10 + 0x98) != '\x05')) {
        uVar2 = *(undefined4 *)(lVar10 + 0x100);
        cVar6 = FUN_00fdd450(uVar2,lVar10 + 0x108,0xffffffd4);
        if ((cVar6 == '\0') &&
           (cVar6 = FUN_00fdd450(uVar2,lVar10 + 0x108,0xffffffd6), cVar6 == '\0'))
        goto LAB_00febb0b;
      }
      goto LAB_00feba6f;
    }
  }
LAB_00febb0b:
  (**(code **)(*(long *)prVar20 + 200))(prVar20,this_00 + 0x1c,this_00 + 0x15c);
  *(undefined8 *)(this_00 + 0x5c) = *(undefined8 *)(this_00 + 0x1c);
  *(undefined8 *)(this_00 + 100) = *(undefined8 *)(this_00 + 0x24);
  *(undefined8 *)(this_00 + 0x6c) = *(undefined8 *)(this_00 + 0x2c);
  *(undefined8 *)(this_00 + 0x74) = *(undefined8 *)(this_00 + 0x34);
  *(undefined8 *)(this_00 + 0x7c) = *(undefined8 *)(this_00 + 0x3c);
  *(undefined8 *)(this_00 + 0x84) = *(undefined8 *)(this_00 + 0x44);
  *(undefined8 *)(this_00 + 0x8c) = *(undefined8 *)(this_00 + 0x4c);
  *(undefined8 *)(this_00 + 0x94) = *(undefined8 *)(this_00 + 0x54);
  *(undefined4 *)(local_1d8 + 0x18) = 0xc;
  *(int *)(local_1d8 + 0x14) = *param_1;
  *(rglStrategic_entity **)(this_00 + 0x268) = local_1d8;
  puVar16 = *(undefined8 **)(this + 0xceb8);
  if (puVar16 == *(undefined8 **)(this + 0xcec0)) {
                    /* try { // try from 00fecbed to 00fecc45 has its CatchHandler @ 00fed5df */
    std::vector<rglStrategic_entity*,std::allocator<rglStrategic_entity*>>::
    _M_emplace_back_aux<rglStrategic_entity*const&>
              ((vector<rglStrategic_entity*,std::allocator<rglStrategic_entity*>> *)(this + 0xceb0),
               (rglStrategic_entity **)&local_1d8);
  }
  else {
    if (puVar16 != (undefined8 *)0x0) {
      *puVar16 = local_1d8;
    }
    *(long *)(this + 0xceb8) = *(long *)(this + 0xceb8) + 8;
  }
  lVar10 = cur_game;
  iVar9 = *(int *)(this_00 + 0x1b4);
  if ((iVar9 == 0) || (iVar9 == 10)) {
    iVar9 = *(int *)(this_00 + 0x1b8);
    if ((-1 < iVar9) &&
       ((iVar9 < num_mob_kinds &&
        (lVar19 = (long)iVar9 * 0x118 + mob_kinds, 0 < *(int *)(lVar19 + 0x100))))) {
      *(undefined4 *)(cur_game + 0x16450) = 0;
      *(undefined4 *)(lVar10 + 0x16454) = 0;
      *(undefined4 *)(lVar10 + 0x16458) = 0;
      *(undefined4 *)(lVar10 + 0x16440) = 0x3f800000;
      *(undefined4 *)(lVar10 + 0x16444) = 0x3f800000;
      *(undefined4 *)(lVar10 + 0x16448) = 0x3f800000;
      *(undefined8 *)(lVar10 + 0x164a0) = *(undefined8 *)(this_00 + 0x1c);
      *(undefined8 *)(lVar10 + 0x164a8) = *(undefined8 *)(this_00 + 0x24);
      *(undefined8 *)(lVar10 + 0x164b0) = *(undefined8 *)(this_00 + 0x2c);
      *(undefined8 *)(lVar10 + 0x164b8) = *(undefined8 *)(this_00 + 0x34);
      *(undefined8 *)(lVar10 + 0x164c0) = *(undefined8 *)(this_00 + 0x3c);
      *(undefined8 *)(lVar10 + 0x164c8) = *(undefined8 *)(this_00 + 0x44);
      *(undefined8 *)(lVar10 + 0x164d0) = *(undefined8 *)(this_00 + 0x4c);
      *(undefined8 *)(lVar10 + 0x164d8) = *(undefined8 *)(this_00 + 0x54);
      iVar9 = *param_1;
      *(undefined8 *)(lVar10 + 0x197d8) = 0;
      *(int *)(lVar10 + 0x197cc) = iVar9;
      lVar21 = *(long *)(this_00 + 0x268);
      if (*(long *)(lVar21 + 0x128) - *(long *)(lVar21 + 0x120) >> 3 == 0) {
        puVar16 = *(undefined8 **)(lVar21 + 0x108);
        lVar21 = *(long *)(lVar21 + 0x110);
        *(undefined8 *)(lVar10 + 0x197e0) = 0;
        if (lVar21 - (long)puVar16 >> 3 != 0) {
          *(undefined8 *)(lVar10 + 0x197d8) = *puVar16;
        }
      }
      else {
        *(undefined8 *)(lVar10 + 0x197e0) = **(undefined8 **)(lVar21 + 0x120);
      }
      basic_game._1984_8_ = SEXT48(*param_1);
      Simple_trigger_list::tick((Simple_trigger_list *)(lVar19 + 0x100),-0x28);
    }
    goto LAB_00febd30;
  }
  if (((iVar9 != 2) &&
      (cVar6 = Basic_game::is_mission_object_meta_type_spawned_item
                         ((Basic_game *)basic_game,(int *)(this_00 + 0x1b4)), cVar6 == '\0')) &&
     (*(int *)(this_00 + 0x1b4) != 9)) goto LAB_00febd30;
  lVar10 = cur_game;
  iVar9 = *(int *)(this_00 + 0x1b8);
  if (((iVar9 < 0) || (num_item_kinds <= iVar9)) ||
     (lVar19 = (long)iVar9 * 0xd28 + item_kinds, *(int *)(lVar19 + 0xd10) < 1)) goto LAB_00febd30;
  uVar7 = *param_3;
  if ((int)uVar7 < 0) {
    basic_game._1992_8_ = -1;
    iVar9 = -1;
  }
  else {
    iVar9 = *(int *)((ulong)(uVar7 & 0xf) * 0x94c0 +
                     *(long *)(*(long *)(this + 0x28) + (ulong)(uVar7 >> 4) * 8) + 0x2d0);
    basic_game._1992_8_ = SEXT48(iVar9);
  }
  *(int *)(cur_game + 0x197d4) = iVar9;
  lVar21 = *(long *)(this_00 + 0x268);
  *(uint *)(lVar10 + 0x197d0) = uVar7;
  *(undefined4 *)(lVar10 + 0x197e8) = 0xfffffc18;
  if (lVar21 == 0) {
    *(undefined8 *)(lVar10 + 0x197e0) = 0;
LAB_00fed34e:
    *(undefined8 *)(lVar10 + 0x197d8) = 0;
  }
  else if (*(long *)(lVar21 + 0x128) - (long)*(undefined8 **)(lVar21 + 0x120) >> 3 == 0) {
    lVar4 = *(long *)(lVar21 + 0x110);
    lVar5 = *(long *)(lVar21 + 0x108);
    *(undefined8 *)(lVar10 + 0x197e0) = 0;
    if (lVar4 - lVar5 >> 3 == 0) goto LAB_00fed34e;
    *(undefined8 *)(lVar10 + 0x197d8) = **(undefined8 **)(lVar21 + 0x108);
  }
  else {
    *(undefined8 *)(lVar10 + 0x197e0) = **(undefined8 **)(lVar21 + 0x120);
  }
  basic_game._1984_8_ = SEXT48(*param_3);
  Simple_trigger_list::tick((Simple_trigger_list *)(lVar19 + 0xd10),-0x32);
LAB_00febd30:
  Mission_object::start_up(this_00,local_206);
  rglString::~rglString(local_d8);
  rglString::~rglString(local_178);
  if (prVar23 != (rglStrategic_entity *)0x0) {
    ::operator_delete(prVar23);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


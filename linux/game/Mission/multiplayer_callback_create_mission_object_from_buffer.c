// Mission::multiplayer_callback_create_mission_object_from_buffer(int, int, int, Network_buffer&, bool const&, bool const&)  Linux 0xfeec30

/* Mission::multiplayer_callback_create_mission_object_from_buffer(int, int, int, Network_buffer&,
   bool const&, bool const&) */

undefined8
Mission::multiplayer_callback_create_mission_object_from_buffer
          (int param_1,int param_2,int param_3,Network_buffer *param_4,bool *param_5,bool *param_6)

{
  bool *pbVar1;
  uint uVar2;
  uint param10;
  char cVar3;
  int iVar4;
  int param9;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  int *piVar13;
  undefined4 in_register_0000003c;
  Mission *this;
  int iVar14;
  long lVar15;
  long in_FS_OFFSET;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float local_920;
  float local_918;
  float local_910;
  float local_90c;
  float local_908;
  float local_904;
  float local_900;
  int local_8fc;
  int local_8f8;
  int local_8f4;
  uint local_8f0;
  uint local_8ec;
  uint local_8e8;
  uint local_8e4;
  uint local_8e0;
  uint local_8dc [37];
  char local_848 [2056];
  long local_40;
  
  this = (Mission *)CONCAT44(in_register_0000003c,param_1);
  local_8fc = (int)param_4;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_8f8 = Network_buffer::read_int
                        ((Network_buffer *)param_5,(int *)&DAT_01434538,(int *)&DAT_01434534);
  iVar4 = Network_buffer::read_int
                    ((Network_buffer *)param_5,(int *)&DAT_044de80c,(int *)&DAT_01434544);
  local_8ec = 0x80000000;
  local_8f0 = 0x20;
  param9 = Network_buffer::read_int((Network_buffer *)param_5,(int *)&local_8f0,(int *)&local_8ec);
  iVar5 = *(int *)(param_5 + 0x5fc);
  iVar14 = *(int *)(param_5 + 0x5f8);
  local_8f4 = 0x20;
  local_8f0 = 0;
  if (iVar5 + 0x20 <= iVar14) {
    local_8ec = 0;
    read_bits_from_buffer_to_uint32
              (*(uint **)(param_5 + 0x5f0),(int *)(param_5 + 0x5fc),&local_8f0,&local_8f4,
               (int *)&local_8ec);
    iVar5 = *(int *)(param_5 + 0x5fc);
    iVar14 = *(int *)(param_5 + 0x5f8);
  }
  param10 = local_8f0;
  if (iVar5 + 99 <= iVar14) {
    pbVar1 = param_5 + 0x5fc;
    local_8e8 = 0;
    local_8e4 = 0;
    local_8e0 = 0;
    local_8ec = 0;
    read_bits_from_buffer_to_uint32
              (*(uint **)(param_5 + 0x5f0),(int *)pbVar1,&local_8e8,(int *)&DAT_01434518,
               (int *)&local_8ec);
    local_8ec = 0;
    read_bits_from_buffer_to_uint32
              (*(uint **)(param_5 + 0x5f0),(int *)pbVar1,&local_8e4,(int *)&DAT_01434518,
               (int *)&local_8ec);
    local_8ec = 0;
    read_bits_from_buffer_to_uint32
              (*(uint **)(param_5 + 0x5f0),(int *)pbVar1,&local_8e0,(int *)&DAT_01434518,
               (int *)&local_8ec);
    uVar7 = (ulong)local_8e8;
    uVar8 = (ulong)local_8e4;
    local_8e8 = 0;
    local_8e4 = 0;
    local_8dc[0] = 0;
    local_8ec = 0;
    local_900 = (float)uVar7 * 0.01 - 50.0;
    uVar7 = (ulong)local_8e0;
    local_8e0 = 0;
    local_904 = (float)uVar8 * 0.01 - 50.0;
    local_908 = (float)uVar7 * 0.01 - 50.0;
    read_bits_from_buffer_to_uint32
              (*(uint **)(param_5 + 0x5f0),(int *)pbVar1,&local_8e8,(int *)&DAT_01434514,
               (int *)&local_8ec);
    local_8ec = 0;
    read_bits_from_buffer_to_uint32
              (*(uint **)(param_5 + 0x5f0),(int *)pbVar1,&local_8e4,(int *)&DAT_01434514,
               (int *)&local_8ec);
    local_8ec = 0;
    read_bits_from_buffer_to_uint32
              (*(uint **)(param_5 + 0x5f0),(int *)pbVar1,&local_8e0,(int *)&DAT_01434514,
               (int *)&local_8ec);
    local_8ec = 0;
    read_bits_from_buffer_to_uint32
              (*(uint **)(param_5 + 0x5f0),(int *)pbVar1,local_8dc,(int *)&DAT_01434514,
               (int *)&local_8ec);
    local_90c = (float)local_8e8 * 0.0005 - 1.01;
    local_910 = (float)local_8e4 * 0.0005 - 1.01;
    local_918 = (float)local_8e0 * 0.0005 - 1.01;
    local_920 = (float)local_8dc[0] * 0.0005 - 1.01;
  }
  if (*param_6 == false) goto LAB_00fef487;
  if (param_2 < 0) {
    lVar10 = *(long *)(this + 0xd9a0);
    if (lVar10 - *(long *)(this + 0xd998) >> 2 == 0) {
      rglStable_vector<Mission_object>::add_free_ids
                ((rglStable_vector<Mission_object> *)(this + 0xd990));
      lVar10 = *(long *)(this + 0xd9a0);
    }
    param_2 = *(uint *)(lVar10 + -4);
    *(long *)(this + 0xd9a0) = lVar10 + -4;
    lVar10 = (ulong)(param_2 & 0xf) * 0x2b8;
    plVar12 = (long *)(lVar10 + *(long *)(*(long *)(this + 0xd9b0) + (ulong)((uint)param_2 >> 4) * 8
                                         ));
    iVar14 = *(int *)(this + 0xd9cc);
    *(int *)(plVar12 + 2) = iVar14;
    iVar5 = *(int *)(this + 0xd990);
    *(undefined4 *)(plVar12 + 1) = 1;
    *(int *)(this + 0xd9cc) = iVar14 + 1;
    if (iVar5 <= param_2) {
      *(uint *)(this + 0xd990) = param_2 + 1;
    }
    if (*(code **)(*plVar12 + 0x10) != rglSimple_game_object::_rgl_construct_obj) {
      (**(code **)(*plVar12 + 0x10))(plVar12);
      plVar12 = (long *)(lVar10 + *(long *)(*(long *)(this + 0xd9b0) +
                                           (ulong)((uint)param_2 >> 4) * 8));
    }
  }
  else {
    if (*(int *)(this + 0xd994) <= param_2) {
      lVar15 = (ulong)(param_2 & 0xf) * 0x2b8;
      lVar10 = (ulong)((uint)param_2 >> 4) << 3;
      goto LAB_00fef5a0;
    }
    lVar15 = (ulong)(param_2 & 0xf) * 0x2b8;
    lVar10 = (ulong)((uint)param_2 >> 4) * 8;
    lVar11 = lVar15 + *(long *)(*(long *)(this + 0xd9b0) + (ulong)((uint)param_2 >> 4) * 8);
    if (*(int *)(lVar11 + 8) != 0) {
      rgl_snprintf(local_848,0x800,
                   "Synchronization with server failed: trying to recreate existing object (id: %d, meta_type: %d, sub_kind_id: %d, variation_id: %d) with meta_type: %d, sub_kind_id: %d, variation_id: %d, do_prune: %d"
                   ,param_2,*(int *)(lVar11 + 0x1b4),*(int *)(lVar11 + 0x1b8),*(int *)(lVar11 + 600)
                   ,local_8f8,iVar4,param9,param10);
      rgl_error(local_848);
      iVar5 = *(int *)(this + 0xd994);
      while (iVar5 <= param_2) {
LAB_00fef5a0:
        rglStable_vector<Mission_object>::add_free_ids
                  ((rglStable_vector<Mission_object> *)(this + 0xd990));
        iVar5 = *(int *)(this + 0xd994);
      }
    }
    piVar13 = *(int **)(this + 0xd998);
    lVar11 = *(long *)(this + 0xd9a0) - (long)piVar13 >> 2;
    if (lVar11 != 0) {
      if (param_2 != *piVar13) {
        lVar9 = 0;
        do {
          piVar13 = piVar13 + 1;
          if (lVar11 + -1 == lVar9) goto LAB_00fef009;
          lVar9 = lVar9 + 1;
        } while (param_2 != *piVar13);
      }
      std::vector<int,std::allocator<int>>::_M_erase
                ((vector<int,std::allocator<int>> *)(this + 0xd998),piVar13);
    }
LAB_00fef009:
    plVar12 = (long *)(lVar15 + *(long *)(*(long *)(this + 0xd9b0) + lVar10));
    iVar14 = *(int *)(this + 0xd9cc);
    *(int *)(plVar12 + 2) = iVar14;
    iVar5 = *(int *)(this + 0xd990);
    *(undefined4 *)(plVar12 + 1) = 1;
    *(int *)(this + 0xd9cc) = iVar14 + 1;
    if (iVar5 <= param_2) {
      *(int *)(this + 0xd990) = param_2 + 1;
    }
    if (*(code **)(*plVar12 + 0x10) != rglSimple_game_object::_rgl_construct_obj) {
      (**(code **)(*plVar12 + 0x10))(plVar12);
      plVar12 = (long *)(lVar15 + *(long *)(*(long *)(this + 0xd9b0) + lVar10));
    }
  }
  local_8ec = param_2;
  rglString::rglString((rglString *)&local_8e8);
  *(undefined4 *)((long)plVar12 + 0x14) = 0;
  *(undefined4 *)(plVar12 + 3) = 0xffffffff;
  *(undefined4 *)((long)plVar12 + 0x1b4) = 0;
  *(undefined4 *)(plVar12 + 0x37) = 0;
  *(undefined4 *)(plVar12 + 0x4b) = 0;
  plVar12[0x54] = plVar12[0x53];
  *(undefined4 *)((long)plVar12 + 0x25c) = 0;
  plVar12[0x4d] = 0;
  *(undefined4 *)(plVar12 + 0x4f) = 0xffffffff;
  *(undefined4 *)((long)plVar12 + 0x16c) = 0xffffffff;
  *(undefined4 *)((long)plVar12 + 0xdc) = 0x3f800000;
  *(undefined4 *)(plVar12 + 0x1c) = 0;
  *(undefined4 *)((long)plVar12 + 0xe4) = 0;
  *(undefined4 *)((long)plVar12 + 0xec) = 0;
  *(undefined4 *)(plVar12 + 0x1e) = 0x3f800000;
  *(undefined4 *)((long)plVar12 + 0xf4) = 0;
  *(undefined4 *)((long)plVar12 + 0xfc) = 0;
  *(undefined4 *)(plVar12 + 0x20) = 0;
  *(undefined4 *)((long)plVar12 + 0x104) = 0x3f800000;
  *(undefined4 *)((long)plVar12 + 0x10c) = 0;
  *(undefined4 *)(plVar12 + 0x22) = 0;
  *(undefined4 *)((long)plVar12 + 0x114) = 0;
  *(undefined4 *)(plVar12 + 0x2e) = 0x3f800000;
  *(undefined4 *)((long)plVar12 + 0x15c) = 0x3f800000;
  *(undefined4 *)(plVar12 + 0x2c) = 0x3f800000;
  *(undefined4 *)((long)plVar12 + 0x164) = 0x3f800000;
  *(undefined1 *)(plVar12 + 0x50) = 0;
  *(undefined1 *)((long)plVar12 + 0x194) = 0;
  *(undefined4 *)((long)plVar12 + 0x19c) = 0;
  *(undefined4 *)(plVar12 + 0x33) = 0;
  *(undefined4 *)(plVar12 + 0x32) = 0;
  *(undefined4 *)(plVar12 + 0x56) = 0xffffffff;
                    /* try { // try from 00fef6db to 00fef6df has its CatchHandler @ 00fef857 */
  if (((local_8f8 == 2) || (local_8f8 == 9)) ||
     (cVar3 = Basic_game::is_mission_object_meta_type_spawned_item
                        ((Basic_game *)basic_game,&local_8f8), cVar3 != '\0')) {
                    /* try { // try from 00fef1df to 00fef395 has its CatchHandler @ 00fef857 */
    rglString::operator=
              ((rglString *)&local_8e8,(rglString *)((long)iVar4 * 0xd28 + item_kinds + 0x130));
LAB_00fef1e4:
    *(int *)(plVar12 + 0x4b) = param9;
  }
  else {
    if (local_8f8 == 4) {
      rglString::operator=((rglString *)&local_8e8,(rglString *)((long)iVar4 * 0xb8 + flora_kinds));
      goto LAB_00fef1e4;
    }
    if ((local_8f8 == 0) || (local_8f8 == 10)) {
                    /* try { // try from 00fef827 to 00fef851 has its CatchHandler @ 00fef857 */
      rglString::operator=((rglString *)&local_8e8,(rglString *)((long)iVar4 * 0x118 + mob_kinds));
    }
    else {
      iVar5 = 0x7f;
      if (param9 < 0x80) {
        iVar5 = param9;
      }
      if (iVar5 < 0) {
        iVar5 = 0;
      }
      *(int *)(plVar12 + 0x4b) = iVar5;
    }
  }
  *(undefined4 *)(plVar12 + 0xb) = 0;
  fVar18 = local_918 + local_918;
  fVar16 = local_920 + local_920;
  fVar24 = local_910 * (local_910 + local_910);
  fVar20 = (local_910 + local_910) * local_90c;
  fVar23 = 1.0 - (local_918 * fVar18 + local_920 * fVar16);
  fVar17 = local_918 * fVar16 - fVar20;
  fVar22 = local_910 * fVar18 + fVar16 * local_90c;
  *(float *)((long)plVar12 + 0x1c) = fVar23;
  fVar21 = local_910 * fVar16 - fVar18 * local_90c;
  *(float *)((long)plVar12 + 0x9c) = fVar23;
  fVar19 = local_910 * fVar18 - fVar16 * local_90c;
  fVar20 = local_918 * fVar16 + fVar20;
  fVar23 = fVar18 * local_90c + local_910 * fVar16;
  fVar25 = 1.0 - (local_920 * fVar16 + fVar24);
  fVar16 = 1.0 - (local_918 * fVar18 + fVar24);
  *(float *)(plVar12 + 8) = fVar17;
  *(float *)(plVar12 + 4) = fVar22;
  *(float *)((long)plVar12 + 0x24) = fVar21;
  *(float *)((long)plVar12 + 0x2c) = fVar19;
  *(float *)(plVar12 + 6) = fVar25;
  *(float *)((long)plVar12 + 0x34) = fVar20;
  *(float *)((long)plVar12 + 0x3c) = fVar23;
  *(float *)((long)plVar12 + 0x44) = fVar16;
  *(float *)((long)plVar12 + 0x4c) = local_900;
  *(float *)(plVar12 + 10) = local_904;
  *(float *)((long)plVar12 + 0x54) = local_908;
  *(float *)(plVar12 + 0x14) = fVar22;
  *(float *)((long)plVar12 + 0xa4) = fVar21;
  *(float *)((long)plVar12 + 0xac) = fVar19;
  *(float *)(plVar12 + 0x16) = fVar25;
  *(float *)((long)plVar12 + 0xb4) = fVar20;
  *(float *)((long)plVar12 + 0xbc) = fVar23;
  *(float *)(plVar12 + 0x18) = fVar17;
  *(float *)((long)plVar12 + 0xc4) = fVar16;
  *(float *)((long)plVar12 + 0xcc) = local_900;
  *(float *)(plVar12 + 0x1a) = local_904;
  *(float *)((long)plVar12 + 0xd4) = local_908;
  *(int *)((long)plVar12 + 0x1b4) = local_8f8;
  *(undefined4 *)(plVar12 + 0x1b) = 0;
  *(int *)(plVar12 + 0x37) = iVar4;
  rglString::operator=((rglString *)(plVar12 + 0x38),(rglString *)&local_8e8);
  rglString::~rglString((rglString *)&local_8e8);
  if ((local_8f8 - 9U < 2) ||
     (cVar3 = Basic_game::is_mission_object_meta_type_spawned_item
                        ((Basic_game *)basic_game,&local_8f8), cVar3 != '\0')) {
    *(undefined4 *)
     ((ulong)(local_8ec & 0xf) * 0x2b8 +
      *(long *)(*(long *)(this + 0xd9b0) + (ulong)(local_8ec >> 4) * 8) + 0x14) = 2;
  }
  if (local_8f8 == 1) {
    uVar2 = *(uint *)(this + 0xd990);
    iVar14 = 0;
    iVar5 = 0;
    while (0 < (int)uVar2) {
      plVar12 = *(long **)(this + 0xd9b0);
      uVar6 = 0;
      iVar4 = *(int *)(*plVar12 + 8);
      while (iVar4 == 0) {
        uVar6 = uVar6 + 1;
        if (uVar6 == uVar2) goto LAB_00fef4f8;
        iVar4 = *(int *)((ulong)(uVar6 & 0xf) * 0x2b8 + plVar12[uVar6 >> 4] + 8);
      }
      iVar4 = iVar5;
      while ((int)uVar6 < (int)uVar2) {
        lVar10 = (ulong)(uVar6 & 0xf) * 0x2b8 + plVar12[uVar6 >> 4];
        if (*(int *)(lVar10 + 0x1b4) == 1) {
          iVar4 = iVar4 + (uint)(*(int *)(lVar10 + 600) == iVar4);
        }
        uVar6 = uVar6 + 1;
        if ((int)uVar6 < (int)uVar2) {
          while (*(int *)((ulong)(uVar6 & 0xf) * 0x2b8 + plVar12[uVar6 >> 4] + 8) == 0) {
            uVar6 = uVar6 + 1;
            if (uVar6 == uVar2) goto LAB_00fef655;
          }
        }
      }
LAB_00fef655:
      iVar14 = iVar14 + 1;
      if ((0x7f < iVar14) || (iVar4 <= iVar5)) {
        iVar5 = iVar4;
        break;
      }
      iVar5 = iVar4;
    }
LAB_00fef4f8:
    if (iVar5 < 0x80) {
      *(int *)((ulong)(local_8ec & 0xf) * 0x2b8 +
               *(long *)(*(long *)(this + 0xd9b0) + (ulong)(local_8ec >> 4) * 8) + 600) = iVar5;
    }
  }
  add_mob_entity_to_scene(this,(int *)&local_8ec,true,&local_8fc);
  lVar10 = *(long *)(this + 0xd9b0);
  lVar15 = (ulong)(local_8ec & 0xf) * 0x2b8 + *(long *)(lVar10 + (ulong)(local_8ec >> 4) * 8);
  *(bool *)(lVar15 + 0x280) = param10 != 0;
  if (param_3 == -1) {
    lVar10 = *(long *)(lVar15 + 0x268);
    if ((lVar10 != 0) && (*(long *)(lVar10 + 0x1a8) != 0)) {
      *(undefined8 *)(lVar10 + 0x1a8) = 0;
    }
  }
  else if (((-1 < param_3) && (param_3 < *(int *)(this + 0xd994))) &&
          (lVar10 = (ulong)(param_3 & 0xf) * 0x2b8 +
                    *(long *)(lVar10 + (ulong)((uint)param_3 >> 4) * 8), *(int *)(lVar10 + 8) != 0))
  {
    lVar10 = *(long *)(lVar10 + 0x268);
    if ((*(long *)(lVar10 + 0x140) - (long)*(long **)(lVar10 + 0x138) >> 3 != 0) &&
       ((*(byte *)(**(long **)(lVar10 + 0x138) + 0xe) & 4) != 0)) {
      *(long *)(*(long *)(lVar15 + 0x268) + 0x1a8) = lVar10;
    }
  }
LAB_00fef487:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}


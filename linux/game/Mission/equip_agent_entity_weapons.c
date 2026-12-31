// Mission::equip_agent_entity_weapons(rglStrategic_entity*, int, int, rglMeta_mesh**, unsigned int&, Item const*, int)  Linux 0xfea970

/* Mission::equip_agent_entity_weapons(rglStrategic_entity*, int, int, rglMeta_mesh**, unsigned
   int&, Item const*, int) */

void Mission::equip_agent_entity_weapons
               (rglStrategic_entity *param_1,int param_2,int param_3,rglMeta_mesh **param_4,
               uint *param_5,Item *param_6,int param_7)

{
  rglStrategic_entity *prVar1;
  Item_kind IVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  rglMeta_mesh *prVar9;
  uint uVar10;
  Item_kind *pIVar11;
  ulong *puVar12;
  long lVar13;
  Item_kind *this;
  rglMeta_mesh *prVar14;
  long in_FS_OFFSET;
  bool bVar15;
  int local_140;
  float local_13c;
  undefined8 local_138;
  rglMeta_mesh *local_130;
  rglMeta_mesh *local_128;
  rglMeta_mesh *local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined4 local_c8;
  int iStack_c4;
  undefined4 local_c0;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_2 == 0) {
    lVar13 = 0;
    do {
      lVar8 = *(long *)(param_6 + lVar13 * 8);
      iVar7 = (int)lVar13;
      iVar5 = (int)lVar8;
      local_138 = lVar8;
      if (iVar5 < 0) {
        prVar1 = param_1 + 0x338;
        rglString::rglString((rglString *)&local_d8,"---");
        local_13c = (float)(iVar7 + 9);
                    /* try { // try from 00feaaa3 to 00feaaa7 has its CatchHandler @ 00feb1b7 */
        FUN_00fea820(&local_13c,&local_d8,prVar1,param_4);
        rglString::~rglString((rglString *)&local_d8);
        rglString::rglString((rglString *)&local_d8,"---");
        local_13c = (float)(iVar7 + 0xd);
                    /* try { // try from 00feaae1 to 00feaae5 has its CatchHandler @ 00feb1b9 */
        FUN_00fea820(&local_13c,&local_d8,prVar1,param_4);
        rglString::~rglString((rglString *)&local_d8);
        rglString::rglString((rglString *)&local_d8,"---");
        local_13c = (float)(iVar7 + 0x11);
                    /* try { // try from 00feab21 to 00feab25 has its CatchHandler @ 00feb1bb */
        FUN_00fea820(&local_13c,&local_d8,prVar1,param_4);
LAB_00feab26:
        rglString::~rglString((rglString *)&local_d8);
      }
      else {
        this = (Item_kind *)((long)iVar5 * 0xd28 + item_kinds);
        if (param_4[lVar13 + 9] == (rglMeta_mesh *)0x0) {
          IVar2 = this[0xcb0];
          if ((byte)IVar2 - 2 < 3) {
            pIVar11 = this;
          }
          else {
            if ((2 < (byte)IVar2 - 8 && 1 < (byte)IVar2 - 0x10) &&
               (uVar10 = (uint)(byte)IVar2, uVar10 != 7)) goto joined_r0x00feac9e;
LAB_00feb050:
            pIVar11 = (Item_kind *)(item_kinds + (long)(int)lVar8 * 0xd28);
          }
          uVar10 = (uint)local_138._7_1_;
LAB_00feae98:
          bVar15 = (bool)Item_kind::get_meta_mesh_for_modifier(pIVar11,uVar10);
          local_130 = (rglMeta_mesh *)rglMeta_mesh::create_copy(bVar15);
          param_4[lVar13 + 9] = local_130;
          std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::push_back
                    ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)
                     (*(long *)(*(long *)(param_1 + 0x338) + 8) + 0x2d60),&local_130);
          prVar9 = param_4[lVar13 + 9];
          *(undefined4 *)(prVar9 + 0x108) = 0;
          lVar8 = cur_game;
          if (0 < *(int *)(this + 0xd10)) {
            *(int *)(cur_game + 0x197d0) = param_7;
            *(int *)(lVar8 + 0x197e8) = iVar7;
            *(rglMeta_mesh **)(lVar8 + 0x197d8) = prVar9;
            *(undefined8 *)(lVar8 + 0x197e0) = 0;
            *(int *)(lVar8 + 0x197d4) = param_3;
            basic_game._1984_8_ = SEXT48(param_7);
            basic_game._1992_8_ = SEXT48(param_3);
            Simple_trigger_list::tick((Simple_trigger_list *)(this + 0xd10),-0x32);
          }
LAB_00feaca8:
          if (((*(ulong *)(this + 0xcb8) & 0x7f0000000) != 0) &&
             (((byte)this[0xcb0] - 7 & 0xfffffffd) != 0)) {
            if (((int)local_138 < 0) || (num_item_kinds <= (int)local_138)) {
              rglString::rglString((rglString *)&local_d8,"");
            }
            else {
              bVar3 = local_138._7_1_;
              lVar8 = (long)(int)local_138 * 0xd28 + item_kinds;
              rglString::rglString((rglString *)&local_d8);
              iVar5 = -1;
              iVar6 = 0;
              iVar7 = *(int *)(lVar8 + 0x22c);
              puVar12 = (ulong *)(lVar8 + 0x348);
              if (0 < iVar7) {
                do {
                  while ((*puVar12 & 0xf000000000000000) != 0x3000000000000000) {
                    iVar6 = iVar6 + 1;
                    puVar12 = puVar12 + 0x14;
                    if (iVar6 == iVar7) goto LAB_00feb020;
                  }
                  if (iVar5 == -1) {
                    iVar5 = iVar6;
                  }
                  if ((1L << (bVar3 & 0x3f) & *puVar12) != 0) {
                    iVar5 = iVar6;
                  }
                  iVar6 = iVar6 + 1;
                  puVar12 = puVar12 + 0x14;
                } while (iVar6 != iVar7);
LAB_00feb020:
                if (iVar5 != -1) {
                    /* try { // try from 00feb045 to 00feb049 has its CatchHandler @ 00feb198 */
                  rglString::operator=
                            ((rglString *)&local_d8,
                             (rglString *)(lVar8 + 0x2b0 + (long)iVar5 * 0xa0));
                }
              }
            }
            if (1 < iStack_c4) {
                    /* try { // try from 00fead10 to 00feadd5 has its CatchHandler @ 00feb1b0 */
              bVar15 = (bool)Item::get_extra_meta_mesh
                                       ((Item *)&local_138,(ulonglong *)&DAT_014345c8);
              prVar9 = (rglMeta_mesh *)rglMeta_mesh::create_copy(bVar15);
              Item_kind::get_holster_frame
                        (this,(rglMatrix_frame *)&local_118,&local_140,(int *)&local_13c);
              *(undefined8 *)(prVar9 + 200) = local_118;
              *(undefined8 *)(prVar9 + 0xd0) = local_110;
              *(undefined8 *)(prVar9 + 0xd8) = local_108;
              *(undefined8 *)(prVar9 + 0xe0) = local_100;
              *(undefined8 *)(prVar9 + 0xe8) = local_f8;
              *(undefined8 *)(prVar9 + 0xf0) = local_f0;
              *(undefined8 *)(prVar9 + 0xf8) = local_e8;
              *(undefined8 *)(prVar9 + 0x100) = local_e0;
              param_4[lVar13 + 0x11] = prVar9;
              local_120 = prVar9;
              std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::push_back
                        ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)
                         (*(long *)(*(long *)(param_1 + 0x338) + 8) + 0x208 +
                         (long)local_140 * 0x248),&local_120);
            }
            goto LAB_00feab26;
          }
        }
        else {
          if (iVar5 < num_item_kinds) {
            local_138._7_1_ = (byte)((ulong)lVar8 >> 0x38);
            if (0 < *(int *)(this + 0x22c)) {
              pIVar11 = this + 0x348;
              iVar5 = -1;
              iVar6 = 0;
              do {
                if ((*(ulong *)pIVar11 & 0xf000000000000000) == 0) {
                  if (iVar5 == -1) {
                    iVar5 = iVar6;
                  }
                  if ((1L << (local_138._7_1_ & 0x3f) & *(ulong *)pIVar11) != 0) {
                    iVar5 = iVar6;
                  }
                }
                iVar6 = iVar6 + 1;
                pIVar11 = pIVar11 + 0xa0;
              } while (*(int *)(this + 0x22c) != iVar6);
              if (-1 < iVar5) {
                rglString::rglString
                          ((rglString *)&local_d8,(rglString *)(this + (long)iVar5 * 0xa0 + 0x2b0));
                goto LAB_00feab82;
              }
            }
            rglString::rglString((rglString *)&local_d8,(rglString *)(this + 0x130));
          }
          else {
            rglString::rglString((rglString *)&local_d8,"Error: Invalid item");
          }
LAB_00feab82:
                    /* try { // try from 00feab96 to 00feab9a has its CatchHandler @ 00feb1bd */
          cVar4 = rglString::same_as((rglString *)(param_4[lVar13 + 9] + 0x110),
                                     (rglString *)&local_d8);
          rglString::~rglString((rglString *)&local_d8);
          if (cVar4 == '\0') {
            if (param_4[lVar13 + 9] != (rglMeta_mesh *)0x0) {
              rglSkeleton::remove_meta_mesh(*(rglSkeleton **)(param_1 + 0x338),param_4[lVar13 + 9]);
            }
            if (param_4[lVar13 + 0xd] != (rglMeta_mesh *)0x0) {
              rglSkeleton::remove_meta_mesh
                        (*(rglSkeleton **)(param_1 + 0x338),param_4[lVar13 + 0xd]);
            }
            if (param_4[lVar13 + 0x11] != (rglMeta_mesh *)0x0) {
              rglSkeleton::remove_meta_mesh
                        (*(rglSkeleton **)(param_1 + 0x338),param_4[lVar13 + 0x11]);
            }
            IVar2 = this[0xcb0];
            param_4[lVar13 + 9] = (rglMeta_mesh *)0x0;
            param_4[lVar13 + 0xd] = (rglMeta_mesh *)0x0;
            param_4[lVar13 + 0x11] = (rglMeta_mesh *)0x0;
            if ((((byte)IVar2 - 2 < 3) || ((byte)IVar2 - 8 < 3 || (byte)IVar2 - 0x10 < 2)) ||
               (uVar10 = (uint)(byte)IVar2, lVar8 = local_138, uVar10 == 7)) {
              lVar8 = (long)(int)local_138;
              bVar15 = -1 < (int)local_138;
              if (bVar15) goto LAB_00feb050;
              uVar10 = 0;
              pIVar11 = (Item_kind *)(lVar8 * 0xd28 + item_kinds);
              goto LAB_00feae98;
            }
joined_r0x00feac9e:
            local_138 = lVar8;
            if (uVar10 - 5 < 2) {
              local_138._0_4_ = (int)lVar8;
              uVar10 = 0;
              if (-1 < (int)local_138) {
                local_138._7_1_ = (byte)((ulong)lVar8 >> 0x38);
                uVar10 = (uint)local_138._7_1_;
              }
              lVar8 = (long)(int)local_138;
              bVar15 = (bool)Item_kind::get_meta_mesh_for_modifier
                                       ((Item_kind *)(lVar8 * 0xd28 + item_kinds),uVar10);
              prVar9 = (rglMeta_mesh *)rglMeta_mesh::create_copy(bVar15);
              IVar2 = this[0xcb0];
              param_4[lVar13 + 9] = prVar9;
              if (IVar2 == (Item_kind)0x6) {
                local_d8 = 0x3f800000;
                uStack_d4 = 0;
                local_d0 = 0;
                local_c8 = 0;
                iStack_c4 = 0x3f800000;
                local_c0 = 0;
                local_b8 = 0;
                uStack_b4 = 0;
                local_b0 = 0x3f800000;
                uStack_a4 = 0;
                local_a8 = 0xbc23d70a;
                local_a0 = 0xbcf5c28f;
                local_13c = -1.5707964;
                rglMat3::rotate_about_forward((rglMat3 *)&local_d8,&local_13c);
                prVar9 = param_4[lVar13 + 9];
                if (0 < *(int *)(prVar9 + 0xc0)) {
                  iVar7 = 0;
                  prVar14 = prVar9 + 0x48;
                  do {
                    iVar7 = iVar7 + 1;
                    rglMesh_lod::transform_matrix_to_parent(prVar14);
                    prVar14 = prVar14 + 0x18;
                  } while (iVar7 < *(int *)(prVar9 + 0xc0));
                  prVar9 = param_4[lVar13 + 9];
                }
              }
              local_128 = prVar9;
              std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::push_back
                        ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)
                         (*(long *)(*(long *)(param_1 + 0x338) + 8) + 0x2d60),&local_128);
              *(undefined4 *)(param_4[lVar13 + 9] + 0x108) = 0;
            }
            goto LAB_00feaca8;
          }
        }
      }
      lVar13 = lVar13 + 1;
    } while (lVar13 != 4);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


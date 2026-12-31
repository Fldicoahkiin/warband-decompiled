// Missile::stick_and_remove_missile()  Linux 0xeb4e30

/* Missile::stick_and_remove_missile() */

void __thiscall Missile::stick_and_remove_missile(Missile *this)

{
  uint *puVar1;
  long *plVar2;
  long *plVar3;
  undefined4 *puVar4;
  char cVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  byte bVar11;
  int iVar9;
  long lVar10;
  uint uVar12;
  ulong *puVar13;
  undefined8 *puVar14;
  long lVar15;
  long in_FS_OFFSET;
  uint local_cc;
  rglMeta_mesh *local_c8;
  rglMeta_mesh *local_c0;
  rglString local_b8 [152];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if ((this[0x1c] != (Missile)0x0) || (iVar9 = *(int *)(this + 0x2048), iVar9 < 0))
  goto switchD_00eb4ec1_caseD_1;
  if (*(char *)(item_kinds + 0xcb0 + (long)iVar9 * 0xd28) == '\n') {
    uVar12 = *(uint *)(this + 0x204c);
  }
  else {
    iVar9 = *(int *)(this + 0x2050);
    uVar12 = *(uint *)(this + 0x2054);
    if (iVar9 < 0) goto switchD_00eb4ec1_caseD_1;
  }
  if ((num_item_kinds <= iVar9) ||
     (cVar5 = Item_kind::has_meta_mesh_for_modifier
                        ((Item_kind *)(item_kinds + (long)iVar9 * 0xd28),uVar12 >> 0x18),
     cVar5 == '\0')) goto switchD_00eb4ec1_caseD_1;
  puVar14 = cur_mission;
  switch(*(undefined4 *)(this + 0x20)) {
  default:
    break;
  case 2:
    lVar15 = *(long *)(this + 0x2020);
    if ((lVar15 != 0) && (*(long *)(lVar15 + 0x128) - *(long *)(lVar15 + 0x120) >> 3 != 0)) {
      iVar9 = *(int *)(this + 0x2048);
      if (iVar9 < 0) {
LAB_00eb54c0:
        rglString::rglString(local_b8,"Error: Invalid item");
      }
      else {
        if (*(char *)(item_kinds + 0xcb0 + (long)iVar9 * 0xd28) == '\n') {
          bVar11 = (byte)((uint)*(undefined4 *)(this + 0x204c) >> 0x18);
        }
        else {
          iVar9 = *(int *)(this + 0x2050);
          bVar11 = (byte)((uint)*(undefined4 *)(this + 0x2054) >> 0x18);
          if (iVar9 < 0) goto LAB_00eb54c0;
        }
        if (num_item_kinds <= iVar9) goto LAB_00eb54c0;
        lVar15 = item_kinds + (long)iVar9 * 0xd28;
        if (*(int *)(lVar15 + 0x22c) < 1) {
LAB_00eb54e2:
          rglString::rglString(local_b8,(rglString *)(lVar15 + 0x130));
        }
        else {
          puVar13 = (ulong *)(lVar15 + 0x348);
          iVar9 = -1;
          iVar6 = 0;
          do {
            if ((*puVar13 & 0xf000000000000000) == 0) {
              if (iVar9 == -1) {
                iVar9 = iVar6;
              }
              if ((1L << (bVar11 & 0x3f) & *puVar13) != 0) {
                iVar9 = iVar6;
              }
            }
            iVar6 = iVar6 + 1;
            puVar13 = puVar13 + 0x14;
          } while (iVar6 != *(int *)(lVar15 + 0x22c));
          if (iVar9 < 0) goto LAB_00eb54e2;
          rglString::rglString(local_b8,(rglString *)(lVar15 + 0x2b0 + (long)iVar9 * 0xa0));
        }
      }
                    /* try { // try from 00eb5232 to 00eb5236 has its CatchHandler @ 00eb5588 */
      cVar5 = rglString::same_as((rglString *)(**(long **)(*(long *)(this + 0x2020) + 0x120) + 8),
                                 local_b8);
      rglString::~rglString(local_b8);
      if (cVar5 == '\0') {
        lVar15 = *(long *)(this + 0x2020);
        if ((long *)**(long **)(lVar15 + 0x120) != (long *)0x0) {
          (**(code **)(*(long *)**(long **)(lVar15 + 0x120) + 8))();
          lVar15 = *(long *)(this + 0x2020);
        }
        puVar14 = *(undefined8 **)(lVar15 + 0x108);
        uVar7 = create_missile_meta_mesh(this);
        *puVar14 = uVar7;
      }
      lVar15 = *(long *)(this + 0x2020);
    }
    *(undefined8 *)(lVar15 + 0x68) = *(undefined8 *)(this + 0x30);
    *(undefined8 *)(lVar15 + 0x70) = *(undefined8 *)(this + 0x38);
    *(undefined8 *)(lVar15 + 0x78) = *(undefined8 *)(this + 0x40);
    *(undefined8 *)(lVar15 + 0x80) = *(undefined8 *)(this + 0x48);
    *(undefined8 *)(lVar15 + 0x88) = *(undefined8 *)(this + 0x50);
    *(undefined8 *)(lVar15 + 0x90) = *(undefined8 *)(this + 0x58);
    *(undefined8 *)(lVar15 + 0x98) = *(undefined8 *)(this + 0x60);
    *(undefined8 *)(lVar15 + 0xa0) = *(undefined8 *)(this + 0x68);
    break;
  case 3:
    uVar12 = *(uint *)(this + 0x28);
    if ((((-1 < (int)uVar12) && ((int)uVar12 < *(int *)((long)cur_mission + 0xc))) &&
        (lVar15 = (ulong)(uVar12 & 0xf) * 0x94c0 +
                  *(long *)(cur_mission[5] + (ulong)(uVar12 >> 4) * 8), *(int *)(lVar15 + 8) != 0))
       && (*(long *)(lVar15 + 0xa38) != 0)) {
      local_c8 = (rglMeta_mesh *)create_missile_meta_mesh(this);
      puVar14 = cur_mission;
      lVar15 = *(long *)(*(long *)(*(long *)((ulong)(*(uint *)(this + 0x28) & 0xf) * 0x94c0 +
                                             *(long *)(cur_mission[5] +
                                                      (ulong)(*(uint *)(this + 0x28) >> 4) * 8) +
                                            0xa38) + 0x338) + 8);
      iVar9 = *(int *)(this + 0x2c);
      *(undefined8 *)(local_c8 + 200) = *(undefined8 *)(this + 0x30);
      *(undefined8 *)(local_c8 + 0xd0) = *(undefined8 *)(this + 0x38);
      *(undefined8 *)(local_c8 + 0xd8) = *(undefined8 *)(this + 0x40);
      *(undefined8 *)(local_c8 + 0xe0) = *(undefined8 *)(this + 0x48);
      *(undefined8 *)(local_c8 + 0xe8) = *(undefined8 *)(this + 0x50);
      *(undefined8 *)(local_c8 + 0xf0) = *(undefined8 *)(this + 0x58);
      *(undefined8 *)(local_c8 + 0xf8) = *(undefined8 *)(this + 0x60);
      *(undefined8 *)(local_c8 + 0x100) = *(undefined8 *)(this + 0x68);
      lVar15 = lVar15 + (long)iVar9 * 0x248;
      plVar2 = *(long **)(lVar15 + 0x210);
      if (plVar2 == *(long **)(lVar15 + 0x218)) {
        std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::
        _M_emplace_back_aux<rglMeta_mesh*const&>
                  ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)(lVar15 + 0x208),&local_c8
                  );
        puVar14 = cur_mission;
      }
      else {
        lVar10 = 0;
        if (plVar2 != (long *)0x0) {
          *plVar2 = (long)local_c8;
          lVar10 = *(long *)(lVar15 + 0x210);
          puVar14 = cur_mission;
        }
        *(long *)(lVar15 + 0x210) = lVar10 + 8;
      }
    }
    goto LAB_00eb4fc8;
  case 4:
    lVar15 = (ulong)(*(uint *)(this + 0x24) & 0xf) * 0x2b8 +
             *(long *)(cur_mission[0x1b36] + (ulong)(*(uint *)(this + 0x24) >> 4) * 8);
    if ((*(long *)(lVar15 + 0x268) != 0) &&
       ((*(byte *)((long)*(int *)(lVar15 + 0x1b8) * 0x118 + mob_kinds + 0x9a) & 8) == 0)) {
      local_c8 = (rglMeta_mesh *)create_missile_meta_mesh(this);
      plVar2 = *(long **)(lVar15 + 0x268);
      *(undefined8 *)(local_c8 + 200) = *(undefined8 *)(this + 0x30);
      *(undefined8 *)(local_c8 + 0xd0) = *(undefined8 *)(this + 0x38);
      *(undefined8 *)(local_c8 + 0xd8) = *(undefined8 *)(this + 0x40);
      *(undefined8 *)(local_c8 + 0xe0) = *(undefined8 *)(this + 0x48);
      *(undefined8 *)(local_c8 + 0xe8) = *(undefined8 *)(this + 0x50);
      *(undefined8 *)(local_c8 + 0xf0) = *(undefined8 *)(this + 0x58);
      *(undefined8 *)(local_c8 + 0xf8) = *(undefined8 *)(this + 0x60);
      *(undefined8 *)(local_c8 + 0x100) = *(undefined8 *)(this + 0x68);
      plVar3 = (long *)plVar2[0x22];
      local_c0 = local_c8;
      if (plVar3 == (long *)plVar2[0x23]) {
        std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::
        _M_emplace_back_aux<rglMeta_mesh*const&>
                  ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)(plVar2 + 0x21),&local_c0)
        ;
      }
      else {
        lVar15 = 0;
        if (plVar3 != (long *)0x0) {
          *plVar3 = (long)local_c8;
          lVar15 = plVar2[0x22];
        }
        plVar2[0x22] = lVar15 + 8;
      }
      (**(code **)(*plVar2 + 0x28))(plVar2);
      puVar8 = cur_mission;
      puVar4 = (undefined4 *)cur_mission[0x15];
      if (puVar4 == (undefined4 *)cur_mission[0x16]) {
        std::vector<int,std::allocator<int>>::_M_emplace_back_aux<int>
                  ((vector<int,std::allocator<int>> *)(cur_mission + 0x14),(int *)(this + 0x24));
        puVar8 = cur_mission;
      }
      else {
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = *(undefined4 *)(this + 0x24);
        }
        puVar8[0x15] = puVar4 + 1;
      }
      plVar2 = (long *)puVar8[0x18];
      if (plVar2 == (long *)puVar8[0x19]) {
        std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::
        _M_emplace_back_aux<rglMeta_mesh*const&>
                  ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)(puVar8 + 0x17),&local_c8)
        ;
        puVar14 = cur_mission;
      }
      else {
        if (plVar2 == (long *)0x0) {
          lVar15 = 0;
          puVar14 = puVar8;
        }
        else {
          *plVar2 = (long)local_c8;
          lVar15 = puVar8[0x18];
          puVar14 = cur_mission;
        }
        puVar8[0x18] = lVar15 + 8;
      }
    }
LAB_00eb4fc8:
    rglScene::do_remove((rglScene *)*puVar14,*(uint *)(*(long *)(this + 0x2020) + 0x10));
    *(undefined8 *)(this + 0x2020) = 0;
    break;
  case 5:
    Agent::add_missile_to_shield
              ((Agent *)((ulong)(*(uint *)(this + 0x28) & 0xf) * 0x94c0 +
                        *(long *)(cur_mission[5] + (ulong)(*(uint *)(this + 0x28) >> 4) * 8)),this,
               (rglMatrix_frame *)(this + 0x30));
  case 1:
switchD_00eb4ec1_caseD_1:
    rglScene::do_remove((rglScene *)*cur_mission,*(uint *)(*(long *)(this + 0x2020) + 0x10));
    *(undefined8 *)(this + 0x2020) = 0;
  }
  puVar14 = cur_mission;
  if (this[0x1c] == (Missile)0x0) {
    if (basic_game._32304_4_ == 1) {
      local_cc = *(uint *)(this + 0xc);
      *(undefined4 *)
       ((ulong)(local_cc & 0xf) * 0x2110 + *(long *)(cur_mission[0x10] + (ulong)(local_cc >> 4) * 8)
       + 8) = 0;
      puVar1 = (uint *)puVar14[0xe];
      if (puVar1 == (uint *)puVar14[0xf]) {
        std::vector<int,std::allocator<int>>::_M_emplace_back_aux<int>
                  ((vector<int,std::allocator<int>> *)(puVar14 + 0xd),(int *)&local_cc);
      }
      else {
        if (puVar1 != (uint *)0x0) {
          *puVar1 = local_cc;
        }
        puVar14[0xe] = puVar1 + 1;
      }
      if (*(int *)(puVar14 + 0xc) - 1U == local_cc) {
        *(undefined4 *)(puVar14 + 0xc) = 0;
        uVar12 = *(int *)((long)puVar14 + 100) - 1;
        if (-1 < (int)uVar12) {
          do {
            if (*(int *)((ulong)(uVar12 & 0xf) * 0x2110 +
                         *(long *)(puVar14[0x10] + (ulong)(uVar12 >> 4) * 8) + 8) != 0) {
              *(uint *)(puVar14 + 0xc) = uVar12 + 1;
              break;
            }
            uVar12 = uVar12 - 1;
          } while (uVar12 != 0xffffffff);
        }
      }
    }
    else if (*(int *)(this + 0x206c) < 1) {
      *(undefined4 *)(this + 0x206c) = 1;
    }
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


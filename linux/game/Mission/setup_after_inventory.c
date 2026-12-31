// Mission::setup_after_inventory(Agent&)  Linux 0xf1e910

/* WARNING: Type propagation algorithm not settling */
/* Mission::setup_after_inventory(Agent&) */

void __thiscall Mission::setup_after_inventory(Mission *this,Agent *param_1)

{
  Item_kind *this_00;
  char cVar1;
  Item_kind IVar2;
  byte bVar3;
  int iVar4;
  rglMeta_mesh *prVar5;
  int *piVar6;
  long *plVar7;
  ulong uVar8;
  int iVar9;
  Agent *pAVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  undefined8 *puVar17;
  long lVar18;
  int iVar19;
  ulong uVar20;
  long in_FS_OFFSET;
  uint uVar21;
  float fVar22;
  int local_9c;
  int local_90 [2];
  rglMeta_mesh *local_88;
  rglMeta_mesh *local_80;
  rglMeta_mesh *local_78;
  rglMeta_mesh *local_70;
  int local_68 [10];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  pAVar10 = param_1 + 0x9a4;
  if (*(int *)(param_1 + 0x2c) == 0) {
    iVar16 = *(int *)(param_1 + 0x9294);
    if (0 < iVar16) {
      lVar11 = 0;
      do {
        local_68[lVar11] = *(int *)(param_1 + lVar11 * 4 + 0x926c);
        lVar11 = lVar11 + 1;
      } while ((ulong)(iVar16 - 1) + 1 != lVar11);
    }
    pAVar10 = param_1 + 0x9a4;
    uVar20 = 0;
    do {
      uVar21 = *(uint *)(param_1 + 0x9268);
      uVar8 = (&_rgl_two_to_the_power_table)[uVar20];
      iVar4 = *(int *)(param_1 + 0x2d0);
      iVar19 = (int)uVar20;
      param_1[uVar20 + 0x9f4] = (Agent)0x0;
      if ((uVar21 & (uint)uVar8) == 0) {
        if ((uVar21 & 0x200) == 0) {
          lVar11 = (long)iVar4 * 0x1070 + *(long *)(cur_game + 0x141a8);
        }
        else if ((uVar8 & 0x10) == 0) {
          lVar11 = (long)iVar4 * 0x1070 + *(long *)(cur_game + 0x141a8);
        }
        else {
          lVar11 = (long)iVar4 * 0x1070 + *(long *)(cur_game + 0x141a8);
          iVar15 = *(int *)(lVar11 + 0x1008 + (long)iVar19 * 8);
          if ((-1 < iVar15) && ((*(byte *)((long)iVar15 * 0xd28 + item_kinds + 0xcb3) & 0x80) != 0))
          goto LAB_00f1ef93;
        }
        lVar11 = lVar11 + 0x1000 + (long)iVar19 * 8;
        iVar15 = *(int *)(lVar11 + 8);
        local_9c = *(int *)(lVar11 + 0xc);
        param_1[uVar20 + 0x9f4] = (Agent)0x1;
      }
      else {
LAB_00f1ef93:
        if (iVar16 < 1) {
          local_9c = 0;
          iVar15 = -1;
        }
        else {
          lVar11 = 0;
          local_9c = 0;
          do {
            iVar15 = local_68[lVar11];
            iVar9 = (int)lVar11;
            if (-1 < iVar15) {
              lVar12 = (long)iVar15 * 0xd28;
              lVar18 = (long)iVar4 * 0x1070 + *(long *)(cur_game + 0x141a8);
              this_00 = (Item_kind *)(item_kinds + lVar12);
              IVar2 = this_00[0xcb0];
              if ((*(byte *)(lVar18 + 0x268) & 0x10) != 0) {
                Item_kind::get_relevant_char_property(this_00,(int *)&local_78,(int *)&local_70);
                if ((int)local_78 < 0) {
                  if ((int)(uint)local_70 < 0) {
                    uVar21 = 0;
                  }
                  else {
                    uVar14 = *(uint *)(lVar18 + 0x2a0 + (long)((int)(uint)local_70 >> 3) * 4) >>
                             (sbyte)(((uint)local_70 & 7) << 2) & 0xf;
                    uVar21 = *(uint *)(skills + (long)(int)(uint)local_70 * 0x1e0 + 0x1cc);
                    if ((int)uVar14 <=
                        (int)*(uint *)(skills + (long)(int)(uint)local_70 * 0x1e0 + 0x1cc)) {
                      uVar21 = uVar14;
                    }
                  }
                }
                else {
                  uVar21 = *(uint *)(lVar18 + 0x290 + (long)(int)local_78 * 4);
                }
                if ((int)uVar21 < *(int *)(item_kinds + 0xcd4 + lVar12)) goto joined_r0x00f1f264;
              }
              if (uVar20 < 4) {
                if ((((byte)IVar2 - 5 < 3) || (IVar2 == (Item_kind)0x12)) ||
                   (((byte)this_00[0xcb0] < 0x12 &&
                    ((0x3071cUL >> ((ulong)(byte)this_00[0xcb0] & 0x3f) & 1) != 0))))
                goto LAB_00f1f04f;
              }
              else if (iVar19 == 4) {
                if (IVar2 == (Item_kind)0xc) goto LAB_00f1f04f;
              }
              else if (iVar19 == 5) {
                if (IVar2 == (Item_kind)0xd) goto LAB_00f1f04f;
              }
              else if (iVar19 == 6) {
                if (IVar2 == (Item_kind)0xe) goto LAB_00f1f04f;
              }
              else if (iVar19 == 7) {
                if (IVar2 == (Item_kind)0xf) goto LAB_00f1f04f;
              }
              else if ((iVar19 == 8) || (IVar2 != (Item_kind)0xb)) {
                if (IVar2 == (Item_kind)0x1) goto LAB_00f1f04f;
              }
              else if ((*(byte *)(item_kinds + 0xcb2 + lVar12) & 8) != 0) {
LAB_00f1f04f:
                if (iVar15 == 0) {
                  local_9c = 0;
                }
                else {
                  local_9c = 0;
                  bVar3 = *(byte *)(lVar12 + item_kinds + 0xcb0);
                  if ((((1 < (bVar3 - 5 & 0xfffffffb)) && (2 < bVar3 - 0x10)) && (bVar3 < 0x14)) &&
                     ((0x80082UL >> ((ulong)bVar3 & 0x3f) & 1) != 0)) {
                    local_9c = *(int *)(lVar12 + item_kinds + 0xcd0);
                    if ((local_9c == 0) && (bVar3 == 1)) {
                      local_9c = 100;
                    }
                    else if ((local_9c != 0) && (local_9c < 1)) {
                      local_9c = 1;
                    }
                  }
                }
                local_68[lVar11] = -1;
                goto LAB_00f1ef47;
              }
            }
joined_r0x00f1f264:
            lVar11 = lVar11 + 1;
          } while (iVar9 + 1 < iVar16);
          iVar15 = -1;
        }
      }
LAB_00f1ef47:
      uVar20 = uVar20 + 1;
      *(int *)pAVar10 = iVar15;
      *(int *)(pAVar10 + 4) = local_9c;
      pAVar10 = pAVar10 + 8;
      if (uVar20 == 10) goto LAB_00f1e96f;
      iVar16 = *(int *)(param_1 + 0x9294);
    } while( true );
  }
  do {
    *(undefined4 *)pAVar10 = 0xffffffff;
    pAVar10 = pAVar10 + 8;
  } while (pAVar10 != param_1 + 0x9f4);
LAB_00f1e96f:
  prVar5 = *(rglMeta_mesh **)(param_1 + 0x870);
  if (prVar5 == (rglMeta_mesh *)0x0) {
    prVar5 = *(rglMeta_mesh **)(param_1 + 0x880);
  }
  else {
    piVar6 = *(int **)(*(long *)(param_1 + 0xa38) + 0x338);
    local_88 = prVar5;
    lVar11 = std::
             __remove_if<__gnu_cxx::__normal_iterator<rglMeta_mesh**,std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>>,__gnu_cxx::__ops::_Iter_equals_val<rglMeta_mesh*const>>
                       (*(undefined8 *)(piVar6 + 0x16),*(undefined8 *)(piVar6 + 0x18),&local_88);
    if (lVar11 == *(long *)(piVar6 + 0x18)) {
      if (0 < *piVar6) {
        lVar11 = *(long *)(piVar6 + 2);
        lVar18 = 0;
        iVar16 = 0;
        do {
          lVar12 = std::
                   __remove_if<__gnu_cxx::__normal_iterator<rglMeta_mesh**,std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>>,__gnu_cxx::__ops::_Iter_equals_val<rglMeta_mesh*const>>
                             (*(undefined8 *)(lVar11 + lVar18 + 0x208),
                              *(undefined8 *)(lVar11 + lVar18 + 0x210),&local_88);
          lVar11 = *(long *)(piVar6 + 2);
          if (lVar12 != *(long *)(lVar11 + lVar18 + 0x210)) {
            std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::_M_erase
                      ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)
                       (lVar11 + lVar18 + 0x208),lVar12);
            break;
          }
          iVar16 = iVar16 + 1;
          lVar18 = lVar18 + 0x248;
        } while (iVar16 < *piVar6);
      }
    }
    else {
      std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::_M_erase
                ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)(piVar6 + 0x16),lVar11);
    }
    rglMeta_mesh::~rglMeta_mesh(prVar5);
    ::operator_delete(prVar5);
    prVar5 = *(rglMeta_mesh **)(param_1 + 0x880);
    *(undefined8 *)(param_1 + 0x870) = 0;
  }
  if (prVar5 != (rglMeta_mesh *)0x0) {
    piVar6 = *(int **)(*(long *)(param_1 + 0xa38) + 0x338);
    local_80 = prVar5;
    lVar11 = std::
             __remove_if<__gnu_cxx::__normal_iterator<rglMeta_mesh**,std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>>,__gnu_cxx::__ops::_Iter_equals_val<rglMeta_mesh*const>>
                       (*(undefined8 *)(piVar6 + 0x16),*(undefined8 *)(piVar6 + 0x18),&local_80);
    if (lVar11 == *(long *)(piVar6 + 0x18)) {
      if (0 < *piVar6) {
        lVar11 = *(long *)(piVar6 + 2);
        lVar18 = 0;
        iVar16 = 0;
        do {
          lVar12 = std::
                   __remove_if<__gnu_cxx::__normal_iterator<rglMeta_mesh**,std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>>,__gnu_cxx::__ops::_Iter_equals_val<rglMeta_mesh*const>>
                             (*(undefined8 *)(lVar11 + lVar18 + 0x208),
                              *(undefined8 *)(lVar11 + lVar18 + 0x210),&local_80);
          lVar11 = *(long *)(piVar6 + 2);
          if (lVar12 != *(long *)(lVar11 + lVar18 + 0x210)) {
            std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::_M_erase
                      ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)
                       (lVar11 + lVar18 + 0x208),lVar12);
            break;
          }
          iVar16 = iVar16 + 1;
          lVar18 = lVar18 + 0x248;
        } while (iVar16 < *piVar6);
      }
    }
    else {
      std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::_M_erase
                ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)(piVar6 + 0x16),lVar11);
    }
    rglMeta_mesh::~rglMeta_mesh(prVar5);
    ::operator_delete(prVar5);
    *(undefined8 *)(param_1 + 0x880) = 0;
  }
  prVar5 = *(rglMeta_mesh **)(param_1 + 0x878);
  if (prVar5 != (rglMeta_mesh *)0x0) {
    piVar6 = *(int **)(*(long *)(param_1 + 0xa38) + 0x338);
    local_78 = prVar5;
    lVar11 = std::
             __remove_if<__gnu_cxx::__normal_iterator<rglMeta_mesh**,std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>>,__gnu_cxx::__ops::_Iter_equals_val<rglMeta_mesh*const>>
                       (*(undefined8 *)(piVar6 + 0x16),*(undefined8 *)(piVar6 + 0x18),&local_78);
    if (lVar11 == *(long *)(piVar6 + 0x18)) {
      if (0 < *piVar6) {
        lVar11 = *(long *)(piVar6 + 2);
        lVar18 = 0;
        iVar16 = 0;
        do {
          lVar12 = std::
                   __remove_if<__gnu_cxx::__normal_iterator<rglMeta_mesh**,std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>>,__gnu_cxx::__ops::_Iter_equals_val<rglMeta_mesh*const>>
                             (*(undefined8 *)(lVar11 + lVar18 + 0x208),
                              *(undefined8 *)(lVar11 + lVar18 + 0x210),&local_78);
          lVar11 = *(long *)(piVar6 + 2);
          if (lVar12 != *(long *)(lVar11 + lVar18 + 0x210)) {
            std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::_M_erase
                      ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)
                       (lVar11 + lVar18 + 0x208),lVar12);
            break;
          }
          iVar16 = iVar16 + 1;
          lVar18 = lVar18 + 0x248;
        } while (iVar16 < *piVar6);
      }
    }
    else {
      std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::_M_erase
                ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)(piVar6 + 0x16),lVar11);
    }
    rglMeta_mesh::~rglMeta_mesh(prVar5);
    ::operator_delete(prVar5);
    *(undefined8 *)(param_1 + 0x878) = 0;
  }
  prVar5 = *(rglMeta_mesh **)(param_1 + 0x888);
  if (prVar5 != (rglMeta_mesh *)0x0) {
    piVar6 = *(int **)(*(long *)(param_1 + 0xa38) + 0x338);
    local_70 = prVar5;
    lVar11 = std::
             __remove_if<__gnu_cxx::__normal_iterator<rglMeta_mesh**,std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>>,__gnu_cxx::__ops::_Iter_equals_val<rglMeta_mesh*const>>
                       (*(undefined8 *)(piVar6 + 0x16),*(undefined8 *)(piVar6 + 0x18),&local_70);
    if (lVar11 == *(long *)(piVar6 + 0x18)) {
      if (0 < *piVar6) {
        lVar11 = *(long *)(piVar6 + 2);
        lVar18 = 0;
        iVar16 = 0;
        do {
          lVar12 = std::
                   __remove_if<__gnu_cxx::__normal_iterator<rglMeta_mesh**,std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>>,__gnu_cxx::__ops::_Iter_equals_val<rglMeta_mesh*const>>
                             (*(undefined8 *)(lVar11 + lVar18 + 0x208),
                              *(undefined8 *)(lVar11 + lVar18 + 0x210),&local_70);
          lVar11 = *(long *)(piVar6 + 2);
          if (lVar12 != *(long *)(lVar11 + lVar18 + 0x210)) {
            std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::_M_erase
                      ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)
                       (lVar11 + lVar18 + 0x208),lVar12);
            break;
          }
          iVar16 = iVar16 + 1;
          lVar18 = lVar18 + 0x248;
        } while (iVar16 < *piVar6);
      }
    }
    else {
      std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::_M_erase
                ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)(piVar6 + 0x16),lVar11);
    }
    rglMeta_mesh::~rglMeta_mesh(prVar5);
    ::operator_delete(prVar5);
    *(undefined8 *)(param_1 + 0x888) = 0;
  }
  Agent::refresh_meshes_and_encumbrance(param_1);
  local_90[1] = 0xffffffff;
  local_90[0] = 0;
  Agent::set_wielded_item(param_1,local_90,local_90 + 1);
  local_90[1] = 0xffffffff;
  local_90[0] = 1;
  Agent::set_wielded_item(param_1,local_90,local_90 + 1);
  Agent::update_weapons(param_1);
  if ((*(int *)(param_1 + 0xc) == *(int *)(this + 0xd0)) &&
     ((((byte)this[0xd77c] & 1) != 0 ||
      ((*(byte *)((long)*(int *)(this + 0xc858) * 0x208 + mission_templates + 0x130) & 2) != 0)))) {
    Agent::equip_next_weapon(param_1,0);
    Agent::equip_next_weapon(param_1,1);
    lVar11 = *(long *)(param_1 + 0x920);
    if (lVar11 != 0) goto LAB_00f1eb90;
LAB_00f1f345:
    lVar11 = *(long *)(param_1 + 0x928);
    if (lVar11 == 0) goto LAB_00f1ed1b;
    if (rgl_HLSL_mode == 0) goto LAB_00f1edf7;
  }
  else {
    lVar11 = *(long *)(param_1 + 0x920);
    if (lVar11 == 0) goto LAB_00f1f345;
LAB_00f1eb90:
    if (rgl_HLSL_mode == 0) {
      iVar16 = *(int *)(lVar11 + 0xc0);
      *(undefined4 *)(lVar11 + 0xc) = 0;
      if (0 < iVar16) {
        puVar17 = (undefined8 *)(lVar11 + 0x48);
        do {
          plVar7 = (long *)puVar17[1];
          for (plVar13 = (long *)*puVar17; plVar13 < plVar7; plVar13 = plVar13 + 1) {
            lVar18 = *plVar13;
            cVar1 = *(char *)(lVar18 + 0x231);
            lVar12 = lVar18;
            while (cVar1 == '\0') {
              lVar12 = *(long *)(lVar12 + 0xb0);
              cVar1 = *(char *)(lVar12 + 0x231);
            }
            if (0 < *(int *)(lVar12 + 0x270)) {
              fVar22 = (float)*(int *)(*(long *)(lVar12 + 0x268) + -4 +
                                      (long)*(int *)(lVar12 + 0x270) * 4);
              uVar21 = -(uint)(fVar22 < 20.0);
              *(uint *)(lVar18 + 0x25c) = ~uVar21 & 0x41a00000 | (uint)fVar22 & uVar21;
            }
          }
          puVar17 = puVar17 + 3;
        } while (puVar17 != (undefined8 *)(lVar11 + 0x60 + (ulong)(iVar16 - 1) * 0x18));
      }
      lVar11 = *(long *)(param_1 + 0x928);
      if (lVar11 == 0) goto LAB_00f1ed1b;
LAB_00f1edf7:
      iVar16 = *(int *)(lVar11 + 0xc0);
      *(undefined4 *)(lVar11 + 0xc) = 0;
      if (0 < iVar16) {
        puVar17 = (undefined8 *)(lVar11 + 0x48);
        do {
          plVar7 = (long *)puVar17[1];
          for (plVar13 = (long *)*puVar17; plVar13 < plVar7; plVar13 = plVar13 + 1) {
            lVar18 = *plVar13;
            cVar1 = *(char *)(lVar18 + 0x231);
            lVar12 = lVar18;
            while (cVar1 == '\0') {
              lVar12 = *(long *)(lVar12 + 0xb0);
              cVar1 = *(char *)(lVar12 + 0x231);
            }
            if (0 < *(int *)(lVar12 + 0x270)) {
              fVar22 = (float)*(int *)(*(long *)(lVar12 + 0x268) + -4 +
                                      (long)*(int *)(lVar12 + 0x270) * 4);
              uVar21 = -(uint)(fVar22 < 20.0);
              *(uint *)(lVar18 + 0x25c) = ~uVar21 & 0x41a00000 | (uint)fVar22 & uVar21;
            }
          }
          puVar17 = puVar17 + 3;
        } while ((undefined8 *)(lVar11 + 0x60 + (ulong)(iVar16 - 1) * 0x18) != puVar17);
      }
      goto LAB_00f1ed1b;
    }
    iVar16 = *(int *)(lVar11 + 0xc0);
    if (0 < iVar16) {
      puVar17 = (undefined8 *)(lVar11 + 0x48);
      do {
        plVar7 = (long *)puVar17[1];
        for (plVar13 = (long *)*puVar17; plVar13 < plVar7; plVar13 = plVar13 + 1) {
          lVar18 = *(long *)(*plVar13 + 0xb0);
          if (lVar18 != 0) {
            cVar1 = *(char *)(lVar18 + 0x231);
            lVar12 = lVar18;
            while (cVar1 == '\0') {
              lVar12 = *(long *)(lVar12 + 0xb0);
              cVar1 = *(char *)(lVar12 + 0x231);
            }
            if (0 < *(int *)(lVar12 + 0x270)) {
              fVar22 = (float)*(int *)(*(long *)(lVar12 + 0x268) + -4 +
                                      (long)*(int *)(lVar12 + 0x270) * 4);
              uVar21 = -(uint)(fVar22 < 20.0);
              *(uint *)(lVar18 + 0x25c) = ~uVar21 & 0x41a00000 | (uint)fVar22 & uVar21;
            }
          }
        }
        puVar17 = puVar17 + 3;
      } while ((undefined8 *)(lVar11 + 0x60 + (ulong)(iVar16 - 1) * 0x18) != puVar17);
    }
    lVar11 = *(long *)(param_1 + 0x928);
    if (lVar11 == 0) goto LAB_00f1ed1b;
  }
  iVar16 = *(int *)(lVar11 + 0xc0);
  if (0 < iVar16) {
    puVar17 = (undefined8 *)(lVar11 + 0x48);
    do {
      plVar7 = (long *)puVar17[1];
      for (plVar13 = (long *)*puVar17; plVar13 < plVar7; plVar13 = plVar13 + 1) {
        lVar18 = *(long *)(*plVar13 + 0xb0);
        if (lVar18 != 0) {
          cVar1 = *(char *)(lVar18 + 0x231);
          lVar12 = lVar18;
          while (cVar1 == '\0') {
            lVar12 = *(long *)(lVar12 + 0xb0);
            cVar1 = *(char *)(lVar12 + 0x231);
          }
          if (0 < *(int *)(lVar12 + 0x270)) {
            fVar22 = (float)*(int *)(*(long *)(lVar12 + 0x268) + -4 +
                                    (long)*(int *)(lVar12 + 0x270) * 4);
            uVar21 = -(uint)(fVar22 < 20.0);
            *(uint *)(lVar18 + 0x25c) = ~uVar21 & 0x41a00000 | (uint)fVar22 & uVar21;
          }
        }
      }
      puVar17 = puVar17 + 3;
    } while ((undefined8 *)(lVar11 + 0x60 + (ulong)(iVar16 - 1) * 0x18) != puVar17);
  }
LAB_00f1ed1b:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


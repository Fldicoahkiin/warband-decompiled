// Mission_object::set_mob_position(rglMatrix_frame const&)  Linux 0x10dd8e0

/* Mission_object::set_mob_position(rglMatrix_frame const&) */

void __thiscall Mission_object::set_mob_position(Mission_object *this,rglMatrix_frame *param_1)

{
  rglMatrix_frame *prVar1;
  ulong *puVar2;
  long *plVar3;
  long *plVar4;
  rglScene_map *this_00;
  rglBody_part *prVar5;
  rglBody_part *prVar6;
  vector<rglBody_part*,std::allocator<rglBody_part*>> *pvVar7;
  hkpEntity *phVar8;
  bool bVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  _List_node_base *p_Var13;
  undefined8 uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  ulong uVar19;
  int iVar20;
  int iVar21;
  long lVar22;
  ulong *puVar23;
  uint uVar24;
  ulong uVar25;
  long lVar26;
  int iVar27;
  ulong uVar28;
  int iVar29;
  vector<rglBody_part*,std::allocator<rglBody_part*>> *pvVar30;
  undefined8 *puVar31;
  long lVar32;
  ulong uVar33;
  long lVar34;
  int iVar35;
  long in_FS_OFFSET;
  float fVar36;
  float fVar37;
  float fVar38;
  undefined8 extraout_XMM1_Qa;
  undefined8 extraout_XMM1_Qa_00;
  undefined8 extraout_XMM1_Qa_01;
  float fVar39;
  ulong uStack_180;
  long local_140;
  ulong local_128;
  rglBody_part *local_108;
  rglBody_part *local_100;
  hkQuaternionf local_f8 [16];
  rglQuad *local_e8 [6];
  undefined8 local_b8;
  ulong uStack_b0;
  int local_a8 [4];
  int local_98 [4];
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  uint local_50;
  undefined4 uStack_4c;
  long local_40;
  
  lVar26 = *(long *)param_1;
  plVar3 = *(long **)(this + 0x268);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  *(long *)(this + 0x1c) = lVar26;
  *(undefined8 *)(this + 0x24) = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0x2c) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(this + 0x34) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(this + 0x3c) = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(this + 0x44) = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(this + 0x4c) = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(this + 0x54) = *(undefined8 *)(param_1 + 0x38);
  if (plVar3 == (long *)0x0) goto LAB_010de4fb;
  prVar1 = (rglMatrix_frame *)(this + 0x1c);
  if (*(code **)(*plVar3 + 0xd0) == rglEntity::change_frame_and_scale) {
    plVar3[0xd] = lVar26;
    fVar36 = *(float *)((long)plVar3 + 0x17c);
    plVar3[0xe] = *(long *)(this + 0x24);
    plVar3[0xf] = *(long *)(this + 0x2c);
    plVar3[0x10] = *(long *)(this + 0x34);
    plVar3[0x11] = *(long *)(this + 0x3c);
    plVar3[0x12] = *(long *)(this + 0x44);
    plVar3[0x13] = *(long *)(this + 0x4c);
    plVar3[0x14] = *(long *)(this + 0x54);
    fVar37 = *(float *)(this + 0x15c);
    if (((0.01 <= ABS(fVar36 - fVar37)) ||
        (0.01 <= ABS(*(float *)(plVar3 + 0x30) - *(float *)(this + 0x160)))) ||
       (0.01 <= ABS(*(float *)((long)plVar3 + 0x184) - *(float *)(this + 0x164)))) {
      lVar26 = plVar3[0x27];
      if (plVar3[0x28] - lVar26 >> 3 != 0) {
        uVar25 = 0;
        while( true ) {
          plVar4 = *(long **)(lVar26 + uVar25 * 8);
          local_80 = CONCAT44(local_80._4_4_,
                              *(float *)(this + 0x164) / *(float *)((long)plVar3 + 0x184));
          local_88 = CONCAT44(*(float *)(this + 0x160) / *(float *)(plVar3 + 0x30),fVar37 / fVar36);
          (**(code **)(*plVar4 + 0x40))(plVar4,&local_88);
          plVar4 = *(long **)(plVar3[0x27] + uVar25 * 8);
          uVar25 = uVar25 + 1;
          (**(code **)(*plVar4 + 0x48))(plVar4,prVar1);
          lVar26 = plVar3[0x27];
          if ((ulong)(plVar3[0x28] - lVar26 >> 3) <= uVar25) break;
          fVar37 = *(float *)(this + 0x15c);
          fVar36 = *(float *)((long)plVar3 + 0x17c);
        }
      }
      if ((plVar3[0x2a] != 0) && (rgl_physics_manager._48_8_ != 0)) {
        uVar14 = rglPhysicsManager::get_body_shape(*(rglBody_part **)plVar3[0x27],prVar1);
        (**(code **)(*(long *)plVar3[0x2a] + 0x28))((long *)plVar3[0x2a],uVar14);
      }
    }
    uVar14 = *(undefined8 *)(this + 0x15c);
    *(undefined8 *)((long)plVar3 + 0x184) = *(undefined8 *)(this + 0x164);
    *(undefined8 *)((long)plVar3 + 0x17c) = uVar14;
    *(float *)(plVar3 + 0xd) = *(float *)(plVar3 + 0xd) * *(float *)(this + 0x15c);
    *(float *)((long)plVar3 + 0x6c) = *(float *)((long)plVar3 + 0x6c) * *(float *)(this + 0x15c);
    *(float *)(plVar3 + 0xe) = *(float *)(plVar3 + 0xe) * *(float *)(this + 0x15c);
    *(float *)(plVar3 + 0xf) = *(float *)(plVar3 + 0xf) * *(float *)(this + 0x160);
    *(float *)((long)plVar3 + 0x7c) = *(float *)((long)plVar3 + 0x7c) * *(float *)(this + 0x160);
    *(float *)(plVar3 + 0x10) = *(float *)(plVar3 + 0x10) * *(float *)(this + 0x160);
    *(float *)(plVar3 + 0x11) = *(float *)(plVar3 + 0x11) * *(float *)(this + 0x164);
    *(float *)((long)plVar3 + 0x8c) = *(float *)((long)plVar3 + 0x8c) * *(float *)(this + 0x164);
    *(float *)(plVar3 + 0x12) = *(float *)(plVar3 + 0x12) * *(float *)(this + 0x164);
    *(undefined1 *)((long)plVar3 + 0x171) = 1;
  }
  else {
    (**(code **)(*plVar3 + 0xd0))(plVar3,prVar1,this + 0x15c);
  }
  lVar26 = *(long *)(this + 0x268);
  if (((*(char *)(lVar26 + 0x159) == '\0') || (*(char *)(lVar26 + 0x171) != '\0')) ||
     (*(char *)(lVar26 + 0x172) != '\0')) {
    bVar9 = false;
LAB_010ddc14:
    local_88 = *(undefined8 *)(lVar26 + 0x68);
    local_80 = *(undefined8 *)(lVar26 + 0x70);
    uVar14 = *(undefined8 *)(lVar26 + 0x78);
    local_70 = *(undefined8 *)(lVar26 + 0x80);
    local_78._0_4_ = (float)uVar14;
    local_78._4_4_ = (float)((ulong)uVar14 >> 0x20);
    local_68 = *(undefined8 *)(lVar26 + 0x88);
    local_60 = *(undefined8 *)(lVar26 + 0x90);
    fVar37 = local_78._4_4_ * local_78._4_4_ + (float)local_78 * (float)local_78 +
             (float)local_70 * (float)local_70;
    local_58 = (undefined4)*(undefined8 *)(lVar26 + 0x98);
    uStack_54 = (undefined4)((ulong)*(undefined8 *)(lVar26 + 0x98) >> 0x20);
    fVar36 = SQRT(fVar37);
    local_50 = (uint)*(undefined8 *)(lVar26 + 0xa0);
    uStack_4c = (undefined4)((ulong)*(undefined8 *)(lVar26 + 0xa0) >> 0x20);
    local_78 = uVar14;
    if (NAN(fVar36)) {
      fVar36 = sqrtf(fVar37);
    }
    if (fVar36 <= 0.0) {
      fVar37 = 0.0;
      local_78 = 0x3f80000000000000;
      fVar36 = 0.0;
      fVar39 = 1.0;
    }
    else {
      fVar36 = 1.0 / fVar36;
      fVar37 = (float)local_78 * fVar36;
      fVar39 = fVar36 * local_78._4_4_;
      fVar36 = fVar36 * (float)local_70;
      local_78 = CONCAT44(fVar39,fVar37);
    }
    local_70 = CONCAT44(local_70._4_4_,fVar36);
    local_88._0_4_ = (float)local_60 * fVar39 - local_68._4_4_ * fVar36;
    local_88._4_4_ = fVar36 * (float)local_68 - (float)local_60 * fVar37;
    fVar39 = fVar37 * local_68._4_4_ - fVar39 * (float)local_68;
    fVar36 = local_88._4_4_ * local_88._4_4_ + (float)local_88 * (float)local_88 + fVar39 * fVar39;
    fVar37 = SQRT(fVar36);
    local_80._0_4_ = fVar39;
    if (NAN(fVar37)) {
      fVar37 = sqrtf(fVar36);
    }
    fVar39 = 0.0;
    fVar36 = 1.0;
    if (fVar37 <= 0.0) {
      local_88 = 0x3f80000000000000;
      fVar38 = fVar39;
    }
    else {
      fVar37 = 1.0 / fVar37;
      fVar38 = (float)local_88 * fVar37;
      fVar36 = local_88._4_4_ * fVar37;
      fVar39 = (float)local_80 * fVar37;
      local_88 = CONCAT44(fVar36,fVar38);
    }
    local_80 = CONCAT44(local_80._4_4_,fVar39);
    local_60 = CONCAT44(local_60._4_4_,fVar38 * local_78._4_4_ - fVar36 * (float)local_78);
    local_68 = CONCAT44(fVar39 * (float)local_78 - (float)local_70 * fVar38,
                        (float)local_70 * fVar36 - local_78._4_4_ * fVar39);
    lVar12 = *(long *)(lVar26 + 0x138);
    if (*(long *)(lVar26 + 0x140) - lVar12 >> 3 != 0) {
LAB_010dde7a:
      local_128 = 0;
      do {
        plVar3 = *(long **)(lVar12 + local_128 * 8);
        (**(code **)(*plVar3 + 0x48))(plVar3,&local_88);
        this_00 = *(rglScene_map **)(lVar26 + 8);
        prVar5 = *(rglBody_part **)(*(long *)(lVar26 + 0x138) + local_128 * 8);
        if (prVar5 == (rglBody_part *)0x0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("body","/home/taleworlds/Develop/MBExp/Program/src/../../rgl/rglScene.h",
                        0x36f,"void rglScene_map::relocate_body(rglBody_part*)");
        }
        iVar10 = (**(code **)(*(long *)prVar5 + 0x10))(prVar5);
        if (iVar10 == 3) {
          local_140 = 0;
          iVar10 = 0;
          if (0 < *(int *)(prVar5 + 0x58)) {
            do {
              iVar11 = (**(code **)(**(long **)(*(long *)(prVar5 + 0x50) + local_140) + 0x10))();
              if (iVar11 == 3) {
                rglScene_map::relocate_body
                          (this_00,*(rglBody_part **)(*(long *)(prVar5 + 0x50) + local_140));
              }
              else {
                prVar6 = *(rglBody_part **)(*(long *)(prVar5 + 0x50) + local_140);
                lVar12 = (**(code **)(*(long *)prVar6 + 0x58))(prVar6);
                lVar22 = 0;
                do {
                  fVar36 = (*(float *)(lVar12 + lVar22) - *(float *)(this_00 + lVar22 + 0x10)) /
                           *(float *)(this_00 + lVar22 + 0x20);
                  if (fVar36 <= 0.0) {
                    *(undefined4 *)((long)local_a8 + lVar22) = 0;
                  }
                  else {
                    iVar11 = *(int *)(this_00 + lVar22 + 8) + -1;
                    if (fVar36 < (float)iVar11) {
                      iVar11 = (int)fVar36 + 1;
                    }
                    *(int *)((long)local_a8 + lVar22) = iVar11;
                  }
                  lVar22 = lVar22 + 4;
                } while (lVar22 != 8);
                lVar12 = (**(code **)(*(long *)prVar6 + 0x60))(prVar6);
                iVar11 = local_a8[0];
                lVar22 = 0;
                do {
                  fVar36 = (*(float *)(lVar12 + lVar22) - *(float *)(this_00 + lVar22 + 0x10)) /
                           *(float *)(this_00 + lVar22 + 0x20);
                  if (fVar36 <= 0.0) {
                    *(undefined4 *)((long)local_98 + lVar22) = 0;
                  }
                  else {
                    iVar15 = *(int *)(this_00 + lVar22 + 8) + -1;
                    if (fVar36 < (float)iVar15) {
                      iVar15 = (int)fVar36 + 1;
                    }
                    *(int *)((long)local_98 + lVar22) = iVar15;
                  }
                  iVar15 = local_98[0];
                  lVar22 = lVar22 + 4;
                } while (lVar22 != 8);
                iVar35 = *(int *)(prVar6 + 0x14);
                iVar20 = local_a8[1];
                if (local_a8[0] == iVar35) {
                  if (local_a8[1] == *(int *)(prVar6 + 0x18)) {
                    iVar27 = *(int *)(prVar6 + 0x20);
                    iVar29 = *(int *)(prVar6 + 0x1c);
                    if (local_98[0] == *(int *)(prVar6 + 0x1c)) {
                      if (local_98[1] == iVar27) goto LAB_010de1fe;
                      iVar29 = local_98[0];
                    }
                  }
                  else {
                    iVar27 = *(int *)(prVar6 + 0x20);
                    iVar20 = *(int *)(prVar6 + 0x18);
                    iVar29 = *(int *)(prVar6 + 0x1c);
                  }
                }
                else {
                  iVar27 = *(int *)(prVar6 + 0x20);
                  iVar20 = *(int *)(prVar6 + 0x18);
                  iVar29 = *(int *)(prVar6 + 0x1c);
                }
                if (local_a8[0] <= iVar35) {
                  iVar35 = local_a8[0];
                }
                if (local_a8[1] <= iVar20) {
                  iVar20 = local_a8[1];
                }
                if (iVar29 <= local_98[0]) {
                  iVar29 = local_98[0];
                }
                if (iVar27 <= local_98[1]) {
                  iVar27 = local_98[1];
                }
                if (iVar35 <= iVar29) {
                  lVar22 = (long)iVar35 << 3;
                  lVar12 = (long)iVar20 * 0x50;
                  iVar17 = iVar20;
                  do {
                    for (; iVar17 <= iVar27; iVar17 = iVar17 + 1) {
                      if ((((iVar35 < *(int *)(prVar6 + 0x14)) || (*(int *)(prVar6 + 0x1c) < iVar35)
                           ) || (iVar17 < *(int *)(prVar6 + 0x18))) ||
                         (*(int *)(prVar6 + 0x20) < iVar17)) {
                        if (((iVar35 <= iVar15) && (iVar11 <= iVar35)) &&
                           ((local_a8[1] <= iVar17 && (iVar17 <= local_98[1])))) {
                          uVar25 = 0;
                          pvVar30 = (vector<rglBody_part*,std::allocator<rglBody_part*>> *)
                                    (lVar12 + *(long *)(*(long *)(this_00 + 0x28) + lVar22));
                          puVar23 = *(ulong **)(pvVar30 + 8);
                          lVar32 = *(long *)pvVar30;
                          uVar28 = (long)puVar23 - lVar32 >> 3;
LAB_010de558:
                          iVar18 = (int)uVar25;
                          local_108 = prVar6;
                          if (uVar28 == uVar25) {
                            if (*(ulong **)(pvVar30 + 0x10) == puVar23) {
                              std::vector<rglBody_part*,std::allocator<rglBody_part*>>::
                              _M_emplace_back_aux<rglBody_part*const&>(pvVar30,&local_108);
                            }
                            else {
                              lVar32 = 0;
                              if (puVar23 != (ulong *)0x0) {
                                *puVar23 = (ulong)prVar6;
                                lVar32 = *(long *)(pvVar30 + 8);
                              }
                              *(long *)(pvVar30 + 8) = lVar32 + 8;
                            }
                          }
                          else {
                            if (*(rglBody_part **)(lVar32 + uVar25 * 8) <= prVar6)
                            goto LAB_010de640;
                            uVar25 = uVar28 + 1;
                            if (uVar28 < uVar25) {
                              std::vector<rglBody_part*,std::allocator<rglBody_part*>>::
                              _M_default_append(pvVar30,1);
                              puVar23 = *(ulong **)(pvVar30 + 8);
                              lVar32 = *(long *)pvVar30;
                            }
                            else if (uVar25 < uVar28) {
                              puVar23 = (ulong *)(lVar32 + uVar25 * 8);
                              *(ulong **)(pvVar30 + 8) = puVar23;
                            }
                            iVar21 = (int)((long)puVar23 - lVar32 >> 3) + -1;
                            if (iVar18 < iVar21) {
                              lVar34 = (long)iVar21 << 3;
                              do {
                                iVar21 = iVar21 + -1;
                                *(undefined8 *)(lVar32 + lVar34) =
                                     *(undefined8 *)(lVar32 + -8 + lVar34);
                                lVar34 = lVar34 + -8;
                                lVar32 = *(long *)pvVar30;
                              } while (iVar18 < iVar21);
                            }
                            *(rglBody_part **)(lVar32 + (long)iVar18 * 8) = local_108;
                          }
                          p_Var13 = ::operator_new(0x18);
                          *(undefined8 *)p_Var13 = 0;
                          *(undefined8 *)(p_Var13 + 8) = 0;
                          *(rglBody_part **)(p_Var13 + 0x10) = local_108;
                          std::__detail::_List_node_base::_M_hook(p_Var13);
                          *(long *)(pvVar30 + 0x28) = *(long *)(pvVar30 + 0x28) + 1;
                        }
                      }
                      else if (((iVar15 < iVar35) || (iVar35 < iVar11)) ||
                              ((iVar17 < local_a8[1] || (local_98[1] < iVar17)))) {
                        pvVar30 = (vector<rglBody_part*,std::allocator<rglBody_part*>> *)
                                  (lVar12 + *(long *)(*(long *)(this_00 + 0x28) + lVar22));
                        puVar23 = *(ulong **)pvVar30;
                        uVar25 = *(long *)(pvVar30 + 8) - (long)puVar23 >> 3;
                        if (uVar25 != 0) {
                          if (prVar6 == (rglBody_part *)*puVar23) {
                            uVar28 = 0;
                            lVar32 = 0;
LAB_010de655:
                            uVar19 = uVar25 - 1;
                            lVar34 = (lVar32 + 1U) * 8;
                            uVar33 = lVar32 + 1U;
                            if (uVar28 < uVar19) {
                              while( true ) {
                                puVar2 = (ulong *)((long)puVar23 + lVar34);
                                lVar34 = lVar34 + 8;
                                puVar23[uVar28] = *puVar2;
                                puVar23 = *(ulong **)pvVar30;
                                uVar25 = *(long *)(pvVar30 + 8) - (long)puVar23 >> 3;
                                uVar19 = uVar25 - 1;
                                if (uVar19 <= uVar33) break;
                                uVar28 = uVar33;
                                uVar33 = uVar33 + 1;
                              }
                            }
                            if (uVar25 < uVar19) {
                              std::vector<rglBody_part*,std::allocator<rglBody_part*>>::
                              _M_default_append(pvVar30,0xffffffffffffffff);
                              pvVar30 = (vector<rglBody_part*,std::allocator<rglBody_part*>> *)
                                        (lVar12 + *(long *)(*(long *)(this_00 + 0x28) + lVar22));
                            }
                            else {
                              if (uVar19 < uVar25) {
                                *(ulong **)(pvVar30 + 8) = puVar23 + uVar19;
                              }
                              pvVar30 = (vector<rglBody_part*,std::allocator<rglBody_part*>> *)
                                        (lVar12 + *(long *)(*(long *)(this_00 + 0x28) + lVar22));
                            }
                          }
                          else {
                            lVar32 = 1;
                            uVar28 = 1;
                            if (uVar25 != 1) {
                              do {
                                uVar19 = uVar28 + 1;
                                if (prVar6 == (rglBody_part *)puVar23[uVar28]) goto LAB_010de655;
                                lVar32 = (long)(int)uVar19;
                                uVar28 = uVar19;
                              } while (uVar19 != uVar25);
                            }
                          }
                        }
                        for (pvVar7 = *(vector<rglBody_part*,std::allocator<rglBody_part*>> **)
                                       (pvVar30 + 0x18); pvVar30 + 0x18 != pvVar7;
                            pvVar7 = *(vector<rglBody_part*,std::allocator<rglBody_part*>> **)pvVar7
                            ) {
                          if (prVar6 == *(rglBody_part **)(pvVar7 + 0x10)) {
                            *(long *)(pvVar30 + 0x28) = *(long *)(pvVar30 + 0x28) + -1;
                            std::__detail::_List_node_base::_M_unhook();
                            ::operator_delete(pvVar7);
                            break;
                          }
                        }
                      }
                      lVar12 = lVar12 + 0x50;
                    }
                    iVar35 = iVar35 + 1;
                    lVar22 = lVar22 + 8;
                    lVar12 = (long)iVar20 * 0x50;
                    iVar17 = iVar20;
                  } while (iVar35 <= iVar29);
                }
                *(ulong *)(prVar6 + 0x14) = CONCAT44(local_a8[1],local_a8[0]);
                *(ulong *)(prVar6 + 0x1c) = CONCAT44(local_98[1],local_98[0]);
              }
LAB_010de1fe:
              iVar10 = iVar10 + 1;
              local_140 = local_140 + 8;
            } while (iVar10 < *(int *)(prVar5 + 0x58));
          }
        }
        else {
          iVar10 = (**(code **)(*(long *)prVar5 + 0x10))(prVar5);
          if (iVar10 != 4) {
            lVar12 = (**(code **)(*(long *)prVar5 + 0x58))(prVar5);
            lVar22 = 0;
            do {
              fVar36 = (*(float *)(lVar12 + lVar22) - *(float *)(this_00 + lVar22 + 0x10)) /
                       *(float *)(this_00 + lVar22 + 0x20);
              if (fVar36 <= 0.0) {
                *(undefined4 *)((long)local_a8 + lVar22) = 0;
              }
              else {
                iVar10 = *(int *)(this_00 + lVar22 + 8) + -1;
                if (fVar36 < (float)iVar10) {
                  iVar10 = (int)fVar36 + 1;
                }
                *(int *)((long)local_a8 + lVar22) = iVar10;
              }
              lVar22 = lVar22 + 4;
            } while (lVar22 != 8);
            lVar12 = (**(code **)(*(long *)prVar5 + 0x60))();
            iVar10 = local_a8[0];
            lVar22 = 0;
            do {
              fVar36 = (*(float *)(lVar12 + lVar22) - *(float *)(this_00 + lVar22 + 0x10)) /
                       *(float *)(this_00 + lVar22 + 0x20);
              if (fVar36 <= 0.0) {
                *(undefined4 *)((long)local_98 + lVar22) = 0;
              }
              else {
                iVar11 = *(int *)(this_00 + lVar22 + 8) + -1;
                if (fVar36 < (float)iVar11) {
                  iVar11 = (int)fVar36 + 1;
                }
                *(int *)((long)local_98 + lVar22) = iVar11;
              }
              iVar11 = local_98[0];
              lVar22 = lVar22 + 4;
            } while (lVar22 != 8);
            iVar15 = *(int *)(prVar5 + 0x14);
            iVar35 = local_a8[1];
            if (local_a8[0] == iVar15) {
              if (local_a8[1] == *(int *)(prVar5 + 0x18)) {
                if (local_98[0] == *(int *)(prVar5 + 0x1c)) {
                  iVar20 = *(int *)(prVar5 + 0x20);
                  if (local_98[1] == iVar20) goto LAB_010de21b;
                  iVar27 = local_98[0];
                }
                else {
                  iVar20 = *(int *)(prVar5 + 0x20);
                  iVar27 = *(int *)(prVar5 + 0x1c);
                }
              }
              else {
                iVar20 = *(int *)(prVar5 + 0x20);
                iVar27 = *(int *)(prVar5 + 0x1c);
                iVar35 = *(int *)(prVar5 + 0x18);
              }
            }
            else {
              iVar20 = *(int *)(prVar5 + 0x20);
              iVar27 = *(int *)(prVar5 + 0x1c);
              iVar35 = *(int *)(prVar5 + 0x18);
            }
            if (local_a8[0] <= iVar15) {
              iVar15 = local_a8[0];
            }
            if (local_a8[1] <= iVar35) {
              iVar35 = local_a8[1];
            }
            if (iVar27 <= local_98[0]) {
              iVar27 = local_98[0];
            }
            iVar29 = local_98[1];
            if (local_98[1] < iVar20) {
              iVar29 = iVar20;
            }
            if (iVar15 <= iVar27) {
              uVar25 = (ulong)iVar15;
              lVar12 = uVar25 << 3;
              do {
                iVar15 = (int)uVar25;
                if (iVar35 <= iVar29) {
                  lVar22 = (long)iVar35 * 0x50;
                  iVar20 = iVar35;
                  do {
                    if ((((iVar15 < *(int *)(prVar5 + 0x14)) || (*(int *)(prVar5 + 0x1c) < iVar15))
                        || (iVar20 < *(int *)(prVar5 + 0x18))) || (*(int *)(prVar5 + 0x20) < iVar20)
                       ) {
                      if (((iVar15 <= iVar11) && (iVar10 <= iVar15)) &&
                         ((local_a8[1] <= iVar20 && (iVar20 <= local_98[1])))) {
                        uVar25 = 0;
                        pvVar30 = (vector<rglBody_part*,std::allocator<rglBody_part*>> *)
                                  (lVar22 + *(long *)(*(long *)(this_00 + 0x28) + lVar12));
                        puVar23 = *(ulong **)(pvVar30 + 8);
                        lVar32 = *(long *)pvVar30;
                        uVar28 = (long)puVar23 - lVar32 >> 3;
LAB_010dea98:
                        iVar17 = (int)uVar25;
                        local_100 = prVar5;
                        if (uVar28 == uVar25) {
                          if (*(ulong **)(pvVar30 + 0x10) == puVar23) {
                            std::vector<rglBody_part*,std::allocator<rglBody_part*>>::
                            _M_emplace_back_aux<rglBody_part*const&>(pvVar30,&local_100);
                          }
                          else {
                            lVar32 = 0;
                            if (puVar23 != (ulong *)0x0) {
                              *puVar23 = (ulong)prVar5;
                              lVar32 = *(long *)(pvVar30 + 8);
                            }
                            *(long *)(pvVar30 + 8) = lVar32 + 8;
                          }
                        }
                        else {
                          if (*(rglBody_part **)(lVar32 + uVar25 * 8) <= prVar5) goto LAB_010deb80;
                          uVar25 = uVar28 + 1;
                          if (uVar28 < uVar25) {
                            std::vector<rglBody_part*,std::allocator<rglBody_part*>>::
                            _M_default_append(pvVar30,1);
                            puVar23 = *(ulong **)(pvVar30 + 8);
                            lVar32 = *(long *)pvVar30;
                          }
                          else if (uVar25 < uVar28) {
                            puVar23 = (ulong *)(lVar32 + uVar25 * 8);
                            *(ulong **)(pvVar30 + 8) = puVar23;
                          }
                          iVar18 = (int)((long)puVar23 - lVar32 >> 3) + -1;
                          if (iVar17 < iVar18) {
                            lVar34 = (long)iVar18 << 3;
                            do {
                              iVar18 = iVar18 + -1;
                              *(undefined8 *)(lVar32 + lVar34) =
                                   *(undefined8 *)(lVar32 + -8 + lVar34);
                              lVar34 = lVar34 + -8;
                              lVar32 = *(long *)pvVar30;
                            } while (iVar17 < iVar18);
                          }
                          *(rglBody_part **)(lVar32 + (long)iVar17 * 8) = local_100;
                        }
                        p_Var13 = ::operator_new(0x18);
                        *(undefined8 *)p_Var13 = 0;
                        *(undefined8 *)(p_Var13 + 8) = 0;
                        *(rglBody_part **)(p_Var13 + 0x10) = local_100;
                        std::__detail::_List_node_base::_M_hook(p_Var13);
                        *(long *)(pvVar30 + 0x28) = *(long *)(pvVar30 + 0x28) + 1;
                      }
                    }
                    else if (((iVar11 < iVar15) || (iVar15 < iVar10)) ||
                            ((iVar20 < local_a8[1] || (local_98[1] < iVar20)))) {
                      pvVar30 = (vector<rglBody_part*,std::allocator<rglBody_part*>> *)
                                (lVar22 + *(long *)(*(long *)(this_00 + 0x28) + lVar12));
                      puVar23 = *(ulong **)pvVar30;
                      uVar25 = *(long *)(pvVar30 + 8) - (long)puVar23 >> 3;
                      if (uVar25 != 0) {
                        if (prVar5 == (rglBody_part *)*puVar23) {
                          uVar28 = 0;
                          lVar32 = 0;
LAB_010deb8e:
                          uVar19 = uVar25 - 1;
                          lVar34 = (lVar32 + 1U) * 8;
                          uVar33 = lVar32 + 1U;
                          if (uVar28 < uVar19) {
                            while( true ) {
                              puVar2 = (ulong *)((long)puVar23 + lVar34);
                              lVar34 = lVar34 + 8;
                              puVar23[uVar28] = *puVar2;
                              puVar23 = *(ulong **)pvVar30;
                              uVar25 = *(long *)(pvVar30 + 8) - (long)puVar23 >> 3;
                              uVar19 = uVar25 - 1;
                              if (uVar19 <= uVar33) break;
                              uVar28 = uVar33;
                              uVar33 = uVar33 + 1;
                            }
                          }
                          if (uVar25 < uVar19) {
                            std::vector<rglBody_part*,std::allocator<rglBody_part*>>::
                            _M_default_append(pvVar30,0xffffffffffffffff);
                            pvVar30 = (vector<rglBody_part*,std::allocator<rglBody_part*>> *)
                                      (lVar22 + *(long *)(*(long *)(this_00 + 0x28) + lVar12));
                          }
                          else {
                            if (uVar19 < uVar25) {
                              *(ulong **)(pvVar30 + 8) = puVar23 + uVar19;
                            }
                            pvVar30 = (vector<rglBody_part*,std::allocator<rglBody_part*>> *)
                                      (lVar22 + *(long *)(*(long *)(this_00 + 0x28) + lVar12));
                          }
                        }
                        else {
                          lVar32 = 1;
                          uVar28 = 1;
                          if (uVar25 != 1) {
                            do {
                              uVar19 = uVar28 + 1;
                              if (prVar5 == (rglBody_part *)puVar23[uVar28]) goto LAB_010deb8e;
                              lVar32 = (long)(int)uVar19;
                              uVar28 = uVar19;
                            } while (uVar19 != uVar25);
                          }
                        }
                      }
                      for (pvVar7 = *(vector<rglBody_part*,std::allocator<rglBody_part*>> **)
                                     (pvVar30 + 0x18); pvVar30 + 0x18 != pvVar7;
                          pvVar7 = *(vector<rglBody_part*,std::allocator<rglBody_part*>> **)pvVar7)
                      {
                        if (prVar5 == *(rglBody_part **)(pvVar7 + 0x10)) {
                          *(long *)(pvVar30 + 0x28) = *(long *)(pvVar30 + 0x28) + -1;
                          std::__detail::_List_node_base::_M_unhook();
                          ::operator_delete(pvVar7);
                          break;
                        }
                      }
                    }
                    lVar22 = lVar22 + 0x50;
                    iVar20 = iVar20 + 1;
                  } while (iVar20 <= iVar29);
                }
                uVar25 = (ulong)(iVar15 + 1U);
                lVar12 = lVar12 + 8;
              } while ((int)(iVar15 + 1U) <= iVar27);
            }
            *(ulong *)(prVar5 + 0x14) = CONCAT44(local_a8[1],local_a8[0]);
            *(ulong *)(prVar5 + 0x1c) = CONCAT44(local_98[1],local_98[0]);
          }
        }
LAB_010de21b:
        local_128 = local_128 + 1;
        lVar12 = *(long *)(lVar26 + 0x138);
      } while (local_128 < (ulong)(*(long *)(lVar26 + 0x140) - lVar12 >> 3));
    }
    if (bVar9) goto LAB_010deee7;
LAB_010de258:
    uVar16 = local_50;
    if (((*(long *)(lVar26 + 0x150) != 0) && (rgl_physics_manager._48_8_ != 0)) &&
       (*(char *)(*(long *)(lVar26 + 0x150) + 0x15c) != '\x05')) {
      uVar14 = CONCAT44(uStack_54,local_58);
      getHkQuat(local_f8);
      hkRotationf::set((hkRotationf *)local_e8,local_f8);
      uStack_180 = (ulong)uVar16;
      uStack_b0 = uStack_180;
      local_b8 = uVar14;
      hkpRigidBody::setTransform(*(hkTransformf **)(lVar26 + 0x150));
      phVar8 = *(hkpEntity **)(lVar26 + 0x150);
      hkpEntity::activate(phVar8);
      hkpMotion::setAngularVelocity
                ((hkpMotion *)(phVar8 + 0x150),(hkVector4f *)(g_vectorfConstants + 0x20));
      phVar8 = *(hkpEntity **)(lVar26 + 0x150);
      hkpEntity::activate(phVar8);
      hkpMotion::setLinearVelocity
                ((hkpMotion *)(phVar8 + 0x150),(hkVector4f *)(g_vectorfConstants + 0x20));
    }
  }
  else {
    if (*(char *)(lVar26 + 0x158) == '\0') {
      bVar9 = true;
      goto LAB_010ddc14;
    }
    lVar12 = *(long *)(lVar26 + 0x150);
    local_88 = get_rgl_vec((hkVector4f *)(lVar12 + 0x170));
    local_80 = extraout_XMM1_Qa;
    local_78 = get_rgl_vec((hkVector4f *)(lVar12 + 0x180));
    local_70 = extraout_XMM1_Qa_00;
    local_68 = get_rgl_vec((hkVector4f *)(lVar12 + 400));
    local_58 = *(undefined4 *)(lVar12 + 0x1a0);
    uStack_54 = *(undefined4 *)(lVar12 + 0x1a4);
    local_50 = *(uint *)(lVar12 + 0x1a8);
    uStack_4c = 0x3f800000;
    *(undefined8 *)(lVar26 + 0x98) = *(undefined8 *)(lVar12 + 0x1a0);
    fVar36 = *(float *)(lVar26 + 0x17c);
    *(ulong *)(lVar26 + 0xa0) = CONCAT44(0x3f800000,local_50);
    *(undefined8 *)(lVar26 + 0x68) = local_88;
    *(undefined8 *)(lVar26 + 0x70) = local_80;
    *(undefined8 *)(lVar26 + 0x78) = local_78;
    *(undefined8 *)(lVar26 + 0x80) = local_70;
    *(undefined8 *)(lVar26 + 0x88) = local_68;
    *(float *)(lVar26 + 0x68) = *(float *)(lVar26 + 0x68) * fVar36;
    *(undefined8 *)(lVar26 + 0x90) = extraout_XMM1_Qa_01;
    *(float *)(lVar26 + 0x6c) = *(float *)(lVar26 + 0x6c) * fVar36;
    *(float *)(lVar26 + 0x70) = fVar36 * *(float *)(lVar26 + 0x70);
    fVar36 = *(float *)(lVar26 + 0x180);
    lVar12 = *(long *)(lVar26 + 0x138);
    bVar9 = true;
    *(float *)(lVar26 + 0x78) = *(float *)(lVar26 + 0x78) * fVar36;
    *(float *)(lVar26 + 0x7c) = *(float *)(lVar26 + 0x7c) * fVar36;
    *(float *)(lVar26 + 0x80) = fVar36 * *(float *)(lVar26 + 0x80);
    fVar36 = *(float *)(lVar26 + 0x184);
    *(float *)(lVar26 + 0x88) = *(float *)(lVar26 + 0x88) * fVar36;
    *(float *)(lVar26 + 0x8c) = *(float *)(lVar26 + 0x8c) * fVar36;
    *(float *)(lVar26 + 0x90) = fVar36 * *(float *)(lVar26 + 0x90);
    local_60 = extraout_XMM1_Qa_01;
    if (*(long *)(lVar26 + 0x140) - lVar12 >> 3 != 0) goto LAB_010dde7a;
LAB_010deee7:
    if (*(char *)(lVar26 + 0x158) == '\0') goto LAB_010de258;
  }
  lVar12 = *(long *)(lVar26 + 0x310);
  if (lVar12 != 0) {
    uVar14 = *(undefined8 *)(lVar26 + 0xa0);
    *(undefined8 *)(lVar12 + 0x24) = *(undefined8 *)(lVar26 + 0x98);
    *(undefined8 *)(lVar12 + 0x2c) = uVar14;
  }
  plVar3 = *(long **)(lVar26 + 400);
  if (plVar3 != (long *)0x0) {
    if (*(code **)(*plVar3 + 0xc0) == rglEntity::reset_frame) {
      plVar3[0xd] = *(long *)(lVar26 + 0x68);
      plVar3[0xe] = *(long *)(lVar26 + 0x70);
      plVar3[0xf] = *(long *)(lVar26 + 0x78);
      plVar3[0x10] = *(long *)(lVar26 + 0x80);
      plVar3[0x11] = *(long *)(lVar26 + 0x88);
      plVar3[0x12] = *(long *)(lVar26 + 0x90);
      plVar3[0x13] = *(long *)(lVar26 + 0x98);
      lVar26 = *(long *)(lVar26 + 0xa0);
      *(undefined1 *)((long)plVar3 + 0x171) = 1;
      plVar3[0x14] = lVar26;
    }
    else {
      (**(code **)(*plVar3 + 0xc0))(plVar3,lVar26 + 0x68);
    }
  }
  if (((*(byte *)((long)*(int *)(this + 0x1b8) * 0x118 + mob_kinds + 0x9a) & 0x20) != 0) &&
     (uVar16 = *(uint *)(cur_mission + 1), 0 < (int)uVar16)) {
    uVar24 = 0;
    iVar10 = *(int *)(*(long *)cur_mission[5] + 8);
    while (puVar31 = cur_mission, iVar10 == 0) {
      uVar24 = uVar24 + 1;
      if (uVar24 == uVar16) goto LAB_010de4fb;
      iVar10 = *(int *)((ulong)(uVar24 & 0xf) * 0x94c0 + ((long *)cur_mission[5])[uVar24 >> 4] + 8);
    }
    while ((int)uVar24 < (int)uVar16) {
      uVar25 = (ulong)(uVar24 >> 4);
      lVar26 = (ulong)(uVar24 & 0xf) * 0x94c0;
      lVar12 = lVar26 + *(long *)(puVar31[5] + uVar25 * 8);
      if (*(int *)(*(long *)(lVar12 + 0x370) + 0x10) == *(int *)(*(long *)(this + 0x268) + 0x10)) {
        rglScene::get_ground_height_at
                  ((rglScene *)*puVar31,(rglVec3 *)(lVar12 + 0x44),(float *)local_f8,local_e8);
        puVar31 = cur_mission;
        if (local_e8[0] != (rglQuad *)0x0) {
          *(rglQuad **)(*(long *)(cur_mission[5] + uVar25 * 8) + 0x370 + lVar26) = local_e8[0];
          *(undefined4 *)(*(long *)(puVar31[5] + uVar25 * 8) + 0x378 + lVar26) = 5;
        }
        if ((basic_game._32304_4_ == 1) && (*(uint *)(puVar31 + 0x1a) == uVar24)) {
          *(undefined4 *)(puVar31 + 0xa77a) = 0;
          *(undefined4 *)((long)puVar31 + 0x53bd4) = 0;
          *(undefined4 *)(puVar31 + 0xb37b) = 0;
          *(undefined4 *)((long)puVar31 + 0x59bdc) = 0;
        }
        uVar16 = *(uint *)(puVar31 + 1);
      }
      uVar24 = uVar24 + 1;
      if ((int)uVar24 < (int)uVar16) {
        while (*(int *)((ulong)(uVar24 & 0xf) * 0x94c0 +
                        *(long *)(puVar31[5] + (ulong)(uVar24 >> 4) * 8) + 8) == 0) {
          uVar24 = uVar24 + 1;
          if (uVar24 == uVar16) goto LAB_010de4fb;
        }
      }
    }
  }
LAB_010de4fb:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
LAB_010de640:
  uVar25 = uVar25 + 1;
  goto LAB_010de558;
LAB_010deb80:
  uVar25 = uVar25 + 1;
  goto LAB_010dea98;
}


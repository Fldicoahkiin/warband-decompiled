// rglStrategic_entity::apply_body_movement(float const&)  Linux 0xdfc6c0

/* rglStrategic_entity::apply_body_movement(float const&) */

void __thiscall rglStrategic_entity::apply_body_movement(rglStrategic_entity *this,float *param_1)

{
  ulong *puVar1;
  undefined8 uVar2;
  long *plVar3;
  rglScene_map *this_00;
  rglBody_part *prVar4;
  rglBody_part *prVar5;
  vector<rglBody_part*,std::allocator<rglBody_part*>> *pvVar6;
  hkpEntity *phVar7;
  bool bVar8;
  undefined1 auVar9 [16];
  int iVar10;
  long lVar11;
  _List_node_base *p_Var12;
  int iVar13;
  int iVar14;
  ulong uVar15;
  ulong uVar16;
  int iVar17;
  int iVar18;
  long lVar19;
  ulong *puVar20;
  int iVar21;
  ulong uVar22;
  int iVar23;
  vector<rglBody_part*,std::allocator<rglBody_part*>> *pvVar24;
  long lVar25;
  ulong uVar26;
  long lVar27;
  int iVar28;
  int iVar29;
  long in_FS_OFFSET;
  float fVar30;
  float fVar31;
  float fVar32;
  long local_148;
  ulong local_130;
  int local_128;
  rglBody_part *local_110;
  undefined1 local_108 [16];
  hkQuaternionf local_f8 [16];
  hkRotationf local_e8 [48];
  undefined8 local_b8;
  undefined8 uStack_b0;
  int local_a8 [4];
  int local_98 [4];
  undefined1 local_88 [8];
  undefined8 local_80;
  undefined1 local_78 [8];
  undefined8 local_70;
  undefined1 local_68 [8];
  undefined8 local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (((this[0x159] == (rglStrategic_entity)0x0) || (this[0x171] != (rglStrategic_entity)0x0)) ||
     (this[0x172] != (rglStrategic_entity)0x0)) {
    bVar8 = false;
LAB_00dfc72f:
    local_88 = *(undefined1 (*) [8])(this + 0x68);
    local_80 = *(undefined8 *)(this + 0x70);
    uVar2 = *(undefined8 *)(this + 0x78);
    local_70 = *(undefined8 *)(this + 0x80);
    local_78._0_4_ = SUB84(uVar2,0);
    local_78._4_4_ = SUB84((ulong)uVar2 >> 0x20,0);
    local_68 = *(undefined1 (*) [8])(this + 0x88);
    local_60 = *(undefined8 *)(this + 0x90);
    fVar31 = (float)local_78._4_4_ * (float)local_78._4_4_ +
             (float)local_78._0_4_ * (float)local_78._0_4_ + (float)local_70 * (float)local_70;
    local_58 = (undefined4)*(undefined8 *)(this + 0x98);
    uStack_54 = (undefined4)((ulong)*(undefined8 *)(this + 0x98) >> 0x20);
    fVar30 = SQRT(fVar31);
    local_50 = (undefined4)*(undefined8 *)(this + 0xa0);
    uStack_4c = (undefined4)((ulong)*(undefined8 *)(this + 0xa0) >> 0x20);
    local_78 = (undefined1  [8])uVar2;
    if (NAN(fVar30)) {
      fVar30 = sqrtf(fVar31);
    }
    if (fVar30 <= 0.0) {
      fVar31 = 0.0;
      local_78 = (undefined1  [8])0x3f80000000000000;
      fVar30 = 0.0;
      fVar32 = 1.0;
    }
    else {
      fVar30 = 1.0 / fVar30;
      fVar31 = (float)local_78._0_4_ * fVar30;
      fVar32 = fVar30 * (float)local_78._4_4_;
      fVar30 = fVar30 * (float)local_70;
      local_78._4_4_ = fVar32;
      local_78._0_4_ = fVar31;
    }
    local_70 = CONCAT44(local_70._4_4_,fVar30);
    local_88._0_4_ = (float)local_60 * fVar32 - (float)local_68._4_4_ * fVar30;
    local_88._4_4_ = fVar30 * (float)local_68._0_4_ - (float)local_60 * fVar31;
    fVar32 = fVar31 * (float)local_68._4_4_ - fVar32 * (float)local_68._0_4_;
    fVar30 = (float)local_88._4_4_ * (float)local_88._4_4_ +
             (float)local_88._0_4_ * (float)local_88._0_4_ + fVar32 * fVar32;
    fVar31 = SQRT(fVar30);
    local_80._0_4_ = fVar32;
    if (NAN(fVar31)) {
      fVar31 = sqrtf(fVar30);
    }
    auVar9._8_8_ = local_70;
    auVar9._0_8_ = local_78;
    fVar30 = 0.0;
    fVar32 = 1.0;
    if (fVar31 <= 0.0) {
      local_88 = (undefined1  [8])0x3f80000000000000;
      fVar31 = fVar30;
    }
    else {
      fVar31 = 1.0 / fVar31;
      local_88._0_4_ = (float)local_88._0_4_ * fVar31;
      fVar32 = (float)local_88._4_4_ * fVar31;
      fVar30 = (float)local_80 * fVar31;
      local_88._4_4_ = fVar32;
      fVar31 = (float)local_88._0_4_;
    }
    local_80 = CONCAT44(local_80._4_4_,fVar30);
    lVar11 = *(long *)(this + 0x138);
    local_60 = CONCAT44(local_60._4_4_,
                        fVar31 * (float)local_78._4_4_ - fVar32 * (float)local_78._0_4_);
    local_68._4_4_ = fVar30 * (float)local_78._0_4_ - (float)local_70 * fVar31;
    local_68._0_4_ = (float)local_70 * fVar32 - (float)local_78._4_4_ * fVar30;
    _local_78 = auVar9;
    if (*(long *)(this + 0x140) - lVar11 >> 3 != 0) {
LAB_00dfc996:
      local_130 = 0;
      do {
        plVar3 = *(long **)(lVar11 + local_130 * 8);
        (**(code **)(*plVar3 + 0x48))(plVar3,local_88);
        this_00 = *(rglScene_map **)(this + 8);
        prVar4 = *(rglBody_part **)(*(long *)(this + 0x138) + local_130 * 8);
        if (prVar4 == (rglBody_part *)0x0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("body","/home/taleworlds/Develop/MBExp/Program/src/../../rgl/rglScene.h",
                        0x36f,"void rglScene_map::relocate_body(rglBody_part*)");
        }
        iVar10 = (**(code **)(*(long *)prVar4 + 0x10))(prVar4);
        if (iVar10 == 3) {
          local_148 = 0;
          local_128 = 0;
          if (0 < *(int *)(prVar4 + 0x58)) {
            do {
              iVar10 = (**(code **)(**(long **)(*(long *)(prVar4 + 0x50) + local_148) + 0x10))();
              if (iVar10 == 3) {
                rglScene_map::relocate_body
                          (this_00,*(rglBody_part **)(*(long *)(prVar4 + 0x50) + local_148));
              }
              else {
                prVar5 = *(rglBody_part **)(*(long *)(prVar4 + 0x50) + local_148);
                lVar11 = (**(code **)(*(long *)prVar5 + 0x58))(prVar5);
                lVar19 = 0;
                do {
                  fVar30 = (*(float *)(lVar11 + lVar19) - *(float *)(this_00 + lVar19 + 0x10)) /
                           *(float *)(this_00 + lVar19 + 0x20);
                  if (fVar30 <= 0.0) {
                    *(undefined4 *)((long)local_a8 + lVar19) = 0;
                  }
                  else {
                    iVar10 = *(int *)(this_00 + lVar19 + 8) + -1;
                    if (fVar30 < (float)iVar10) {
                      iVar10 = (int)fVar30 + 1;
                    }
                    *(int *)((long)local_a8 + lVar19) = iVar10;
                  }
                  lVar19 = lVar19 + 4;
                } while (lVar19 != 8);
                lVar11 = (**(code **)(*(long *)prVar5 + 0x60))(prVar5);
                iVar10 = local_a8[0];
                lVar19 = 0;
                do {
                  fVar30 = (*(float *)(lVar11 + lVar19) - *(float *)(this_00 + lVar19 + 0x10)) /
                           *(float *)(this_00 + lVar19 + 0x20);
                  if (fVar30 <= 0.0) {
                    *(undefined4 *)((long)local_98 + lVar19) = 0;
                  }
                  else {
                    iVar13 = *(int *)(this_00 + lVar19 + 8) + -1;
                    if (fVar30 < (float)iVar13) {
                      iVar13 = (int)fVar30 + 1;
                    }
                    *(int *)((long)local_98 + lVar19) = iVar13;
                  }
                  iVar13 = local_98[0];
                  lVar19 = lVar19 + 4;
                } while (lVar19 != 8);
                iVar29 = *(int *)(prVar5 + 0x14);
                iVar17 = local_a8[1];
                if (local_a8[0] == iVar29) {
                  if (local_a8[1] == *(int *)(prVar5 + 0x18)) {
                    iVar21 = *(int *)(prVar5 + 0x20);
                    iVar23 = *(int *)(prVar5 + 0x1c);
                    if (local_98[0] == *(int *)(prVar5 + 0x1c)) {
                      if (local_98[1] == iVar21) goto LAB_00dfcd23;
                      iVar23 = local_98[0];
                    }
                  }
                  else {
                    iVar21 = *(int *)(prVar5 + 0x20);
                    iVar17 = *(int *)(prVar5 + 0x18);
                    iVar23 = *(int *)(prVar5 + 0x1c);
                  }
                }
                else {
                  iVar21 = *(int *)(prVar5 + 0x20);
                  iVar17 = *(int *)(prVar5 + 0x18);
                  iVar23 = *(int *)(prVar5 + 0x1c);
                }
                if (local_a8[0] <= iVar29) {
                  iVar29 = local_a8[0];
                }
                if (local_a8[1] <= iVar17) {
                  iVar17 = local_a8[1];
                }
                if (iVar23 <= local_98[0]) {
                  iVar23 = local_98[0];
                }
                if (iVar21 <= local_98[1]) {
                  iVar21 = local_98[1];
                }
                if (iVar29 <= iVar23) {
                  lVar11 = (long)iVar29 << 3;
                  do {
                    if (iVar17 <= iVar21) {
                      lVar19 = (long)iVar17 * 0x50;
                      iVar28 = iVar17;
LAB_00dfcc01:
                      do {
                        if (((iVar29 < *(int *)(prVar5 + 0x14)) ||
                            (*(int *)(prVar5 + 0x1c) < iVar29)) ||
                           ((iVar28 < *(int *)(prVar5 + 0x18) || (*(int *)(prVar5 + 0x20) < iVar28))
                           )) {
                          if (((iVar10 <= iVar29) && (iVar29 <= iVar13)) &&
                             ((local_a8[1] <= iVar28 && (iVar28 <= local_98[1])))) {
                            uVar15 = 0;
                            pvVar24 = (vector<rglBody_part*,std::allocator<rglBody_part*>> *)
                                      (lVar19 + *(long *)(*(long *)(this_00 + 0x28) + lVar11));
                            puVar20 = *(ulong **)(pvVar24 + 8);
                            lVar25 = *(long *)pvVar24;
                            uVar22 = (long)puVar20 - lVar25 >> 3;
LAB_00dfcea0:
                            iVar14 = (int)uVar15;
                            local_110 = prVar5;
                            if (uVar22 == uVar15) {
                              if (*(ulong **)(pvVar24 + 0x10) == puVar20) {
                                std::vector<rglBody_part*,std::allocator<rglBody_part*>>::
                                _M_emplace_back_aux<rglBody_part*const&>(pvVar24,&local_110);
                              }
                              else {
                                lVar25 = 0;
                                if (puVar20 != (ulong *)0x0) {
                                  *puVar20 = (ulong)prVar5;
                                  lVar25 = *(long *)(pvVar24 + 8);
                                }
                                *(long *)(pvVar24 + 8) = lVar25 + 8;
                              }
                            }
                            else {
                              if (*(rglBody_part **)(lVar25 + uVar15 * 8) <= prVar5)
                              goto LAB_00dfcf90;
                              uVar15 = uVar22 + 1;
                              if (uVar22 < uVar15) {
                                std::vector<rglBody_part*,std::allocator<rglBody_part*>>::
                                _M_default_append(pvVar24,1);
                                puVar20 = *(ulong **)(pvVar24 + 8);
                                lVar25 = *(long *)pvVar24;
                              }
                              else if (uVar15 < uVar22) {
                                puVar20 = (ulong *)(lVar25 + uVar15 * 8);
                                *(ulong **)(pvVar24 + 8) = puVar20;
                              }
                              iVar18 = (int)((long)puVar20 - lVar25 >> 3) + -1;
                              if (iVar14 < iVar18) {
                                lVar27 = (long)iVar18 << 3;
                                do {
                                  iVar18 = iVar18 + -1;
                                  *(undefined8 *)(lVar25 + lVar27) =
                                       *(undefined8 *)(lVar25 + -8 + lVar27);
                                  lVar27 = lVar27 + -8;
                                  lVar25 = *(long *)pvVar24;
                                } while (iVar14 < iVar18);
                              }
                              *(rglBody_part **)(lVar25 + (long)iVar14 * 8) = local_110;
                            }
                            p_Var12 = ::operator_new(0x18);
                            *(undefined8 *)p_Var12 = 0;
                            *(undefined8 *)(p_Var12 + 8) = 0;
                            *(rglBody_part **)(p_Var12 + 0x10) = local_110;
                            std::__detail::_List_node_base::_M_hook(p_Var12);
                            *(long *)(pvVar24 + 0x28) = *(long *)(pvVar24 + 0x28) + 1;
                          }
                        }
                        else if ((((iVar13 < iVar29) || (iVar29 < iVar10)) || (iVar28 < local_a8[1])
                                 ) || (local_98[1] < iVar28)) {
                          pvVar24 = (vector<rglBody_part*,std::allocator<rglBody_part*>> *)
                                    (lVar19 + *(long *)(*(long *)(this_00 + 0x28) + lVar11));
                          puVar20 = *(ulong **)pvVar24;
                          uVar15 = *(long *)(pvVar24 + 8) - (long)puVar20 >> 3;
                          if (uVar15 != 0) {
                            if (prVar5 == (rglBody_part *)*puVar20) {
                              uVar22 = 0;
                              lVar25 = 0;
LAB_00dfcfa5:
                              uVar16 = uVar15 - 1;
                              lVar27 = (lVar25 + 1U) * 8;
                              uVar26 = lVar25 + 1U;
                              if (uVar22 < uVar16) {
                                while( true ) {
                                  puVar1 = (ulong *)((long)puVar20 + lVar27);
                                  lVar27 = lVar27 + 8;
                                  puVar20[uVar22] = *puVar1;
                                  puVar20 = *(ulong **)pvVar24;
                                  uVar15 = *(long *)(pvVar24 + 8) - (long)puVar20 >> 3;
                                  uVar16 = uVar15 - 1;
                                  if (uVar16 <= uVar26) break;
                                  uVar22 = uVar26;
                                  uVar26 = uVar26 + 1;
                                }
                              }
                              if (uVar15 < uVar16) {
                                std::vector<rglBody_part*,std::allocator<rglBody_part*>>::
                                _M_default_append(pvVar24,0xffffffffffffffff);
                                pvVar24 = (vector<rglBody_part*,std::allocator<rglBody_part*>> *)
                                          (lVar19 + *(long *)(*(long *)(this_00 + 0x28) + lVar11));
                              }
                              else {
                                if (uVar16 < uVar15) {
                                  *(ulong **)(pvVar24 + 8) = puVar20 + uVar16;
                                }
                                pvVar24 = (vector<rglBody_part*,std::allocator<rglBody_part*>> *)
                                          (lVar19 + *(long *)(*(long *)(this_00 + 0x28) + lVar11));
                              }
                            }
                            else {
                              lVar25 = 1;
                              uVar22 = 1;
                              if (uVar15 != 1) {
                                do {
                                  uVar16 = uVar22 + 1;
                                  if (prVar5 == (rglBody_part *)puVar20[uVar22]) goto LAB_00dfcfa5;
                                  lVar25 = (long)(int)uVar16;
                                  uVar22 = uVar16;
                                } while (uVar16 != uVar15);
                              }
                            }
                          }
                          for (pvVar6 = *(vector<rglBody_part*,std::allocator<rglBody_part*>> **)
                                         (pvVar24 + 0x18); pvVar24 + 0x18 != pvVar6;
                              pvVar6 = *(vector<rglBody_part*,std::allocator<rglBody_part*>> **)
                                        pvVar6) {
                            if (prVar5 == *(rglBody_part **)(pvVar6 + 0x10)) {
                              *(long *)(pvVar24 + 0x28) = *(long *)(pvVar24 + 0x28) + -1;
                              iVar28 = iVar28 + 1;
                              lVar19 = lVar19 + 0x50;
                              std::__detail::_List_node_base::_M_unhook();
                              ::operator_delete(pvVar6);
                              if (iVar28 <= iVar21) goto LAB_00dfcc01;
                              goto LAB_00dfccf5;
                            }
                          }
                        }
                        iVar28 = iVar28 + 1;
                        lVar19 = lVar19 + 0x50;
                      } while (iVar28 <= iVar21);
                    }
LAB_00dfccf5:
                    iVar29 = iVar29 + 1;
                    lVar11 = lVar11 + 8;
                  } while (iVar29 <= iVar23);
                }
                *(ulong *)(prVar5 + 0x14) = CONCAT44(local_a8[1],local_a8[0]);
                *(ulong *)(prVar5 + 0x1c) = CONCAT44(local_98[1],local_98[0]);
              }
LAB_00dfcd23:
              local_128 = local_128 + 1;
              local_148 = local_148 + 8;
            } while (local_128 < *(int *)(prVar4 + 0x58));
          }
        }
        else {
          iVar10 = (**(code **)(*(long *)prVar4 + 0x10))(prVar4);
          if (iVar10 != 4) {
            rglScene_map::relocate_body_part(this_00,prVar4);
          }
        }
        local_130 = local_130 + 1;
        lVar11 = *(long *)(this + 0x138);
      } while (local_130 < (ulong)(*(long *)(this + 0x140) - lVar11 >> 3));
    }
    if (bVar8) goto LAB_00dfcd7e;
  }
  else {
    if (this[0x158] == (rglStrategic_entity)0x0) {
      bVar8 = true;
      goto LAB_00dfc72f;
    }
    lVar11 = *(long *)(this + 0x150);
    _local_88 = get_rgl_vec((hkVector4f *)(lVar11 + 0x170));
    _local_78 = get_rgl_vec((hkVector4f *)(lVar11 + 0x180));
    _local_68 = get_rgl_vec((hkVector4f *)(lVar11 + 400));
    uStack_4c = 0x3f800000;
    local_58 = *(undefined4 *)(lVar11 + 0x1a0);
    uStack_54 = *(undefined4 *)(lVar11 + 0x1a4);
    uVar2 = *(undefined8 *)(lVar11 + 0x1a0);
    local_50 = *(undefined4 *)(lVar11 + 0x1a8);
    *(long *)(this + 0x88) = local_68;
    *(undefined8 *)(this + 0x98) = uVar2;
    *(ulong *)(this + 0xa0) = CONCAT44(0x3f800000,local_50);
    *(undefined1 (*) [16])(this + 0x68) = _local_88;
    *(undefined1 (*) [16])(this + 0x78) = _local_78;
    *(long *)(this + 0x90) = local_68._8_8_;
    rglMat3::apply_scale_local((rglMat3 *)(this + 0x68),(rglVec3 *)(this + 0x17c));
    lVar11 = *(long *)(this + 0x138);
    bVar8 = true;
    if (*(long *)(this + 0x140) - lVar11 >> 3 != 0) goto LAB_00dfc996;
LAB_00dfcd7e:
    if (this[0x158] != (rglStrategic_entity)0x0) goto LAB_00dfcd90;
  }
  if (((*(long *)(this + 0x150) != 0) && (rgl_physics_manager._48_8_ != 0)) &&
     (*(char *)(*(long *)(this + 0x150) + 0x15c) != '\x05')) {
    local_108._4_4_ = uStack_54;
    local_108._0_4_ = local_58;
    local_108._8_4_ = local_50;
    local_108._12_4_ = 0;
    getHkQuat(local_f8);
    fVar30 = *param_1;
    if ((fVar30 <= 0.0) ||
       ((this[0x172] != (rglStrategic_entity)0x0 && (this[0x171] == (rglStrategic_entity)0x0)))) {
      hkRotationf::set(local_e8,local_f8);
      local_b8 = local_108._0_8_;
      uStack_b0 = local_108._8_8_;
      hkpRigidBody::setTransform(*(hkTransformf **)(this + 0x150));
      phVar7 = *(hkpEntity **)(this + 0x150);
      hkpEntity::activate(phVar7);
      hkpMotion::setAngularVelocity
                ((hkpMotion *)(phVar7 + 0x150),(hkVector4f *)(g_vectorfConstants + 0x20));
      phVar7 = *(hkpEntity **)(this + 0x150);
      hkpEntity::activate(phVar7);
      hkpMotion::setLinearVelocity
                ((hkpMotion *)(phVar7 + 0x150),(hkVector4f *)(g_vectorfConstants + 0x20));
    }
    else {
      fVar31 = 40.0;
      if (0.025 <= fVar30) {
        fVar31 = 1.0 / fVar30;
      }
      hkpKeyFrameUtility::applyHardKeyFrame
                ((hkVector4f *)local_108,local_f8,fVar31,*(hkpRigidBody **)(this + 0x150));
    }
  }
LAB_00dfcd90:
  lVar11 = *(long *)(this + 0x310);
  if (lVar11 != 0) {
    uVar2 = *(undefined8 *)(this + 0xa0);
    *(undefined8 *)(lVar11 + 0x24) = *(undefined8 *)(this + 0x98);
    *(undefined8 *)(lVar11 + 0x2c) = uVar2;
  }
  plVar3 = *(long **)(this + 400);
  if (plVar3 != (long *)0x0) {
    if (*(code **)(*plVar3 + 0xc0) == rglEntity::reset_frame) {
      plVar3[0xd] = *(long *)(this + 0x68);
      plVar3[0xe] = *(long *)(this + 0x70);
      plVar3[0xf] = *(long *)(this + 0x78);
      plVar3[0x10] = *(long *)(this + 0x80);
      plVar3[0x11] = *(long *)(this + 0x88);
      plVar3[0x12] = *(long *)(this + 0x90);
      plVar3[0x13] = *(long *)(this + 0x98);
      lVar11 = *(long *)(this + 0xa0);
      *(undefined1 *)((long)plVar3 + 0x171) = 1;
      plVar3[0x14] = lVar11;
    }
    else {
      (**(code **)(*plVar3 + 0xc0))(plVar3,this + 0x68);
    }
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
LAB_00dfcf90:
  uVar15 = uVar15 + 1;
  goto LAB_00dfcea0;
}


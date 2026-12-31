// rglScene_map::relocate_body(rglBody_part*)  Linux 0xdf8ff0

/* rglScene_map::relocate_body(rglBody_part*) */

void __thiscall rglScene_map::relocate_body(rglScene_map *this,rglBody_part *param_1)

{
  ulong *puVar1;
  rglBody_part *prVar2;
  rglBody_part *prVar3;
  rglBody_part *prVar4;
  rglBody_part *prVar5;
  rglBody_part *prVar6;
  vector<rglBody_part*,std::allocator<rglBody_part*>> *pvVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  _List_node_base *p_Var11;
  int iVar12;
  int iVar13;
  ulong uVar14;
  ulong uVar15;
  int iVar16;
  int iVar17;
  long lVar18;
  ulong *puVar19;
  int iVar20;
  ulong uVar21;
  int iVar22;
  vector<rglBody_part*,std::allocator<rglBody_part*>> *pvVar23;
  long lVar24;
  ulong uVar25;
  long lVar26;
  int iVar27;
  long in_FS_OFFSET;
  float fVar28;
  int local_cc;
  long local_c8;
  long local_b8;
  int local_a0;
  int local_9c;
  long local_98;
  long local_88;
  int local_78;
  int local_74;
  long local_70;
  rglBody_part *local_60;
  int local_58 [4];
  int local_48 [2];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_1 == (rglBody_part *)0x0) {
LAB_00df99ca:
                    /* WARNING: Subroutine does not return */
    __assert_fail("body","/home/taleworlds/Develop/MBExp/Program/src/../../rgl/rglScene.h",0x36f,
                  "void rglScene_map::relocate_body(rglBody_part*)");
  }
  iVar9 = (**(code **)(*(long *)param_1 + 0x10))(param_1);
  if (iVar9 == 3) {
    local_70 = 0;
    local_74 = 0;
    if (0 < *(int *)(param_1 + 0x58)) {
      do {
        iVar9 = (**(code **)(**(long **)(*(long *)(param_1 + 0x50) + local_70) + 0x10))();
        if (iVar9 == 3) {
          prVar2 = *(rglBody_part **)(*(long *)(param_1 + 0x50) + local_70);
          if (prVar2 == (rglBody_part *)0x0) goto LAB_00df99ca;
          iVar9 = (**(code **)(*(long *)prVar2 + 0x10))(prVar2);
          if (iVar9 == 3) {
            local_88 = 0;
            local_78 = 0;
            if (0 < *(int *)(prVar2 + 0x58)) {
              do {
                iVar9 = (**(code **)(**(long **)(*(long *)(prVar2 + 0x50) + local_88) + 0x10))();
                if (iVar9 == 3) {
                  prVar3 = *(rglBody_part **)(*(long *)(prVar2 + 0x50) + local_88);
                  if (prVar3 == (rglBody_part *)0x0) goto LAB_00df99ca;
                  iVar9 = (**(code **)(*(long *)prVar3 + 0x10))(prVar3);
                  if (iVar9 == 3) {
                    local_98 = 0;
                    local_9c = 0;
                    if (0 < *(int *)(prVar3 + 0x58)) {
                      do {
                        iVar9 = (**(code **)(**(long **)(*(long *)(prVar3 + 0x50) + local_98) + 0x10
                                            ))();
                        if (iVar9 == 3) {
                          prVar4 = *(rglBody_part **)(*(long *)(prVar3 + 0x50) + local_98);
                          if (prVar4 == (rglBody_part *)0x0) goto LAB_00df99ca;
                          iVar9 = (**(code **)(*(long *)prVar4 + 0x10))(prVar4);
                          if (iVar9 == 3) {
                            local_b8 = 0;
                            local_a0 = 0;
                            if (0 < *(int *)(prVar4 + 0x58)) {
                              do {
                                iVar9 = (**(code **)(**(long **)(*(long *)(prVar4 + 0x50) + local_b8
                                                                ) + 0x10))();
                                if (iVar9 == 3) {
                                  prVar5 = *(rglBody_part **)(*(long *)(prVar4 + 0x50) + local_b8);
                                  if (prVar5 == (rglBody_part *)0x0) goto LAB_00df99ca;
                                  iVar9 = (**(code **)(*(long *)prVar5 + 0x10))(prVar5);
                                  if (iVar9 == 3) {
                                    local_c8 = 0;
                                    local_cc = 0;
                                    if (0 < *(int *)(prVar5 + 0x58)) {
                                      do {
                                        iVar9 = (**(code **)(**(long **)(*(long *)(prVar5 + 0x50) +
                                                                        local_c8) + 0x10))();
                                        if (iVar9 == 3) {
                                          relocate_body(this,*(rglBody_part **)
                                                              (*(long *)(prVar5 + 0x50) + local_c8))
                                          ;
                                        }
                                        else {
                                          prVar6 = *(rglBody_part **)
                                                    (*(long *)(prVar5 + 0x50) + local_c8);
                                          lVar10 = (**(code **)(*(long *)prVar6 + 0x58))(prVar6);
                                          lVar18 = 0;
                                          do {
                                            fVar28 = (*(float *)(lVar10 + lVar18) -
                                                     *(float *)(this + lVar18 + 0x10)) /
                                                     *(float *)(this + lVar18 + 0x20);
                                            if (fVar28 <= 0.0) {
                                              *(undefined4 *)((long)local_58 + lVar18) = 0;
                                            }
                                            else {
                                              iVar9 = *(int *)(this + lVar18 + 8) + -1;
                                              if (fVar28 < (float)iVar9) {
                                                iVar9 = (int)fVar28 + 1;
                                              }
                                              *(int *)((long)local_58 + lVar18) = iVar9;
                                            }
                                            lVar18 = lVar18 + 4;
                                          } while (lVar18 != 8);
                                          lVar10 = (**(code **)(*(long *)prVar6 + 0x60))(prVar6);
                                          iVar9 = local_58[0];
                                          lVar18 = 0;
                                          do {
                                            fVar28 = (*(float *)(lVar10 + lVar18) -
                                                     *(float *)(this + lVar18 + 0x10)) /
                                                     *(float *)(this + lVar18 + 0x20);
                                            if (fVar28 <= 0.0) {
                                              *(undefined4 *)((long)local_48 + lVar18) = 0;
                                            }
                                            else {
                                              iVar12 = *(int *)(this + lVar18 + 8) + -1;
                                              if (fVar28 < (float)iVar12) {
                                                iVar12 = (int)fVar28 + 1;
                                              }
                                              *(int *)((long)local_48 + lVar18) = iVar12;
                                            }
                                            iVar12 = local_48[0];
                                            lVar18 = lVar18 + 4;
                                          } while (lVar18 != 8);
                                          iVar27 = *(int *)(prVar6 + 0x14);
                                          iVar16 = local_58[1];
                                          if (local_58[0] == iVar27) {
                                            if (local_58[1] == *(int *)(prVar6 + 0x18)) {
                                              iVar20 = *(int *)(prVar6 + 0x20);
                                              iVar22 = *(int *)(prVar6 + 0x1c);
                                              if (local_48[0] == *(int *)(prVar6 + 0x1c)) {
                                                if (local_48[1] == iVar20) goto LAB_00df95fe;
                                                iVar22 = local_48[0];
                                              }
                                            }
                                            else {
                                              iVar20 = *(int *)(prVar6 + 0x20);
                                              iVar16 = *(int *)(prVar6 + 0x18);
                                              iVar22 = *(int *)(prVar6 + 0x1c);
                                            }
                                          }
                                          else {
                                            iVar20 = *(int *)(prVar6 + 0x20);
                                            iVar16 = *(int *)(prVar6 + 0x18);
                                            iVar22 = *(int *)(prVar6 + 0x1c);
                                          }
                                          if (local_58[0] <= iVar27) {
                                            iVar27 = local_58[0];
                                          }
                                          if (local_58[1] <= iVar16) {
                                            iVar16 = local_58[1];
                                          }
                                          if (iVar22 <= local_48[0]) {
                                            iVar22 = local_48[0];
                                          }
                                          if (iVar20 <= local_48[1]) {
                                            iVar20 = local_48[1];
                                          }
                                          if (iVar27 <= iVar22) {
                                            lVar18 = (long)iVar27 << 3;
                                            lVar10 = (long)iVar16 * 0x50;
                                            iVar8 = iVar16;
joined_r0x00df949e:
                                            do {
                                              if (iVar8 <= iVar20) {
                                                if ((((iVar27 < *(int *)(prVar6 + 0x14)) ||
                                                     (*(int *)(prVar6 + 0x1c) < iVar27)) ||
                                                    (iVar8 < *(int *)(prVar6 + 0x18))) ||
                                                   (*(int *)(prVar6 + 0x20) < iVar8)) {
                                                  if (((iVar27 <= iVar12) && (iVar9 <= iVar27)) &&
                                                     ((local_58[1] <= iVar8 &&
                                                      (iVar8 <= local_48[1])))) {
                                                    uVar14 = 0;
                                                    pvVar23 = (
                                                  vector<rglBody_part*,std::allocator<rglBody_part*>>
                                                  *)(lVar10 + *(long *)(*(long *)(this + 0x28) +
                                                                       lVar18));
                                                  puVar19 = *(ulong **)(pvVar23 + 8);
                                                  lVar24 = *(long *)pvVar23;
                                                  uVar21 = (long)puVar19 - lVar24 >> 3;
LAB_00df9658:
                                                  iVar13 = (int)uVar14;
                                                  local_60 = prVar6;
                                                  if (uVar21 == uVar14) {
                                                    if (*(ulong **)(pvVar23 + 0x10) == puVar19) {
                                                      std::
                                                  vector<rglBody_part*,std::allocator<rglBody_part*>>
                                                  ::_M_emplace_back_aux<rglBody_part*const&>
                                                            (pvVar23,&local_60);
                                                  }
                                                  else {
                                                    lVar24 = 0;
                                                    if (puVar19 != (ulong *)0x0) {
                                                      *puVar19 = (ulong)prVar6;
                                                      lVar24 = *(long *)(pvVar23 + 8);
                                                    }
                                                    *(long *)(pvVar23 + 8) = lVar24 + 8;
                                                  }
                                                  }
                                                  else {
                                                    if (*(rglBody_part **)(lVar24 + uVar14 * 8) <=
                                                        prVar6) goto LAB_00df9740;
                                                    uVar14 = uVar21 + 1;
                                                    if (uVar21 < uVar14) {
                                                      std::
                                                  vector<rglBody_part*,std::allocator<rglBody_part*>>
                                                  ::_M_default_append(pvVar23,1);
                                                  puVar19 = *(ulong **)(pvVar23 + 8);
                                                  lVar24 = *(long *)pvVar23;
                                                  }
                                                  else if (uVar14 < uVar21) {
                                                    puVar19 = (ulong *)(lVar24 + uVar14 * 8);
                                                    *(ulong **)(pvVar23 + 8) = puVar19;
                                                  }
                                                  iVar17 = (int)((long)puVar19 - lVar24 >> 3) + -1;
                                                  if (iVar13 < iVar17) {
                                                    lVar26 = (long)iVar17 << 3;
                                                    do {
                                                      iVar17 = iVar17 + -1;
                                                      *(undefined8 *)(lVar24 + lVar26) =
                                                           *(undefined8 *)(lVar24 + -8 + lVar26);
                                                      lVar26 = lVar26 + -8;
                                                      lVar24 = *(long *)pvVar23;
                                                    } while (iVar13 < iVar17);
                                                  }
                                                  *(rglBody_part **)(lVar24 + (long)iVar13 * 8) =
                                                       local_60;
                                                  }
                                                  p_Var11 = ::operator_new(0x18);
                                                  *(undefined8 *)p_Var11 = 0;
                                                  *(undefined8 *)(p_Var11 + 8) = 0;
                                                  *(rglBody_part **)(p_Var11 + 0x10) = local_60;
                                                  std::__detail::_List_node_base::_M_hook(p_Var11);
                                                  *(long *)(pvVar23 + 0x28) =
                                                       *(long *)(pvVar23 + 0x28) + 1;
                                                  }
                                                }
                                                else if (((iVar27 < iVar9) || (iVar12 < iVar27)) ||
                                                        ((iVar8 < local_58[1] ||
                                                         (local_48[1] < iVar8)))) {
                                                  pvVar23 = (
                                                  vector<rglBody_part*,std::allocator<rglBody_part*>>
                                                  *)(lVar10 + *(long *)(*(long *)(this + 0x28) +
                                                                       lVar18));
                                                  puVar19 = *(ulong **)pvVar23;
                                                  uVar14 = *(long *)(pvVar23 + 8) - (long)puVar19 >>
                                                           3;
                                                  if (uVar14 != 0) {
                                                    if (prVar6 == (rglBody_part *)*puVar19) {
                                                      uVar21 = 0;
                                                      lVar24 = 0;
LAB_00df9755:
                                                      uVar15 = uVar14 - 1;
                                                      lVar26 = (lVar24 + 1U) * 8;
                                                      uVar25 = lVar24 + 1U;
                                                      if (uVar21 < uVar15) {
                                                        while( true ) {
                                                          puVar1 = (ulong *)((long)puVar19 + lVar26)
                                                          ;
                                                          lVar26 = lVar26 + 8;
                                                          puVar19[uVar21] = *puVar1;
                                                          puVar19 = *(ulong **)pvVar23;
                                                          uVar14 = *(long *)(pvVar23 + 8) -
                                                                   (long)puVar19 >> 3;
                                                          uVar15 = uVar14 - 1;
                                                          if (uVar15 <= uVar25) break;
                                                          uVar21 = uVar25;
                                                          uVar25 = uVar25 + 1;
                                                        }
                                                      }
                                                      if (uVar14 < uVar15) {
                                                        std::
                                                  vector<rglBody_part*,std::allocator<rglBody_part*>>
                                                  ::_M_default_append(pvVar23,0xffffffffffffffff);
                                                  pvVar23 = (
                                                  vector<rglBody_part*,std::allocator<rglBody_part*>>
                                                  *)(lVar10 + *(long *)(*(long *)(this + 0x28) +
                                                                       lVar18));
                                                  }
                                                  else {
                                                    if (uVar15 < uVar14) {
                                                      *(ulong **)(pvVar23 + 8) = puVar19 + uVar15;
                                                    }
                                                    pvVar23 = (
                                                  vector<rglBody_part*,std::allocator<rglBody_part*>>
                                                  *)(lVar10 + *(long *)(*(long *)(this + 0x28) +
                                                                       lVar18));
                                                  }
                                                  }
                                                  else {
                                                    lVar24 = 1;
                                                    uVar21 = 1;
                                                    if (uVar14 != 1) {
                                                      do {
                                                        uVar15 = uVar21 + 1;
                                                        if (prVar6 == (rglBody_part *)
                                                                      puVar19[uVar21])
                                                        goto LAB_00df9755;
                                                        lVar24 = (long)(int)uVar15;
                                                        uVar21 = uVar15;
                                                      } while (uVar15 != uVar14);
                                                    }
                                                  }
                                                  }
                                                  for (pvVar7 = *(
                                                  vector<rglBody_part*,std::allocator<rglBody_part*>>
                                                  **)(pvVar23 + 0x18); pvVar23 + 0x18 != pvVar7;
                                                  pvVar7 = *(
                                                  vector<rglBody_part*,std::allocator<rglBody_part*>>
                                                  **)pvVar7) {
                                                    if (prVar6 == *(rglBody_part **)(pvVar7 + 0x10))
                                                    {
                                                      *(long *)(pvVar23 + 0x28) =
                                                           *(long *)(pvVar23 + 0x28) + -1;
                                                      std::__detail::_List_node_base::_M_unhook();
                                                      ::operator_delete(pvVar7);
                                                      lVar10 = lVar10 + 0x50;
                                                      iVar8 = iVar8 + 1;
                                                      goto joined_r0x00df949e;
                                                    }
                                                  }
                                                }
                                                lVar10 = lVar10 + 0x50;
                                                iVar8 = iVar8 + 1;
                                                goto joined_r0x00df949e;
                                              }
                                              iVar27 = iVar27 + 1;
                                              lVar18 = lVar18 + 8;
                                              lVar10 = (long)iVar16 * 0x50;
                                              iVar8 = iVar16;
                                            } while (iVar27 <= iVar22);
                                          }
                                          *(ulong *)(prVar6 + 0x14) =
                                               CONCAT44(local_58[1],local_58[0]);
                                          *(ulong *)(prVar6 + 0x1c) =
                                               CONCAT44(local_48[1],local_48[0]);
                                        }
LAB_00df95fe:
                                        local_cc = local_cc + 1;
                                        local_c8 = local_c8 + 8;
                                      } while (local_cc < *(int *)(prVar5 + 0x58));
                                    }
                                  }
                                  else {
                                    iVar9 = (**(code **)(*(long *)prVar5 + 0x10))(prVar5);
                                    if (iVar9 != 4) {
                                      relocate_body_part(this,prVar5);
                                    }
                                  }
                                }
                                else {
                                  relocate_body_part(this,*(rglBody_part **)
                                                           (*(long *)(prVar4 + 0x50) + local_b8));
                                }
                                local_a0 = local_a0 + 1;
                                local_b8 = local_b8 + 8;
                              } while (local_a0 < *(int *)(prVar4 + 0x58));
                            }
                          }
                          else {
                            iVar9 = (**(code **)(*(long *)prVar4 + 0x10))(prVar4);
                            if (iVar9 != 4) {
                              relocate_body_part(this,prVar4);
                            }
                          }
                        }
                        else {
                          relocate_body_part(this,*(rglBody_part **)
                                                   (*(long *)(prVar3 + 0x50) + local_98));
                        }
                        local_9c = local_9c + 1;
                        local_98 = local_98 + 8;
                      } while (local_9c < *(int *)(prVar3 + 0x58));
                    }
                  }
                  else {
                    iVar9 = (**(code **)(*(long *)prVar3 + 0x10))(prVar3);
                    if (iVar9 != 4) {
                      relocate_body_part(this,prVar3);
                    }
                  }
                }
                else {
                  relocate_body_part(this,*(rglBody_part **)(*(long *)(prVar2 + 0x50) + local_88));
                }
                local_78 = local_78 + 1;
                local_88 = local_88 + 8;
              } while (local_78 < *(int *)(prVar2 + 0x58));
            }
          }
          else {
            iVar9 = (**(code **)(*(long *)prVar2 + 0x10))(prVar2);
            if (iVar9 != 4) {
              relocate_body_part(this,prVar2);
            }
          }
        }
        else {
          relocate_body_part(this,*(rglBody_part **)(*(long *)(param_1 + 0x50) + local_70));
        }
        local_74 = local_74 + 1;
        local_70 = local_70 + 8;
      } while (local_74 < *(int *)(param_1 + 0x58));
    }
  }
  else {
    iVar9 = (**(code **)(*(long *)param_1 + 0x10))(param_1);
    if (iVar9 != 4) {
      relocate_body_part(this,param_1);
    }
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
LAB_00df9740:
  uVar14 = uVar14 + 1;
  goto LAB_00df9658;
}


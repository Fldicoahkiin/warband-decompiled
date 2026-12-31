// rglScene::tick(float)  Linux 0xe02f40

/* rglScene::tick(float) */

void __thiscall rglScene::tick(rglScene *this,float param_1)

{
  int iVar1;
  rglEntity *prVar2;
  long *plVar3;
  long *plVar4;
  rglParticle_system *this_00;
  char cVar5;
  long *plVar6;
  rglEntity **pprVar7;
  long lVar8;
  _List_node_base *p_Var9;
  long *plVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  int iVar13;
  int iVar14;
  long lVar15;
  long lVar16;
  long *plVar17;
  rglEntity **pprVar18;
  long lVar19;
  int iVar20;
  long in_FS_OFFSET;
  float fVar21;
  float fVar22;
  float fVar23;
  long *local_d8;
  float local_9c;
  int local_98 [4];
  float local_88 [4];
  float local_78;
  float fStack_74;
  float local_70;
  undefined4 uStack_6c;
  float local_68;
  float fStack_64;
  float local_60;
  undefined4 uStack_5c;
  long local_58;
  long local_50;
  long local_40;
  
  pprVar18 = *(rglEntity ***)(this + 0xf8);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  pprVar7 = *(rglEntity ***)(this + 0x100);
  local_9c = param_1;
  if (pprVar18 < pprVar7) {
    do {
      prVar2 = *pprVar18;
      if (*(code **)(*(long *)prVar2 + 0x20) == rglEntity::start) {
        plVar6 = *(long **)(prVar2 + 0xa8);
        lVar16 = *(long *)(prVar2 + 0x68);
        *(long *)(prVar2 + 0x30) = *(long *)(prVar2 + 0x70);
        *(long *)(prVar2 + 0x28) = lVar16;
        *(long *)(prVar2 + 0x38) = *(long *)(prVar2 + 0x78);
        *(long *)(prVar2 + 0x40) = *(long *)(prVar2 + 0x80);
        *(long *)(prVar2 + 0x48) = *(long *)(prVar2 + 0x88);
        *(long *)(prVar2 + 0x50) = *(long *)(prVar2 + 0x90);
        *(long *)(prVar2 + 0x58) = *(long *)(prVar2 + 0x98);
        *(long *)(prVar2 + 0x60) = *(long *)(prVar2 + 0xa0);
        if (plVar6 == (long *)0x0) {
          *(long *)(prVar2 + 0xb0) = *(long *)(prVar2 + 0x98);
          *(long *)(prVar2 + 0xb8) = *(long *)(prVar2 + 0xa0);
          *(long *)(prVar2 + 0xc0) = *(long *)(prVar2 + 0x98);
          *(long *)(prVar2 + 200) = *(long *)(prVar2 + 0xa0);
        }
        else {
          if (*(float *)(prVar2 + 0x17c) == 1.0) {
            fVar21 = *(float *)(prVar2 + 0x180);
            fVar22 = *(float *)(prVar2 + 0x184);
            if ((fVar21 != 1.0) || (fVar22 != 1.0)) goto LAB_00e03034;
            (**(code **)(*plVar6 + 0x48))(plVar6,prVar2 + 0x68);
          }
          else {
            fVar22 = *(float *)(prVar2 + 0x184);
            fVar21 = *(float *)(prVar2 + 0x180);
LAB_00e03034:
            fVar23 = 1.0 / *(float *)(prVar2 + 0x17c);
            local_88[0] = (float)lVar16;
            local_58 = *(long *)(prVar2 + 0x98);
            fVar21 = 1.0 / fVar21;
            local_50 = *(long *)(prVar2 + 0xa0);
            fVar22 = 1.0 / fVar22;
            local_88[2] = (float)*(long *)(prVar2 + 0x70);
            local_70 = (float)*(long *)(prVar2 + 0x80);
            local_88[3] = (float)((ulong)*(long *)(prVar2 + 0x70) >> 0x20);
            local_88[2] = fVar23 * local_88[2];
            local_78 = (float)*(long *)(prVar2 + 0x78);
            local_88[1] = (float)((ulong)lVar16 >> 0x20);
            _local_70 = CONCAT44((int)((ulong)*(long *)(prVar2 + 0x80) >> 0x20),fVar21 * local_70);
            local_68 = (float)*(long *)(prVar2 + 0x88);
            fStack_74 = (float)((ulong)*(long *)(prVar2 + 0x78) >> 0x20);
            local_88[1] = local_88[1] * fVar23;
            local_88[0] = local_88[0] * fVar23;
            fStack_64 = (float)((ulong)*(long *)(prVar2 + 0x88) >> 0x20);
            _local_78 = CONCAT44(fStack_74 * fVar21,local_78 * fVar21);
            local_60 = (float)*(long *)(prVar2 + 0x90);
            _local_68 = CONCAT44(fStack_64 * fVar22,local_68 * fVar22);
            _local_60 = CONCAT44((int)((ulong)*(long *)(prVar2 + 0x90) >> 0x20),fVar22 * local_60);
            (**(code **)(*plVar6 + 0x48))(plVar6,local_88);
          }
          plVar6 = (long *)(**(code **)(**(long **)(prVar2 + 0xa8) + 0x58))();
          lVar16 = *plVar6;
          *(long *)(prVar2 + 0xb8) = plVar6[1];
          *(long *)(prVar2 + 0xb0) = lVar16;
          plVar6 = (long *)(**(code **)(**(long **)(prVar2 + 0xa8) + 0x60))();
          lVar16 = *plVar6;
          *(long *)(prVar2 + 200) = plVar6[1];
          *(long *)(prVar2 + 0xc0) = lVar16;
        }
      }
      else {
        (**(code **)(*(long *)prVar2 + 0x20))(prVar2);
      }
      puVar11 = *(undefined8 **)(this + 0xe8);
      if (puVar11 == *(undefined8 **)(this + 0xf0)) {
        std::vector<rglEntity*,std::allocator<rglEntity*>>::_M_emplace_back_aux<rglEntity*const&>
                  ((vector<rglEntity*,std::allocator<rglEntity*>> *)(this + 0xe0),pprVar18);
      }
      else {
        lVar16 = 0;
        if (puVar11 != (undefined8 *)0x0) {
          *puVar11 = *pprVar18;
          lVar16 = *(long *)(this + 0xe8);
        }
        *(long *)(this + 0xe8) = lVar16 + 8;
      }
      pprVar7 = *(rglEntity ***)(this + 0x100);
      pprVar18 = pprVar18 + 1;
    } while (pprVar18 < pprVar7);
    pprVar18 = *(rglEntity ***)(this + 0xf8);
  }
  if ((long)pprVar7 - (long)pprVar18 >> 3 != 0) {
    *(rglEntity ***)(this + 0x100) = pprVar18;
  }
  plVar6 = *(long **)(this + 0xe0);
  if (plVar6 < *(long **)(this + 0xe8)) {
    do {
      plVar17 = (long *)*plVar6;
      plVar6 = plVar6 + 1;
      (**(code **)(*plVar17 + 0x48))(plVar17,&local_9c);
    } while (plVar6 < *(long **)(this + 0xe8));
    plVar6 = *(long **)(this + 0xe0);
    if (plVar6 < *(long **)(this + 0xe8)) {
      do {
        plVar17 = (long *)*plVar6;
        plVar6 = plVar6 + 1;
        (**(code **)(*plVar17 + 0x40))(local_9c);
      } while (plVar6 < *(long **)(this + 0xe8));
      local_d8 = *(long **)(this + 0xe0);
      if (local_d8 < *(long **)(this + 0xe8)) {
        do {
          cVar5 = (**(code **)(*(long *)*local_d8 + 0x68))();
          if (cVar5 != '\0') {
            plVar6 = (long *)*local_d8;
            plVar17 = (long *)plVar6[4];
            if (plVar17 != (long *)0x0) {
              plVar10 = plVar17;
              do {
                plVar3 = (long *)plVar10[1];
                plVar4 = (long *)plVar3[1];
                lVar16 = *plVar3;
                if (plVar4 == (long *)0x0) {
                  *(long *)((long)*(int *)((long)plVar10 + 0x14) * 0x50 +
                            *(long *)(*(long *)(this + 0x28) + (long)(int)plVar10[2] * 8) + 0x48) =
                       lVar16;
                }
                else {
                  *plVar4 = lVar16;
                  lVar16 = *plVar3;
                }
                if (lVar16 != 0) {
                  *(long **)(lVar16 + 8) = plVar4;
                }
                *plVar3 = *(long *)(this + 0x50);
                *(long **)(this + 0x50) = plVar3;
                plVar10 = (long *)*plVar10;
              } while (plVar10 != (long *)0x0);
              plVar6[4] = 0;
              for (plVar6 = plVar17; (long *)*plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
              }
              *plVar6 = *(long *)(this + 0x78);
              *(long **)(this + 0x78) = plVar17;
              plVar6 = (long *)*local_d8;
            }
            lVar16 = *plVar6;
            if (*(code **)(lVar16 + 0x88) == rglEntity::box_min) {
              plVar17 = plVar6 + 0x16;
            }
            else {
              plVar17 = (long *)(**(code **)(lVar16 + 0x88))(plVar6);
              lVar16 = *plVar6;
            }
            lVar15 = 0;
            do {
              fVar21 = (*(float *)((long)plVar17 + lVar15) - *(float *)(this + lVar15 + 0x10)) /
                       *(float *)(this + lVar15 + 0x20);
              if (fVar21 <= 0.0) {
                *(undefined4 *)((long)local_98 + lVar15) = 0;
              }
              else {
                iVar13 = *(int *)(this + lVar15 + 8) + -1;
                if (fVar21 < (float)iVar13) {
                  iVar13 = (int)fVar21 + 1;
                }
                *(int *)((long)local_98 + lVar15) = iVar13;
              }
              lVar15 = lVar15 + 4;
            } while (lVar15 != 8);
            if (*(code **)(lVar16 + 0x80) == rglEntity::box_max) {
              plVar17 = plVar6 + 0x18;
            }
            else {
              plVar17 = (long *)(**(code **)(lVar16 + 0x80))(plVar6);
            }
            iVar13 = local_98[1];
            lVar16 = 0;
            do {
              fVar21 = (*(float *)((long)plVar17 + lVar16) - *(float *)(this + lVar16 + 0x10)) /
                       *(float *)(this + lVar16 + 0x20);
              if (fVar21 <= 0.0) {
                *(undefined4 *)((long)local_88 + lVar16) = 0;
              }
              else {
                iVar14 = *(int *)(this + lVar16 + 8) + -1;
                if (fVar21 < (float)iVar14) {
                  iVar14 = (int)fVar21 + 1;
                }
                *(int *)((long)local_88 + lVar16) = iVar14;
              }
              lVar16 = lVar16 + 4;
            } while (lVar16 != 8);
            fVar21 = local_88[0];
            if (local_98[0] <= (int)local_88[0]) {
              lVar15 = (long)local_98[1];
              fVar22 = local_88[1];
              lVar16 = (long)local_98[0] * 8;
              iVar14 = local_98[0];
              do {
                if (iVar13 <= (int)fVar22) {
                  lVar19 = lVar15 * 0x50;
                  iVar20 = iVar13;
                  do {
                    puVar11 = *(undefined8 **)(this + 0x50);
                    if (puVar11 == (undefined8 *)0x0) {
                      if (0x550000000000000 < (ulong)(long)*(int *)(this + 0x48)) goto LAB_00e037f3;
                      puVar11 = operator_new__((long)*(int *)(this + 0x48) * 0x18);
                      p_Var9 = ::operator_new(0x18);
                      *(undefined8 *)p_Var9 = 0;
                      *(undefined8 *)(p_Var9 + 8) = 0;
                      *(undefined8 **)(p_Var9 + 0x10) = puVar11;
                      std::__detail::_List_node_base::_M_hook(p_Var9);
                      iVar1 = *(int *)(this + 0x48);
                      *(long *)(this + 0x40) = *(long *)(this + 0x40) + 1;
                      if (1 < iVar1) {
                        puVar12 = puVar11 + 3;
                        do {
                          puVar12[-3] = puVar12;
                          puVar12 = puVar12 + 3;
                        } while (puVar12 != puVar11 + (ulong)(iVar1 - 2) * 3 + 6);
                      }
                      puVar11[(long)iVar1 * 3 + -3] = 0;
                    }
                    plVar17 = (long *)(lVar16 + *(long *)(this + 0x28));
                    *(undefined8 *)(this + 0x50) = *puVar11;
                    puVar11[2] = plVar6;
                    puVar11[1] = 0;
                    *puVar11 = *(undefined8 *)(*plVar17 + 0x48 + lVar19);
                    lVar8 = lVar19 + *plVar17;
                    if (*(long *)(lVar8 + 0x48) != 0) {
                      *(undefined8 **)(*(long *)(lVar8 + 0x48) + 8) = puVar11;
                      lVar8 = lVar19 + *plVar17;
                    }
                    *(undefined8 **)(lVar8 + 0x48) = puVar11;
                    plVar17 = *(long **)(this + 0x78);
                    if (plVar17 == (long *)0x0) {
                      if (0x550000000000000 < (ulong)(long)*(int *)(this + 0x70)) {
LAB_00e037f3:
                    /* WARNING: Subroutine does not return */
                        __cxa_throw_bad_array_new_length();
                      }
                      plVar17 = operator_new__((long)*(int *)(this + 0x70) * 0x18);
                      p_Var9 = ::operator_new(0x18);
                      *(undefined8 *)p_Var9 = 0;
                      *(undefined8 *)(p_Var9 + 8) = 0;
                      *(long **)(p_Var9 + 0x10) = plVar17;
                      std::__detail::_List_node_base::_M_hook(p_Var9);
                      iVar1 = *(int *)(this + 0x70);
                      *(long *)(this + 0x68) = *(long *)(this + 0x68) + 1;
                      if (1 < iVar1) {
                        plVar10 = plVar17 + 3;
                        do {
                          plVar10[-3] = (long)plVar10;
                          plVar10 = plVar10 + 3;
                        } while (plVar17 + (ulong)(iVar1 - 2) * 3 + 6 != plVar10);
                      }
                      plVar17[(long)iVar1 * 3 + -3] = 0;
                    }
                    lVar19 = lVar19 + 0x50;
                    *(long *)(this + 0x78) = *plVar17;
                    lVar8 = plVar6[4];
                    *(int *)((long)plVar17 + 0x14) = iVar20;
                    iVar20 = iVar20 + 1;
                    plVar17[1] = (long)puVar11;
                    *(int *)(plVar17 + 2) = iVar14;
                    *plVar17 = lVar8;
                    plVar6[4] = (long)plVar17;
                  } while (iVar20 <= (int)fVar22);
                }
                iVar14 = iVar14 + 1;
                lVar16 = lVar16 + 8;
              } while (iVar14 <= (int)fVar21);
            }
          }
          local_d8 = local_d8 + 1;
        } while (local_d8 < *(long **)(this + 0xe8));
      }
    }
  }
  puVar11 = *(undefined8 **)(this + 0x3d0);
  if (puVar11 < *(undefined8 **)(this + 0x3d8)) {
    do {
      this_00 = (rglParticle_system *)*puVar11;
      puVar11 = puVar11 + 1;
      rglParticle_system::tick(this_00,&local_9c,(rglMatrix_frame *)(this_00 + 0x108));
    } while (puVar11 < *(undefined8 **)(this + 0x3d8));
  }
  remove_finished_particle_systems(this);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// rglScene::insert_manifold(rglManifold*)  Linux 0xf1b0e0

/* rglScene::insert_manifold(rglManifold*) */

void __thiscall rglScene::insert_manifold(rglScene *this,rglManifold *param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  int iVar3;
  rglBody_part *prVar4;
  long lVar5;
  _List_node_base *p_Var6;
  void *pvVar7;
  void *pvVar8;
  undefined8 *puVar9;
  int *piVar10;
  int iVar11;
  long lVar12;
  ulong *puVar13;
  ulong uVar14;
  rglBody_part *prVar15;
  size_t sVar16;
  int iVar17;
  vector<rglBody_part*,std::allocator<rglBody_part*>> *pvVar18;
  long lVar19;
  rglBody_part *prVar20;
  void *pvVar21;
  long lVar22;
  long lVar23;
  ulong uVar24;
  int *piVar25;
  long in_FS_OFFSET;
  float fVar26;
  long extraout_XMM1_Qa;
  long extraout_XMM1_Qa_00;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  long local_e8;
  ulong local_c0;
  long local_b8;
  long local_b0;
  int local_a8;
  int local_a4;
  ulong local_90;
  rglBody_part *local_70;
  rglBody_part *local_68;
  rglBody_part *local_60;
  int local_58 [4];
  int local_48 [2];
  long local_40;
  
  puVar9 = *(undefined8 **)(this + 0x130);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (puVar9 != (undefined8 *)0x0) {
    if ((void *)puVar9[9] != (void *)0x0) {
      ::operator_delete((void *)puVar9[9]);
    }
    if ((void *)puVar9[6] != (void *)0x0) {
      ::operator_delete((void *)puVar9[6]);
    }
    if ((void *)puVar9[3] != (void *)0x0) {
      ::operator_delete((void *)puVar9[3]);
    }
    if ((void *)*puVar9 != (void *)0x0) {
      ::operator_delete((void *)*puVar9);
    }
    ::operator_delete(puVar9);
  }
  lVar5 = *(long *)(param_1 + 0x18);
  *(rglManifold **)(this + 0x130) = param_1;
  if ((*(long *)(param_1 + 0x20) - lVar5 >> 4) * -0x71c71c71c71c71c7 == 0) {
    uVar14 = 0;
    lVar12 = *(long *)param_1;
    lVar19 = (*(long *)(param_1 + 8) - lVar12 >> 2) * -0x71c71c71c71c71c7;
    if (lVar19 == 0) goto LAB_00f1c11e;
LAB_00f1c03a:
    lVar22 = lVar12;
    do {
      *(undefined4 *)(lVar22 + 0x10) = 0;
      *(undefined4 *)(lVar22 + 0x14) = 0;
      lVar23 = lVar22 + 0x24;
      *(undefined4 *)(lVar22 + 0x18) = 0;
      lVar22 = lVar23;
    } while (lVar23 != lVar12 + lVar19 * 0x24);
    if (uVar14 != 0) goto LAB_00f1b96f;
  }
  else {
    local_b0 = 0;
    local_c0 = 0;
    do {
      prVar4 = ::operator_new(0x128);
      *(undefined4 *)(prVar4 + 8) = 0xffffffff;
      *(undefined4 *)(prVar4 + 0xc) = 8;
      *(undefined4 *)(prVar4 + 0x10) = 0xffffffff;
      *(undefined4 *)(prVar4 + 0x14) = 100000000;
      piVar10 = (int *)(local_b0 + *(long *)(param_1 + 0x18));
      *(undefined4 *)(prVar4 + 0x18) = 100000000;
      *(undefined4 *)(prVar4 + 0x1c) = 0xfa0a1f00;
      *(undefined4 *)(prVar4 + 0x20) = 0xfa0a1f00;
      *(undefined4 *)(prVar4 + 0x30) = 0;
      *(undefined4 *)(prVar4 + 0x34) = 0;
      *(undefined4 *)(prVar4 + 0x38) = 0;
      *(undefined4 *)(prVar4 + 0x40) = 0;
      *(undefined4 *)(prVar4 + 0x44) = 0;
      *(undefined4 *)(prVar4 + 0x48) = 0;
      *(long *)(prVar4 + 0x28) = 0;
      *(undefined ***)prVar4 = &PTR__rglQuad_01419ad8;
      *(undefined4 *)(prVar4 + 0x124) = 0xffffffff;
      iVar3 = *piVar10;
      *(int *)(prVar4 + 0x120) = iVar3;
      if (iVar3 < 1) {
        iVar3 = piVar10[0x1a];
        *(undefined4 *)(prVar4 + 8) = (undefined4)local_c0;
        *(int *)(prVar4 + 0xc) = iVar3;
      }
      else {
        lVar5 = *(long *)param_1;
        lVar12 = 0;
        do {
          lVar19 = (long)*(int *)((long)piVar10 + lVar12 + 4);
          uVar1 = *(undefined8 *)(lVar5 + lVar19 * 0x24);
          *(undefined8 *)(prVar4 + lVar12 * 4 + 0x98) = *(undefined8 *)(lVar5 + 8 + lVar19 * 0x24);
          *(undefined8 *)(prVar4 + lVar12 * 4 + 0x90) = uVar1;
          lVar12 = lVar12 + 4;
        } while (lVar12 != (ulong)(iVar3 - 1) * 4 + 4);
        iVar17 = piVar10[0x1a];
        *(undefined4 *)(prVar4 + 8) = (undefined4)local_c0;
        *(int *)(prVar4 + 0xc) = iVar17;
        prVar15 = prVar4 + 0x90;
        do {
          prVar20 = prVar15 + 0x10;
          fVar30 = *(float *)prVar15 * 0.0;
          fVar28 = *(float *)(prVar15 + 4) * 0.0;
          fVar26 = *(float *)(prVar15 + 8) * 0.0;
          *(ulong *)(prVar15 + -0x40) =
               CONCAT44(fVar26 + *(float *)(prVar15 + 4) + fVar30 + 0.0,
                        *(float *)prVar15 + fVar28 + fVar26 + 0.0);
          local_90 = local_90 & 0xffffffff00000000 |
                     (ulong)(uint)(*(float *)(prVar15 + 8) + fVar28 + fVar30 + 0.0);
          *(ulong *)(prVar15 + -0x38) = local_90;
          prVar15 = prVar20;
        } while (prVar20 != prVar4 + ((ulong)(iVar3 - 1) + 10) * 0x10);
      }
      fVar32 = *(float *)(prVar4 + 0x78) - *(float *)(prVar4 + 0x68);
      fVar27 = *(float *)(prVar4 + 0x74) - *(float *)(prVar4 + 100);
      fVar31 = *(float *)(prVar4 + 0x70) - *(float *)(prVar4 + 0x60);
      fVar28 = *(float *)(prVar4 + 0x68) - *(float *)(prVar4 + 0x58);
      fVar29 = *(float *)(prVar4 + 100) - *(float *)(prVar4 + 0x54);
      fVar26 = *(float *)(prVar4 + 0x60) - *(float *)(prVar4 + 0x50);
      fVar30 = fVar32 * fVar29 - fVar27 * fVar28;
      fVar28 = fVar28 * fVar31 - fVar32 * fVar26;
      fVar26 = fVar26 * fVar27 - fVar29 * fVar31;
      *(float *)(prVar4 + 0xd0) = fVar30;
      *(float *)(prVar4 + 0xd4) = fVar28;
      *(float *)(prVar4 + 0xd8) = fVar26;
      fVar28 = fVar28 * fVar28 + fVar30 * fVar30 + fVar26 * fVar26;
      fVar26 = SQRT(fVar28);
      if (NAN(fVar26)) {
        fVar26 = sqrtf(fVar28);
      }
      if (1e-10 < fVar26) {
        fVar26 = 1.0 / fVar26;
        *(float *)(prVar4 + 0xd0) = fVar26 * *(float *)(prVar4 + 0xd0);
        *(float *)(prVar4 + 0xd4) = *(float *)(prVar4 + 0xd4) * fVar26;
        *(float *)(prVar4 + 0xd8) = fVar26 * *(float *)(prVar4 + 0xd8);
      }
      else {
        *(undefined4 *)(prVar4 + 0xd0) = 0;
        *(undefined4 *)(prVar4 + 0xd4) = 0x3f800000;
        *(undefined4 *)(prVar4 + 0xd8) = 0;
      }
      iVar17 = 0;
      iVar3 = *(int *)(prVar4 + 0x120);
      prVar15 = prVar4 + 0xe0;
      while (iVar17 < iVar3) {
        iVar17 = iVar17 + 1;
        prVar20 = prVar4 + ((long)(iVar17 % iVar3) + 5) * 0x10;
        fVar26 = (*(float *)(prVar20 + 4) - *(float *)(prVar15 + -0x8c)) * *(float *)(prVar4 + 0xd0)
                 - (*(float *)prVar20 - *(float *)(prVar15 + -0x90)) * *(float *)(prVar4 + 0xd4);
        fVar28 = (*(float *)prVar20 - *(float *)(prVar15 + -0x90)) * *(float *)(prVar4 + 0xd8) -
                 *(float *)(prVar4 + 0xd0) * (*(float *)(prVar20 + 8) - *(float *)(prVar15 + -0x88))
        ;
        fVar30 = *(float *)(prVar4 + 0xd4) * (*(float *)(prVar20 + 8) - *(float *)(prVar15 + -0x88))
                 - *(float *)(prVar4 + 0xd8) *
                   (*(float *)(prVar20 + 4) - *(float *)(prVar15 + -0x8c));
        *(float *)(prVar15 + 8) = fVar26;
        *(float *)(prVar15 + 4) = fVar28;
        *(float *)prVar15 = fVar30;
        fVar26 = fVar28 * fVar28 + fVar30 * fVar30 + fVar26 * fVar26;
        *(float *)(prVar15 + 0xc) = fVar26;
        if (fVar26 <= 0.0) {
          *(float *)prVar15 = 0.0;
          *(float *)(prVar15 + 4) = 1.0;
          *(float *)(prVar15 + 8) = 0.0;
        }
        else {
          fVar28 = SQRT(fVar26);
          if (NAN(fVar28)) {
            fVar28 = sqrtf(fVar26);
            iVar3 = *(int *)(prVar4 + 0x120);
          }
          fVar28 = 1.0 / fVar28;
          *(float *)prVar15 = *(float *)prVar15 * fVar28;
          *(float *)(prVar15 + 4) = *(float *)(prVar15 + 4) * fVar28;
          *(float *)(prVar15 + 8) = fVar28 * *(float *)(prVar15 + 8);
        }
        prVar15 = prVar15 + 0x10;
      }
      lVar5 = (**(code **)(*(long *)prVar4 + 0x68))(prVar4);
      *(long *)(prVar4 + 0x30) = lVar5;
      *(long *)(prVar4 + 0x38) = extraout_XMM1_Qa;
      lVar5 = (**(code **)(*(long *)prVar4 + 0x70))(prVar4);
      puVar9 = *(undefined8 **)(this + 0x88);
      puVar2 = *(undefined8 **)(this + 0x90);
      *(long *)(prVar4 + 0x40) = lVar5;
      *(long *)(prVar4 + 0x48) = extraout_XMM1_Qa_00;
      local_70 = prVar4;
      if (puVar9 == puVar2) {
        std::vector<rglBody_part*,std::allocator<rglBody_part*>>::
        _M_emplace_back_aux<rglBody_part*const&>
                  ((vector<rglBody_part*,std::allocator<rglBody_part*>> *)(this + 0x80),&local_70);
      }
      else {
        if (puVar9 == (undefined8 *)0x0) {
          lVar5 = 0;
        }
        else {
          *puVar9 = prVar4;
          lVar5 = *(long *)(this + 0x88);
        }
        *(long *)(this + 0x88) = lVar5 + 8;
      }
      prVar15 = local_70;
      iVar3 = (**(code **)(*(long *)local_70 + 0x10))(local_70);
      if (iVar3 == 3) {
        local_b8 = 0;
        local_a4 = 0;
        if (0 < *(int *)(prVar15 + 0x58)) {
          do {
            iVar3 = (**(code **)(**(long **)(*(long *)(prVar15 + 0x50) + local_b8) + 0x10))();
            if (iVar3 == 3) {
              rglScene_map::insert_body_aux
                        ((rglScene_map *)this,
                         *(rglBody_part **)(*(long *)(prVar15 + 0x50) + local_b8));
            }
            else {
              prVar20 = *(rglBody_part **)(*(long *)(prVar15 + 0x50) + local_b8);
              lVar5 = (**(code **)(*(long *)prVar20 + 0x58))(prVar20);
              lVar12 = 0;
              do {
                fVar26 = (*(float *)(lVar5 + lVar12) - *(float *)(this + lVar12 + 0x10)) /
                         *(float *)(this + lVar12 + 0x20);
                if (fVar26 <= 0.0) {
                  *(undefined4 *)((long)local_58 + lVar12) = 0;
                }
                else {
                  iVar3 = *(int *)(this + lVar12 + 8) + -1;
                  if (fVar26 < (float)iVar3) {
                    iVar3 = (int)fVar26 + 1;
                  }
                  *(int *)((long)local_58 + lVar12) = iVar3;
                }
                lVar12 = lVar12 + 4;
              } while (lVar12 != 8);
              lVar5 = (**(code **)(*(long *)prVar20 + 0x60))(prVar20);
              lVar12 = 0;
              do {
                fVar26 = (*(float *)(lVar5 + lVar12) - *(float *)(this + lVar12 + 0x10)) /
                         *(float *)(this + lVar12 + 0x20);
                if (fVar26 <= 0.0) {
                  *(undefined4 *)((long)local_48 + lVar12) = 0;
                }
                else {
                  iVar3 = *(int *)(this + lVar12 + 8) + -1;
                  if (fVar26 < (float)iVar3) {
                    iVar3 = (int)fVar26 + 1;
                  }
                  *(int *)((long)local_48 + lVar12) = iVar3;
                }
                lVar12 = lVar12 + 4;
              } while (lVar12 != 8);
              local_e8 = (long)local_58[0] * 8;
              if (local_58[0] <= local_48[0]) {
                local_a8 = local_58[0];
                do {
                  local_a8 = local_a8 + 1;
                  if (local_58[1] <= local_48[1]) {
                    lVar5 = (long)local_58[1] * 0x50;
                    iVar3 = local_58[1];
                    do {
                      pvVar18 = (vector<rglBody_part*,std::allocator<rglBody_part*>> *)
                                (lVar5 + *(long *)(*(long *)(this + 0x28) + local_e8));
                      uVar14 = 0;
                      puVar13 = *(ulong **)(pvVar18 + 8);
                      pvVar21 = *(void **)pvVar18;
                      uVar24 = (long)puVar13 - (long)pvVar21 >> 3;
LAB_00f1b7e0:
                      iVar17 = (int)uVar14;
                      local_68 = prVar20;
                      if (uVar24 == uVar14) {
                        if (*(ulong **)(pvVar18 + 0x10) == puVar13) {
                          std::vector<rglBody_part*,std::allocator<rglBody_part*>>::
                          _M_emplace_back_aux<rglBody_part*const&>(pvVar18,&local_68);
                        }
                        else {
                          lVar12 = 0;
                          if (puVar13 != (ulong *)0x0) {
                            *puVar13 = (ulong)prVar20;
                            lVar12 = *(long *)(pvVar18 + 8);
                          }
                          *(long *)(pvVar18 + 8) = lVar12 + 8;
                        }
                      }
                      else {
                        if (*(rglBody_part **)((long)pvVar21 + uVar14 * 8) <= prVar20)
                        goto LAB_00f1b850;
                        uVar14 = uVar24 + 1;
                        if (uVar24 < uVar14) {
                          if (*(long *)(pvVar18 + 0x10) - (long)puVar13 >> 3 == 0) {
                            sVar16 = (long)puVar13 - (long)pvVar21;
                            uVar14 = (long)sVar16 >> 3;
                            if (uVar14 == 0) {
                              uVar14 = 8;
LAB_00f1baec:
                              pvVar7 = ::operator_new(uVar14);
                              pvVar21 = *(void **)pvVar18;
                              sVar16 = *(long *)(pvVar18 + 8) - (long)pvVar21;
                              lVar12 = uVar14 + (long)pvVar7;
                              uVar14 = (long)sVar16 >> 3;
                            }
                            else {
                              uVar24 = uVar14 * 2;
                              if ((uVar24 < uVar14) || (0x1fffffffffffffff < uVar24)) {
                                uVar14 = 0xfffffffffffffff8;
                                goto LAB_00f1baec;
                              }
                              if (uVar24 != 0) {
                                uVar14 = uVar14 << 4;
                                goto LAB_00f1baec;
                              }
                              lVar12 = 0;
                              pvVar7 = (void *)0x0;
                            }
                            pvVar8 = pvVar7;
                            if (uVar14 != 0) {
                              pvVar8 = memmove(pvVar7,pvVar21,sVar16);
                            }
                            pvVar21 = pvVar8;
                            *(undefined8 *)(sVar16 + (long)pvVar21) = 0;
                            if (*(void **)pvVar18 != (void *)0x0) {
                              ::operator_delete(*(void **)pvVar18);
                            }
                            puVar13 = (undefined8 *)(sVar16 + (long)pvVar21) + 1;
                            *(void **)pvVar18 = pvVar21;
                            *(long *)(pvVar18 + 0x10) = lVar12;
                            *(ulong **)(pvVar18 + 8) = puVar13;
                          }
                          else {
                            *puVar13 = 0;
                            pvVar21 = *(void **)pvVar18;
                            puVar13 = puVar13 + 1;
                            *(ulong **)(pvVar18 + 8) = puVar13;
                            pvVar7 = pvVar21;
                          }
                        }
                        else {
                          if (uVar14 < uVar24) {
                            puVar13 = (ulong *)((long)pvVar21 + uVar14 * 8);
                            *(ulong **)(pvVar18 + 8) = puVar13;
                          }
                          pvVar7 = pvVar21;
                        }
                        iVar11 = (int)((long)puVar13 - (long)pvVar7 >> 3) + -1;
                        if (iVar17 < iVar11) {
                          lVar12 = (long)iVar11 << 3;
                          do {
                            iVar11 = iVar11 + -1;
                            *(undefined8 *)((long)pvVar21 + lVar12) =
                                 *(undefined8 *)((long)pvVar21 + lVar12 + -8);
                            lVar12 = lVar12 + -8;
                            pvVar21 = *(void **)pvVar18;
                          } while (iVar17 < iVar11);
                        }
                        *(rglBody_part **)((long)pvVar21 + (long)iVar17 * 8) = local_68;
                      }
                      iVar3 = iVar3 + 1;
                      lVar5 = lVar5 + 0x50;
                      p_Var6 = ::operator_new(0x18);
                      *(undefined8 *)p_Var6 = 0;
                      *(undefined8 *)(p_Var6 + 8) = 0;
                      *(rglBody_part **)(p_Var6 + 0x10) = local_68;
                      std::__detail::_List_node_base::_M_hook(p_Var6);
                      *(long *)(pvVar18 + 0x28) = *(long *)(pvVar18 + 0x28) + 1;
                    } while (iVar3 <= local_48[1]);
                  }
                  local_e8 = local_e8 + 8;
                } while (local_a8 <= local_48[0]);
              }
              *(ulong *)(prVar20 + 0x14) = CONCAT44(local_58[1],local_58[0]);
              *(ulong *)(prVar20 + 0x1c) = CONCAT44(local_48[1],local_48[0]);
            }
            local_a4 = local_a4 + 1;
            local_b8 = local_b8 + 8;
          } while (local_a4 < *(int *)(prVar15 + 0x58));
        }
      }
      else {
        iVar3 = (**(code **)(*(long *)prVar15 + 0x10))(prVar15);
        if (iVar3 != 4) {
          lVar5 = (**(code **)(*(long *)prVar15 + 0x58))(prVar15);
          lVar12 = 0;
          do {
            fVar26 = (*(float *)(lVar5 + lVar12) - *(float *)(this + lVar12 + 0x10)) /
                     *(float *)(this + lVar12 + 0x20);
            if (fVar26 <= 0.0) {
              *(undefined4 *)((long)local_58 + lVar12) = 0;
            }
            else {
              iVar3 = *(int *)(this + lVar12 + 8) + -1;
              if (fVar26 < (float)iVar3) {
                iVar3 = (int)fVar26 + 1;
              }
              *(int *)((long)local_58 + lVar12) = iVar3;
            }
            lVar12 = lVar12 + 4;
          } while (lVar12 != 8);
          lVar5 = (**(code **)(*(long *)prVar15 + 0x60))();
          lVar12 = 0;
          do {
            fVar26 = (*(float *)(lVar5 + lVar12) - *(float *)(this + lVar12 + 0x10)) /
                     *(float *)(this + lVar12 + 0x20);
            if (fVar26 <= 0.0) {
              *(undefined4 *)((long)local_48 + lVar12) = 0;
            }
            else {
              iVar3 = *(int *)(this + lVar12 + 8) + -1;
              if (fVar26 < (float)iVar3) {
                iVar3 = (int)fVar26 + 1;
              }
              *(int *)((long)local_48 + lVar12) = iVar3;
            }
            lVar12 = lVar12 + 4;
          } while (lVar12 != 8);
          local_e8 = (long)local_58[0] * 8;
          local_a8 = local_58[0];
          if (local_58[0] <= local_48[0]) {
            do {
              if (local_58[1] <= local_48[1]) {
                lVar5 = (long)local_58[1] * 0x50;
                iVar3 = local_58[1];
                do {
                  uVar14 = 0;
                  pvVar18 = (vector<rglBody_part*,std::allocator<rglBody_part*>> *)
                            (lVar5 + *(long *)(*(long *)(this + 0x28) + local_e8));
                  local_60 = prVar15;
                  puVar9 = *(undefined8 **)(pvVar18 + 8);
                  pvVar21 = *(void **)pvVar18;
                  uVar24 = (long)puVar9 - (long)pvVar21 >> 3;
LAB_00f1bdb8:
                  iVar17 = (int)uVar14;
                  if (uVar24 == uVar14) {
                    if (*(undefined8 **)(pvVar18 + 0x10) == puVar9) {
                      std::vector<rglBody_part*,std::allocator<rglBody_part*>>::
                      _M_emplace_back_aux<rglBody_part*const&>(pvVar18,&local_60);
                    }
                    else {
                      lVar12 = 0;
                      if (puVar9 != (undefined8 *)0x0) {
                        *puVar9 = prVar15;
                        lVar12 = *(long *)(pvVar18 + 8);
                      }
                      *(long *)(pvVar18 + 8) = lVar12 + 8;
                    }
                  }
                  else {
                    if (*(rglBody_part **)((long)pvVar21 + uVar14 * 8) <= prVar15)
                    goto LAB_00f1be30;
                    uVar14 = uVar24 + 1;
                    if (uVar24 < uVar14) {
                      if (*(long *)(pvVar18 + 0x10) - (long)puVar9 >> 3 == 0) {
                        sVar16 = (long)puVar9 - (long)pvVar21;
                        uVar14 = (long)sVar16 >> 3;
                        if (uVar14 == 0) {
                          uVar14 = 8;
LAB_00f1beca:
                          pvVar7 = ::operator_new(uVar14);
                          pvVar21 = *(void **)pvVar18;
                          local_b8 = (long)pvVar7 + uVar14;
                          sVar16 = *(long *)(pvVar18 + 8) - (long)pvVar21;
                          uVar14 = (long)sVar16 >> 3;
                        }
                        else {
                          uVar24 = uVar14 * 2;
                          if ((uVar24 < uVar14) || (0x1fffffffffffffff < uVar24)) {
                            uVar14 = 0xfffffffffffffff8;
                            goto LAB_00f1beca;
                          }
                          if (uVar24 != 0) {
                            uVar14 = uVar14 << 4;
                            goto LAB_00f1beca;
                          }
                          local_b8 = 0;
                          pvVar7 = (void *)0x0;
                        }
                        pvVar8 = pvVar7;
                        if (uVar14 != 0) {
                          pvVar8 = memmove(pvVar7,pvVar21,sVar16);
                        }
                        pvVar21 = pvVar8;
                        *(undefined8 *)(sVar16 + (long)pvVar21) = 0;
                        if (*(void **)pvVar18 != (void *)0x0) {
                          ::operator_delete(*(void **)pvVar18);
                        }
                        puVar9 = (undefined8 *)(sVar16 + (long)pvVar21) + 1;
                        *(void **)pvVar18 = pvVar21;
                        *(undefined8 **)(pvVar18 + 8) = puVar9;
                        *(long *)(pvVar18 + 0x10) = local_b8;
                      }
                      else {
                        *puVar9 = 0;
                        pvVar21 = *(void **)pvVar18;
                        puVar9 = puVar9 + 1;
                        *(undefined8 **)(pvVar18 + 8) = puVar9;
                        pvVar7 = pvVar21;
                      }
                    }
                    else {
                      if (uVar14 < uVar24) {
                        puVar9 = (undefined8 *)((long)pvVar21 + uVar14 * 8);
                        *(undefined8 **)(pvVar18 + 8) = puVar9;
                      }
                      pvVar7 = pvVar21;
                    }
                    iVar11 = (int)((long)puVar9 - (long)pvVar7 >> 3) + -1;
                    if (iVar17 < iVar11) {
                      lVar12 = (long)iVar11 << 3;
                      do {
                        iVar11 = iVar11 + -1;
                        *(undefined8 *)((long)pvVar21 + lVar12) =
                             *(undefined8 *)((long)pvVar21 + lVar12 + -8);
                        lVar12 = lVar12 + -8;
                        pvVar21 = *(void **)pvVar18;
                      } while (iVar17 < iVar11);
                    }
                    *(rglBody_part **)((long)pvVar21 + (long)iVar17 * 8) = local_60;
                  }
                  iVar3 = iVar3 + 1;
                  lVar5 = lVar5 + 0x50;
                  p_Var6 = ::operator_new(0x18);
                  *(undefined8 *)p_Var6 = 0;
                  *(undefined8 *)(p_Var6 + 8) = 0;
                  *(rglBody_part **)(p_Var6 + 0x10) = local_60;
                  std::__detail::_List_node_base::_M_hook(p_Var6);
                  *(long *)(pvVar18 + 0x28) = *(long *)(pvVar18 + 0x28) + 1;
                } while (iVar3 <= local_48[1]);
              }
              local_a8 = local_a8 + 1;
              local_e8 = local_e8 + 8;
            } while (local_a8 <= local_48[0]);
          }
          *(ulong *)(prVar15 + 0x14) = CONCAT44(local_58[1],local_58[0]);
          *(ulong *)(prVar15 + 0x1c) = CONCAT44(local_48[1],local_48[0]);
        }
      }
      local_c0 = local_c0 + 1;
      lVar5 = *(long *)(param_1 + 0x18);
      lVar12 = *(long *)(param_1 + 0x20);
      *(rglBody_part **)(lVar5 + 0x88 + local_b0) = prVar4;
      local_b0 = local_b0 + 0x90;
      uVar14 = (lVar12 - lVar5 >> 4) * -0x71c71c71c71c71c7;
    } while (local_c0 < uVar14);
    lVar12 = *(long *)param_1;
    lVar19 = (*(long *)(param_1 + 8) - lVar12 >> 2) * -0x71c71c71c71c71c7;
    if (lVar19 != 0) goto LAB_00f1c03a;
    if (uVar14 == 0) goto LAB_00f1c11e;
LAB_00f1b96f:
    piVar10 = (int *)(lVar5 + 4);
    uVar24 = 0;
    do {
      iVar3 = piVar10[-1];
      iVar17 = 0;
      piVar25 = piVar10;
      if (0 < iVar3) {
        do {
          iVar11 = *piVar25;
          fVar26 = (float)piVar10[0x18];
          fVar28 = (float)piVar10[0x16];
          iVar17 = iVar17 + 1;
          piVar25 = piVar25 + 1;
          fVar30 = (float)piVar10[0x14];
          lVar5 = lVar12 + (long)iVar11 * 0x24;
          *(float *)(lVar5 + 0x14) = (float)piVar10[0x15] * fVar26 + *(float *)(lVar5 + 0x14);
          *(float *)(lVar5 + 0x18) = fVar28 * fVar26 + *(float *)(lVar5 + 0x18);
          *(float *)(lVar5 + 0x10) = fVar26 * fVar30 + *(float *)(lVar5 + 0x10);
        } while (iVar17 < iVar3);
      }
      uVar24 = uVar24 + 1;
      piVar10 = piVar10 + 0x24;
    } while (uVar24 < uVar14);
    if (lVar19 == 0) goto LAB_00f1c11e;
  }
  lVar5 = 0;
  uVar14 = 1;
  while( true ) {
    lVar12 = lVar12 + lVar5;
    fVar28 = *(float *)(lVar12 + 0x14) * *(float *)(lVar12 + 0x14) +
             *(float *)(lVar12 + 0x10) * *(float *)(lVar12 + 0x10) +
             *(float *)(lVar12 + 0x18) * *(float *)(lVar12 + 0x18);
    fVar26 = SQRT(fVar28);
    if (NAN(fVar26)) {
      fVar26 = sqrtf(fVar28);
    }
    if (fVar26 <= 1e-10) {
      *(undefined4 *)(lVar12 + 0x10) = 0;
      *(undefined4 *)(lVar12 + 0x14) = 0x3f800000;
      *(undefined4 *)(lVar12 + 0x18) = 0;
    }
    else {
      fVar26 = 1.0 / fVar26;
      *(float *)(lVar12 + 0x10) = *(float *)(lVar12 + 0x10) * fVar26;
      *(float *)(lVar12 + 0x18) = fVar26 * *(float *)(lVar12 + 0x18);
      *(float *)(lVar12 + 0x14) = *(float *)(lVar12 + 0x14) * fVar26;
    }
    lVar12 = *(long *)param_1;
    lVar5 = lVar5 + 0x24;
    if ((ulong)((*(long *)(param_1 + 8) - lVar12 >> 2) * -0x71c71c71c71c71c7) <= uVar14) break;
    uVar14 = uVar14 + 1;
  }
LAB_00f1c11e:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
LAB_00f1b850:
  uVar14 = uVar14 + 1;
  goto LAB_00f1b7e0;
LAB_00f1be30:
  uVar14 = uVar14 + 1;
  goto LAB_00f1bdb8;
}


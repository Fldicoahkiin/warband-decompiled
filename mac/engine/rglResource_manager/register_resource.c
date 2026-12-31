// rglResource_manager::register_resource(rglResource*, rglString const&, int const&)  macOS 0x100a59e5a

void FUN_100a59e5a(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  long *param_9,long param_10,undefined4 *param_11,undefined8 param_12,
                  undefined8 param_13,undefined8 param_14)

{
  undefined8 *puVar1;
  undefined1 auVar2 [16];
  undefined4 *puVar3;
  undefined4 *puVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  logic_error *this;
  void *pvVar8;
  long *plVar9;
  undefined8 extraout_RDX;
  size_t sVar10;
  ulong uVar11;
  long *plVar12;
  long lVar13;
  long *plVar14;
  long lVar15;
  long *plVar16;
  ulong uVar17;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 extraout_XMM0_Qa_01;
  undefined8 extraout_XMM1_Qa;
  undefined8 extraout_XMM1_Qa_00;
  undefined8 extraout_XMM1_Qa_01;
  undefined1 auVar18 [16];
  undefined1 in_stack_ffffffffffffff78;
  long *local_60;
  long *local_58;
  long *plStack_50;
  long *local_48;
  long *local_38;
  
  *(undefined4 *)((long)param_9 + 0xa4) = 0xffffffff;
  puVar4 = DAT_10384ba38;
  puVar3 = DAT_10384ba30;
  uVar11 = ((long)DAT_10384ba38 - (long)DAT_10384ba30 >> 3) * -0x79435e50d79435e5;
  local_38 = param_9;
  if (DAT_10384ba38 != DAT_10384ba30) {
    lVar15 = 0;
    uVar17 = 0;
    do {
      lVar13 = (long)puVar3 + lVar15;
      cVar5 = FUN_100ab18fe(param_10);
      if (cVar5 != '\0') {
        *(int *)((long)local_38 + 0xa4) = (int)uVar17;
        if (-1 < (int)uVar17) goto LAB_100a59f21;
        break;
      }
      uVar17 = uVar17 + 1;
      lVar15 = lVar15 + 0x98;
    } while (uVar17 < uVar11);
  }
  *(int *)((long)local_38 + 0xa4) = (int)uVar11;
  lVar13 = param_10;
  if (DAT_10384ba40 == puVar4) {
    FUN_1008eacfa(&DAT_10384ba30);
  }
  else {
    FUN_100ab1754(puVar4,param_10);
    DAT_10384ba38 = DAT_10384ba38 + 0x26;
  }
LAB_100a59f21:
  plVar14 = local_38;
  *(undefined4 *)(local_38 + 0x15) = *param_11;
  iVar6 = (**(code **)(*local_38 + 0x10))(local_38);
  auVar2._8_8_ = extraout_XMM1_Qa;
  auVar2._0_8_ = extraout_XMM0_Qa;
  auVar18._8_8_ = extraout_XMM1_Qa;
  auVar18._0_8_ = extraout_XMM0_Qa;
  if (iVar6 == 1) {
    if ((DAT_101465204 != 0) && (auVar18 = auVar2, DAT_10384ba60 != DAT_10384ba68)) {
      plVar14 = local_38 + 1;
      plVar9 = DAT_10384ba60;
      plVar12 = DAT_10384ba68;
      do {
        lVar15 = *plVar9;
        cVar5 = FUN_100ab18fe(lVar15 + 8,plVar14);
        auVar18._8_8_ = extraout_XMM1_Qa_00;
        auVar18._0_8_ = extraout_XMM0_Qa_00;
        if (cVar5 != '\0') {
          lVar13 = lVar15 + 0x10;
          if (*(long *)(lVar15 + 0x10) != 0) {
            lVar13 = *(long *)(lVar15 + 0x10);
          }
          auVar18 = FUN_100a670f3("attempt to reregister mesh %s->new mesh will be ignored",lVar13);
          plVar12 = DAT_10384ba68;
        }
        plVar9 = plVar9 + 1;
      } while (plVar9 != plVar12);
    }
    local_60 = local_38;
    if (*(int *)((long)local_38 + 0x1c) < 2) {
      plVar14 = local_38 + 2;
      if ((long *)local_38[2] != (long *)0x0) {
        plVar14 = (long *)local_38[2];
      }
      lVar15 = param_10 + 8;
      if (*(long *)(param_10 + 8) != 0) {
        lVar15 = *(long *)(param_10 + 8);
      }
                    /* WARNING: Subroutine does not return */
      FUN_100a66ea3(auVar18._0_8_,auVar18._8_8_,param_3,param_4,param_5,param_6,param_7,param_8,
                    "Mesh names should have at least 2 characters: rename \"%s\", in file \"%s\"",
                    plVar14,lVar15,param_12,param_13,param_14,in_stack_ffffffffffffff78);
    }
    if (DAT_10384ba68 == DAT_10384ba70) {
      FUN_1008d7c88(&DAT_10384ba60,&local_60);
    }
    else {
      *DAT_10384ba68 = (long)local_38;
      DAT_10384ba68 = DAT_10384ba68 + 1;
    }
    DAT_10384be90 = 0;
    plVar14 = DAT_10384be98;
    plVar9 = local_58;
    goto LAB_100a5a997;
  }
  iVar6 = (**(code **)(*plVar14 + 0x10))(plVar14);
  if (iVar6 == 2) {
    plVar14 = DAT_10384bea0;
    plVar9 = DAT_10384bea0;
    if (DAT_101465204 != 0) {
      if (DAT_10384be98 == DAT_10384bea0) {
        plVar14 = DAT_10384be98;
      }
      else {
        plVar12 = local_38 + 1;
        plVar16 = DAT_10384be98;
        do {
          if (*(int *)((long)local_38 + 0x1c) != 0) {
            lVar15 = *plVar16;
            if (*(int *)(lVar15 + 0x1c) != 0) {
              cVar5 = FUN_100ab18fe(lVar15 + 8,plVar12);
              if (cVar5 != '\0') {
                lVar13 = lVar15 + 0x10;
                if (*(long *)(lVar15 + 0x10) != 0) {
                  lVar13 = *(long *)(lVar15 + 0x10);
                }
                FUN_100a670f3("attempt to reregister texture %s->new texture will be ignored",lVar13
                             );
                plVar14 = DAT_10384bea0;
                plVar9 = DAT_10384bea0;
              }
            }
          }
          plVar16 = plVar16 + 1;
        } while (plVar16 != plVar14);
      }
    }
    *(uint *)(local_38 + 0x16) = DAT_10384ba20;
    uVar7 = DAT_10384ba20 + 1;
    DAT_10384ba20 = 1;
    if (uVar7 < 0x3e9) {
      DAT_10384ba20 = uVar7;
    }
    if (plVar14 < DAT_10384bea8) {
      *plVar14 = (long)local_38;
      DAT_10384bea0 = DAT_10384bea0 + 1;
      plVar14 = DAT_10384be98;
      plVar9 = local_58;
      goto LAB_100a5a997;
    }
    lVar15 = (long)plVar9 - (long)DAT_10384be98 >> 3;
    uVar11 = lVar15 + 1;
    if (uVar11 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    if ((ulong)((long)DAT_10384bea8 - (long)DAT_10384be98 >> 3) < 0xfffffffffffffff) {
      uVar17 = (long)DAT_10384bea8 - (long)DAT_10384be98 >> 2;
      if (uVar17 < uVar11) {
        uVar17 = uVar11;
      }
    }
    else {
      uVar17 = 0x1fffffffffffffff;
    }
    FUN_100a5cf2a(&local_60,uVar17,lVar15,&DAT_10384bea8);
    *plStack_50 = (long)local_38;
    plVar9 = plStack_50 + 1;
    sVar10 = (long)DAT_10384bea0 - (long)DAT_10384be98;
    local_58 = (long *)((long)local_58 - sVar10);
    if (0 < (long)sVar10) {
      plStack_50 = plVar9;
      _memcpy(local_58,DAT_10384be98,sVar10);
      plVar9 = plStack_50;
    }
    plVar14 = DAT_10384bea8;
    DAT_10384bea8 = local_48;
    local_48 = plVar14;
    plStack_50 = DAT_10384bea0;
    if (DAT_10384bea0 != DAT_10384be98) {
      plStack_50 = (long *)((~((long)DAT_10384bea0 + (-8 - (long)DAT_10384be98)) &
                            0xfffffffffffffff8U) + (long)DAT_10384bea0);
    }
    plVar14 = local_58;
    DAT_10384bea0 = plVar9;
    local_60 = DAT_10384be98;
    plVar9 = DAT_10384be98;
    if (DAT_10384be98 == (long *)0x0) goto LAB_100a5a997;
    plVar12 = DAT_10384be98;
    plVar14 = local_58;
    local_60 = DAT_10384be98;
    local_58 = DAT_10384be98;
  }
  else {
    iVar6 = (**(code **)(*plVar14 + 0x10))(plVar14);
    if (iVar6 == 4) {
      plVar14 = DAT_10384bed0;
      plVar9 = DAT_10384bed0;
      if (DAT_101465204 != 0) {
        if (DAT_10384bec8 == DAT_10384bed0) {
          plVar9 = DAT_10384bec8;
        }
        else {
          plVar12 = local_38 + 1;
          plVar16 = DAT_10384bec8;
          do {
            if (*(int *)((long)local_38 + 0x1c) != 0) {
              lVar15 = *plVar16;
              if (*(int *)(lVar15 + 0x1c) != 0) {
                cVar5 = FUN_100ab18fe(lVar15 + 8,plVar12);
                if (cVar5 != '\0') {
                  lVar13 = lVar15 + 0x10;
                  if (*(long *)(lVar15 + 0x10) != 0) {
                    lVar13 = *(long *)(lVar15 + 0x10);
                  }
                  FUN_100a670f3("attempt to reregister shader %s->new shader will be ignored",lVar13
                               );
                  plVar14 = DAT_10384bed0;
                  plVar9 = DAT_10384bed0;
                }
              }
            }
            plVar16 = plVar16 + 1;
          } while (plVar16 != plVar9);
        }
      }
      *(uint *)(local_38 + 0x16) = DAT_10384ba28;
      uVar7 = DAT_10384ba28 + 1;
      DAT_10384ba28 = 1;
      if (uVar7 < 0x3e9) {
        DAT_10384ba28 = uVar7;
      }
      if (plVar9 < DAT_10384bed8) {
        *plVar9 = (long)local_38;
        DAT_10384bed0 = DAT_10384bed0 + 1;
        plVar14 = DAT_10384be98;
        plVar9 = local_58;
        goto LAB_100a5a997;
      }
      lVar15 = (long)plVar14 - (long)DAT_10384bec8 >> 3;
      uVar11 = lVar15 + 1;
      if (uVar11 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      if ((ulong)((long)DAT_10384bed8 - (long)DAT_10384bec8 >> 3) < 0xfffffffffffffff) {
        uVar17 = (long)DAT_10384bed8 - (long)DAT_10384bec8 >> 2;
        if (uVar17 < uVar11) {
          uVar17 = uVar11;
        }
        local_60 = (long *)0x0;
        if (uVar17 != 0) {
          if (0x1fffffffffffffff < uVar17) {
            this = (logic_error *)___cxa_allocate_exception(0x10);
            std::logic_error::logic_error
                      (this,"allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size")
            ;
            goto LAB_100a5a530;
          }
          goto LAB_100a5a55f;
        }
        uVar17 = 0;
        pvVar8 = (void *)0x0;
      }
      else {
        uVar17 = 0x1fffffffffffffff;
LAB_100a5a55f:
        local_60 = (long *)0x0;
        pvVar8 = operator_new(uVar17 * 8);
      }
      puVar1 = (undefined8 *)((long)pvVar8 + lVar15 * 8);
      local_60 = (long *)((long)pvVar8 + uVar17 * 8);
      *puVar1 = local_38;
      plVar12 = DAT_10384bec8;
      sVar10 = (long)DAT_10384bed0 - (long)DAT_10384bec8;
      plVar14 = (long *)((long)puVar1 - sVar10);
      if (0 < (long)sVar10) {
        _memcpy(plVar14,DAT_10384bec8,sVar10);
      }
      plVar9 = DAT_10384bed8;
      DAT_10384bed8 = local_60;
      DAT_10384bec8 = plVar14;
      DAT_10384bed0 = (long *)((long)pvVar8 + lVar15 * 8 + 8);
    }
    else {
      iVar6 = (**(code **)(*plVar14 + 0x10))(plVar14);
      if (iVar6 == 3) {
        plVar14 = DAT_10384bf00;
        if (DAT_101465204 != 0) {
          if (DAT_10384bef8 == DAT_10384bf00) {
            plVar14 = DAT_10384bef8;
          }
          else {
            plVar9 = local_38 + 1;
            plVar12 = DAT_10384bef8;
            do {
              if (*(int *)((long)local_38 + 0x1c) != 0) {
                lVar15 = *plVar12;
                if (*(int *)(lVar15 + 0x1c) != 0) {
                  cVar5 = FUN_100ab18fe(lVar15 + 8,plVar9);
                  if (cVar5 != '\0') {
                    lVar13 = lVar15 + 0x10;
                    if (*(long *)(lVar15 + 0x10) != 0) {
                      lVar13 = *(long *)(lVar15 + 0x10);
                    }
                    FUN_100a670f3("attempt to reregister material %s->new material will be ignored",
                                  lVar13);
                    plVar14 = DAT_10384bf00;
                  }
                }
              }
              plVar12 = plVar12 + 1;
            } while (plVar12 != plVar14);
          }
        }
        local_60 = local_38;
        *(uint *)((long)local_38 + 0xac) = DAT_10384ba24;
        uVar7 = DAT_10384ba24 + 1;
        DAT_10384ba24 = 1;
        if (uVar7 < 0x3e9) {
          DAT_10384ba24 = uVar7;
        }
        if (plVar14 == DAT_10384bf08) {
          FUN_10095ebe0(&DAT_10384bef8,&local_60);
          plVar14 = DAT_10384be98;
          plVar9 = local_58;
        }
        else {
          *plVar14 = (long)local_38;
          DAT_10384bf00 = DAT_10384bf00 + 1;
          plVar14 = DAT_10384be98;
          plVar9 = local_58;
        }
        goto LAB_100a5a997;
      }
      iVar6 = (**(code **)(*plVar14 + 0x10))(plVar14);
      if (iVar6 == 6) {
        plVar14 = DAT_10384bf18;
        plVar9 = DAT_10384bf18;
        if (DAT_101465204 != 0) {
          if (DAT_10384bf10 == DAT_10384bf18) {
            plVar14 = DAT_10384bf10;
          }
          else {
            plVar12 = local_38 + 1;
            plVar16 = DAT_10384bf10;
            do {
              lVar15 = *plVar16;
              cVar5 = FUN_100ab18fe(lVar15 + 8,plVar12);
              if (cVar5 != '\0') {
                lVar13 = lVar15 + 0x10;
                if (*(long *)(lVar15 + 0x10) != 0) {
                  lVar13 = *(long *)(lVar15 + 0x10);
                }
                FUN_100a670f3("attempt to reregister body %s->new body will be ignored",lVar13);
                plVar14 = DAT_10384bf18;
                plVar9 = DAT_10384bf18;
              }
              plVar16 = plVar16 + 1;
            } while (plVar16 != plVar14);
          }
        }
        if (plVar14 < DAT_10384bf20) {
          *plVar14 = (long)local_38;
          DAT_10384bf18 = DAT_10384bf18 + 1;
          plVar14 = DAT_10384be98;
          plVar9 = local_58;
          goto LAB_100a5a997;
        }
        lVar15 = (long)plVar9 - (long)DAT_10384bf10 >> 3;
        uVar11 = lVar15 + 1;
        if (uVar11 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
          std::__vector_base_common<true>::__throw_length_error();
        }
        if ((ulong)((long)DAT_10384bf20 - (long)DAT_10384bf10 >> 3) < 0xfffffffffffffff) {
          uVar17 = (long)DAT_10384bf20 - (long)DAT_10384bf10 >> 2;
          if (uVar17 < uVar11) {
            uVar17 = uVar11;
          }
          local_60 = (long *)0x0;
          if (uVar17 != 0) {
            if (0x1fffffffffffffff < uVar17) {
              this = (logic_error *)___cxa_allocate_exception(0x10);
              std::logic_error::logic_error
                        (this,
                         "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
              goto LAB_100a5a530;
            }
            goto LAB_100a5a7b7;
          }
          uVar17 = 0;
          pvVar8 = (void *)0x0;
        }
        else {
          uVar17 = 0x1fffffffffffffff;
LAB_100a5a7b7:
          local_60 = (long *)0x0;
          pvVar8 = operator_new(uVar17 * 8);
        }
        plVar14 = (long *)((long)pvVar8 + lVar15 * 8);
        local_60 = (long *)((long)pvVar8 + uVar17 * 8);
        *plVar14 = (long)local_38;
        plVar12 = DAT_10384bf10;
        sVar10 = (long)DAT_10384bf18 - (long)DAT_10384bf10;
        plVar14 = (long *)((long)plVar14 - sVar10);
        if (0 < (long)sVar10) {
          _memcpy(plVar14,DAT_10384bf10,sVar10);
        }
        plVar9 = DAT_10384bf20;
        DAT_10384bf20 = local_60;
        DAT_10384bf10 = plVar14;
        DAT_10384bf18 = (long *)((long)pvVar8 + lVar15 * 8 + 8);
      }
      else {
        iVar6 = (**(code **)(*plVar14 + 0x10))(plVar14);
        if (iVar6 == 7) {
          plVar14 = DAT_10384bf30;
          plVar9 = DAT_10384bf30;
          if (DAT_101465204 != 0) {
            if (DAT_10384bf28 == DAT_10384bf30) {
              plVar14 = DAT_10384bf28;
            }
            else {
              plVar12 = local_38 + 1;
              plVar16 = DAT_10384bf28;
              do {
                lVar15 = *plVar16;
                cVar5 = FUN_100ab18fe(lVar15 + 8,plVar12);
                if (cVar5 != '\0') {
                  lVar13 = lVar15 + 0x10;
                  if (*(long *)(lVar15 + 0x10) != 0) {
                    lVar13 = *(long *)(lVar15 + 0x10);
                  }
                  FUN_100a670f3("attempt to reregister skeleton model %s->new skeleton model will be ignored"
                                ,lVar13);
                  plVar14 = DAT_10384bf30;
                  plVar9 = DAT_10384bf30;
                }
                plVar16 = plVar16 + 1;
              } while (plVar16 != plVar14);
            }
          }
          if (plVar14 < DAT_10384bf38) {
            *plVar14 = (long)local_38;
            DAT_10384bf30 = DAT_10384bf30 + 1;
            plVar14 = DAT_10384be98;
            plVar9 = local_58;
            goto LAB_100a5a997;
          }
          lVar15 = (long)plVar9 - (long)DAT_10384bf28 >> 3;
          uVar11 = lVar15 + 1;
          if (uVar11 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::__throw_length_error();
          }
          if ((ulong)((long)DAT_10384bf38 - (long)DAT_10384bf28 >> 3) < 0xfffffffffffffff) {
            uVar17 = (long)DAT_10384bf38 - (long)DAT_10384bf28 >> 2;
            if (uVar17 < uVar11) {
              uVar17 = uVar11;
            }
            local_60 = (long *)0x0;
            if (uVar17 != 0) {
              if (0x1fffffffffffffff < uVar17) {
                this = (logic_error *)___cxa_allocate_exception(0x10);
                std::logic_error::logic_error
                          (this,
                           "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
                goto LAB_100a5a530;
              }
              goto LAB_100a5a90d;
            }
            uVar17 = 0;
            pvVar8 = (void *)0x0;
          }
          else {
            uVar17 = 0x1fffffffffffffff;
LAB_100a5a90d:
            local_60 = (long *)0x0;
            pvVar8 = operator_new(uVar17 * 8);
          }
          plVar14 = (long *)((long)pvVar8 + lVar15 * 8);
          local_60 = (long *)((long)pvVar8 + uVar17 * 8);
          *plVar14 = (long)local_38;
          plVar12 = DAT_10384bf28;
          sVar10 = (long)DAT_10384bf30 - (long)DAT_10384bf28;
          plVar14 = (long *)((long)plVar14 - sVar10);
          if (0 < (long)sVar10) {
            _memcpy(plVar14,DAT_10384bf28,sVar10);
          }
          plVar9 = DAT_10384bf38;
          DAT_10384bf38 = local_60;
          DAT_10384bf28 = plVar14;
          DAT_10384bf30 = (long *)((long)pvVar8 + lVar15 * 8 + 8);
        }
        else {
          iVar6 = (**(code **)(*plVar14 + 0x10))(plVar14);
          if (iVar6 != 8) {
                    /* WARNING: Subroutine does not return */
            FUN_100a66ea3(extraout_XMM0_Qa_01,extraout_XMM1_Qa_01,param_3,param_4,param_5,param_6,
                          param_7,param_8,"Unrecognized resource type.",lVar13,extraout_RDX,param_12
                          ,param_13,param_14,in_stack_ffffffffffffff78);
          }
          plVar14 = DAT_10384bf48;
          plVar9 = DAT_10384bf48;
          if (DAT_101465204 != 0) {
            if (DAT_10384bf40 == DAT_10384bf48) {
              plVar14 = DAT_10384bf40;
            }
            else {
              plVar12 = local_38 + 1;
              plVar16 = DAT_10384bf40;
              do {
                lVar15 = *plVar16;
                cVar5 = FUN_100ab18fe(lVar15 + 8,plVar12);
                if (cVar5 != '\0') {
                  lVar13 = lVar15 + 0x10;
                  if (*(long *)(lVar15 + 0x10) != 0) {
                    lVar13 = *(long *)(lVar15 + 0x10);
                  }
                  FUN_100a670f3("attempt to reregister skeleton anim %s->new skeleton anim will be ignored"
                                ,lVar13);
                  plVar14 = DAT_10384bf48;
                  plVar9 = DAT_10384bf48;
                }
                plVar16 = plVar16 + 1;
              } while (plVar16 != plVar14);
            }
          }
          if (plVar14 < DAT_10384bf50) {
            *plVar14 = (long)local_38;
            DAT_10384bf48 = DAT_10384bf48 + 1;
            plVar14 = DAT_10384be98;
            plVar9 = local_58;
            goto LAB_100a5a997;
          }
          lVar15 = (long)plVar9 - (long)DAT_10384bf40 >> 3;
          uVar11 = lVar15 + 1;
          if (uVar11 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::__throw_length_error();
          }
          if ((ulong)((long)DAT_10384bf50 - (long)DAT_10384bf40 >> 3) < 0xfffffffffffffff) {
            uVar17 = (long)DAT_10384bf50 - (long)DAT_10384bf40 >> 2;
            if (uVar17 < uVar11) {
              uVar17 = uVar11;
            }
            local_60 = (long *)0x0;
            if (uVar17 != 0) {
              if (0x1fffffffffffffff < uVar17) {
                this = (logic_error *)___cxa_allocate_exception(0x10);
                std::logic_error::logic_error
                          (this,
                           "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
LAB_100a5a530:
                *(undefined **)this = PTR_vtable_100c10648 + 0x10;
                    /* WARNING: Subroutine does not return */
                ___cxa_throw(this,PTR_typeinfo_100c101a8,PTR__length_error_100c10178);
              }
              goto LAB_100a5ab6a;
            }
            uVar17 = 0;
            pvVar8 = (void *)0x0;
          }
          else {
            uVar17 = 0x1fffffffffffffff;
LAB_100a5ab6a:
            local_60 = (long *)0x0;
            pvVar8 = operator_new(uVar17 * 8);
          }
          puVar1 = (undefined8 *)((long)pvVar8 + lVar15 * 8);
          local_60 = (long *)((long)pvVar8 + uVar17 * 8);
          *puVar1 = local_38;
          plVar12 = DAT_10384bf40;
          sVar10 = (long)DAT_10384bf48 - (long)DAT_10384bf40;
          plVar14 = (long *)((long)puVar1 - sVar10);
          if (0 < (long)sVar10) {
            _memcpy(plVar14,DAT_10384bf40,sVar10);
          }
          plVar9 = DAT_10384bf50;
          DAT_10384bf50 = local_60;
          DAT_10384bf40 = plVar14;
          DAT_10384bf48 = (long *)((long)pvVar8 + lVar15 * 8 + 8);
        }
      }
    }
    plVar14 = DAT_10384be98;
    local_60 = plVar9;
    plVar9 = local_58;
    if (plVar12 == (long *)0x0) goto LAB_100a5a997;
  }
  DAT_10384be98 = plVar14;
  operator_delete(plVar12);
  plVar14 = DAT_10384be98;
  plVar9 = local_58;
LAB_100a5a997:
  local_58 = plVar9;
  DAT_10384be98 = plVar14;
  if (DAT_10384bf90 == DAT_10384bf98) {
    uVar11 = ((long)DAT_10384bf90 - (long)DAT_10384bf88 >> 3) + 1;
    if (uVar11 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    if ((ulong)((long)DAT_10384bf98 - (long)DAT_10384bf88 >> 3) < 0xfffffffffffffff) {
      uVar17 = (long)DAT_10384bf98 - (long)DAT_10384bf88 >> 2;
      if (uVar17 < uVar11) {
        uVar17 = uVar11;
      }
    }
    else {
      uVar17 = 0x1fffffffffffffff;
    }
    FUN_100a5ce76(&local_60,uVar17);
    *plStack_50 = (long)local_38;
    plVar14 = plStack_50 + 1;
    sVar10 = (long)DAT_10384bf90 - (long)DAT_10384bf88;
    local_58 = (long *)((long)local_58 - sVar10);
    if (0 < (long)sVar10) {
      plStack_50 = plVar14;
      _memcpy(local_58,DAT_10384bf88,sVar10);
      plVar14 = plStack_50;
    }
    plVar9 = DAT_10384bf98;
    DAT_10384bf98 = local_48;
    local_48 = plVar9;
    plStack_50 = DAT_10384bf90;
    if (DAT_10384bf90 != DAT_10384bf88) {
      plStack_50 = (long *)((~((long)DAT_10384bf90 + (-8 - (long)DAT_10384bf88)) &
                            0xfffffffffffffff8U) + (long)DAT_10384bf90);
    }
    plVar9 = local_58;
    DAT_10384bf90 = plVar14;
    if (DAT_10384bf88 != (long *)0x0) {
      local_60 = DAT_10384bf88;
      DAT_10384bf88 = local_58;
      local_58 = local_60;
      operator_delete(local_60);
      plVar9 = DAT_10384bf88;
    }
  }
  else {
    *DAT_10384bf90 = (long)local_38;
    DAT_10384bf90 = DAT_10384bf90 + 1;
    plVar9 = DAT_10384bf88;
  }
  DAT_10384bf88 = plVar9;
  return;
}


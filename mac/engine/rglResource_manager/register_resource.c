// rglResource_manager::register_resource(rglResource*, rglString const&, int const&)  macOS 0x100a59e5a

void FUN_100a59e5a(long *param_1,long param_2,undefined4 *param_3)

{
  undefined8 *puVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  logic_error *this;
  void *pvVar5;
  long *plVar6;
  size_t sVar7;
  ulong uVar8;
  long *plVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  long *plVar13;
  long lVar14;
  ulong uVar15;
  long *local_60;
  long *local_58;
  long *plStack_50;
  long *local_48;
  long *local_38;
  
  *(undefined4 *)((long)param_1 + 0xa4) = 0xffffffff;
  lVar10 = DAT_10384ba38;
  lVar14 = DAT_10384ba30;
  uVar8 = (DAT_10384ba38 - DAT_10384ba30 >> 3) * -0x79435e50d79435e5;
  local_38 = param_1;
  if (DAT_10384ba38 != DAT_10384ba30) {
    lVar12 = 0;
    uVar15 = 0;
    do {
      cVar2 = FUN_100ab18fe(param_2,lVar14 + lVar12);
      if (cVar2 != '\0') {
        *(int *)((long)local_38 + 0xa4) = (int)uVar15;
        if (-1 < (int)uVar15) goto LAB_100a59f21;
        break;
      }
      uVar15 = uVar15 + 1;
      lVar12 = lVar12 + 0x98;
    } while (uVar15 < uVar8);
  }
  *(int *)((long)local_38 + 0xa4) = (int)uVar8;
  if (DAT_10384ba40 == lVar10) {
    FUN_1008eacfa(&DAT_10384ba30,param_2);
  }
  else {
    FUN_100ab1754(lVar10,param_2);
    DAT_10384ba38 = DAT_10384ba38 + 0x98;
  }
LAB_100a59f21:
  plVar11 = local_38;
  *(undefined4 *)(local_38 + 0x15) = *param_3;
  iVar3 = (**(code **)(*local_38 + 0x10))(local_38);
  if (iVar3 == 1) {
    if ((DAT_101465204 != 0) && (DAT_10384ba60 != DAT_10384ba68)) {
      plVar11 = local_38 + 1;
      plVar6 = DAT_10384ba60;
      plVar9 = DAT_10384ba68;
      do {
        lVar14 = *plVar6;
        cVar2 = FUN_100ab18fe(lVar14 + 8,plVar11);
        if (cVar2 != '\0') {
          lVar10 = lVar14 + 0x10;
          if (*(long *)(lVar14 + 0x10) != 0) {
            lVar10 = *(long *)(lVar14 + 0x10);
          }
          FUN_100a670f3("attempt to reregister mesh %s->new mesh will be ignored",lVar10);
          plVar9 = DAT_10384ba68;
        }
        plVar6 = plVar6 + 1;
      } while (plVar6 != plVar9);
    }
    local_60 = local_38;
    if (*(int *)((long)local_38 + 0x1c) < 2) {
      plVar11 = local_38 + 2;
      if ((long *)local_38[2] != (long *)0x0) {
        plVar11 = (long *)local_38[2];
      }
      lVar14 = param_2 + 8;
      if (*(long *)(param_2 + 8) != 0) {
        lVar14 = *(long *)(param_2 + 8);
      }
                    /* WARNING: Subroutine does not return */
      FUN_100a66ea3("Mesh names should have at least 2 characters: rename \"%s\", in file \"%s\"",
                    plVar11,lVar14);
    }
    if (DAT_10384ba68 == DAT_10384ba70) {
      FUN_1008d7c88(&DAT_10384ba60,&local_60);
    }
    else {
      *DAT_10384ba68 = (long)local_38;
      DAT_10384ba68 = DAT_10384ba68 + 1;
    }
    DAT_10384be90 = 0;
    plVar11 = DAT_10384be98;
    plVar6 = local_58;
    goto LAB_100a5a997;
  }
  iVar3 = (**(code **)(*plVar11 + 0x10))(plVar11);
  if (iVar3 == 2) {
    plVar11 = DAT_10384bea0;
    plVar6 = DAT_10384bea0;
    if (DAT_101465204 != 0) {
      if (DAT_10384be98 == DAT_10384bea0) {
        plVar11 = DAT_10384be98;
      }
      else {
        plVar9 = local_38 + 1;
        plVar13 = DAT_10384be98;
        do {
          if (*(int *)((long)local_38 + 0x1c) != 0) {
            lVar14 = *plVar13;
            if (*(int *)(lVar14 + 0x1c) != 0) {
              cVar2 = FUN_100ab18fe(lVar14 + 8,plVar9);
              if (cVar2 != '\0') {
                lVar10 = lVar14 + 0x10;
                if (*(long *)(lVar14 + 0x10) != 0) {
                  lVar10 = *(long *)(lVar14 + 0x10);
                }
                FUN_100a670f3("attempt to reregister texture %s->new texture will be ignored",lVar10
                             );
                plVar11 = DAT_10384bea0;
                plVar6 = DAT_10384bea0;
              }
            }
          }
          plVar13 = plVar13 + 1;
        } while (plVar13 != plVar11);
      }
    }
    *(uint *)(local_38 + 0x16) = DAT_10384ba20;
    uVar4 = DAT_10384ba20 + 1;
    DAT_10384ba20 = 1;
    if (uVar4 < 0x3e9) {
      DAT_10384ba20 = uVar4;
    }
    if (plVar11 < DAT_10384bea8) {
      *plVar11 = (long)local_38;
      DAT_10384bea0 = DAT_10384bea0 + 1;
      plVar11 = DAT_10384be98;
      plVar6 = local_58;
      goto LAB_100a5a997;
    }
    lVar14 = (long)plVar6 - (long)DAT_10384be98 >> 3;
    uVar8 = lVar14 + 1;
    if (uVar8 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    if ((ulong)((long)DAT_10384bea8 - (long)DAT_10384be98 >> 3) < 0xfffffffffffffff) {
      uVar15 = (long)DAT_10384bea8 - (long)DAT_10384be98 >> 2;
      if (uVar15 < uVar8) {
        uVar15 = uVar8;
      }
    }
    else {
      uVar15 = 0x1fffffffffffffff;
    }
    FUN_100a5cf2a(&local_60,uVar15,lVar14,&DAT_10384bea8);
    *plStack_50 = (long)local_38;
    plVar6 = plStack_50 + 1;
    sVar7 = (long)DAT_10384bea0 - (long)DAT_10384be98;
    local_58 = (long *)((long)local_58 - sVar7);
    if (0 < (long)sVar7) {
      plStack_50 = plVar6;
      _memcpy(local_58,DAT_10384be98,sVar7);
      plVar6 = plStack_50;
    }
    plVar11 = DAT_10384bea8;
    DAT_10384bea8 = local_48;
    local_48 = plVar11;
    plStack_50 = DAT_10384bea0;
    if (DAT_10384bea0 != DAT_10384be98) {
      plStack_50 = (long *)((~((long)DAT_10384bea0 + (-8 - (long)DAT_10384be98)) &
                            0xfffffffffffffff8U) + (long)DAT_10384bea0);
    }
    plVar11 = local_58;
    DAT_10384bea0 = plVar6;
    local_60 = DAT_10384be98;
    plVar6 = DAT_10384be98;
    if (DAT_10384be98 == (long *)0x0) goto LAB_100a5a997;
    plVar9 = DAT_10384be98;
    plVar11 = local_58;
    local_60 = DAT_10384be98;
    local_58 = DAT_10384be98;
  }
  else {
    iVar3 = (**(code **)(*plVar11 + 0x10))(plVar11);
    if (iVar3 == 4) {
      plVar11 = DAT_10384bed0;
      plVar6 = DAT_10384bed0;
      if (DAT_101465204 != 0) {
        if (DAT_10384bec8 == DAT_10384bed0) {
          plVar6 = DAT_10384bec8;
        }
        else {
          plVar9 = local_38 + 1;
          plVar13 = DAT_10384bec8;
          do {
            if (*(int *)((long)local_38 + 0x1c) != 0) {
              lVar14 = *plVar13;
              if (*(int *)(lVar14 + 0x1c) != 0) {
                cVar2 = FUN_100ab18fe(lVar14 + 8,plVar9);
                if (cVar2 != '\0') {
                  lVar10 = lVar14 + 0x10;
                  if (*(long *)(lVar14 + 0x10) != 0) {
                    lVar10 = *(long *)(lVar14 + 0x10);
                  }
                  FUN_100a670f3("attempt to reregister shader %s->new shader will be ignored",lVar10
                               );
                  plVar11 = DAT_10384bed0;
                  plVar6 = DAT_10384bed0;
                }
              }
            }
            plVar13 = plVar13 + 1;
          } while (plVar13 != plVar6);
        }
      }
      *(uint *)(local_38 + 0x16) = DAT_10384ba28;
      uVar4 = DAT_10384ba28 + 1;
      DAT_10384ba28 = 1;
      if (uVar4 < 0x3e9) {
        DAT_10384ba28 = uVar4;
      }
      if (plVar6 < DAT_10384bed8) {
        *plVar6 = (long)local_38;
        DAT_10384bed0 = DAT_10384bed0 + 1;
        plVar11 = DAT_10384be98;
        plVar6 = local_58;
        goto LAB_100a5a997;
      }
      lVar14 = (long)plVar11 - (long)DAT_10384bec8 >> 3;
      uVar8 = lVar14 + 1;
      if (uVar8 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      if ((ulong)((long)DAT_10384bed8 - (long)DAT_10384bec8 >> 3) < 0xfffffffffffffff) {
        uVar15 = (long)DAT_10384bed8 - (long)DAT_10384bec8 >> 2;
        if (uVar15 < uVar8) {
          uVar15 = uVar8;
        }
        local_60 = (long *)0x0;
        if (uVar15 != 0) {
          if (0x1fffffffffffffff < uVar15) {
            this = (logic_error *)___cxa_allocate_exception(0x10);
            std::logic_error::logic_error
                      (this,"allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size")
            ;
            goto LAB_100a5a530;
          }
          goto LAB_100a5a55f;
        }
        uVar15 = 0;
        pvVar5 = (void *)0x0;
      }
      else {
        uVar15 = 0x1fffffffffffffff;
LAB_100a5a55f:
        local_60 = (long *)0x0;
        pvVar5 = operator_new(uVar15 * 8);
      }
      puVar1 = (undefined8 *)((long)pvVar5 + lVar14 * 8);
      local_60 = (long *)((long)pvVar5 + uVar15 * 8);
      *puVar1 = local_38;
      plVar9 = DAT_10384bec8;
      sVar7 = (long)DAT_10384bed0 - (long)DAT_10384bec8;
      plVar11 = (long *)((long)puVar1 - sVar7);
      if (0 < (long)sVar7) {
        _memcpy(plVar11,DAT_10384bec8,sVar7);
      }
      plVar6 = DAT_10384bed8;
      DAT_10384bed8 = local_60;
      DAT_10384bec8 = plVar11;
      DAT_10384bed0 = (long *)((long)pvVar5 + lVar14 * 8 + 8);
    }
    else {
      iVar3 = (**(code **)(*plVar11 + 0x10))(plVar11);
      if (iVar3 == 3) {
        plVar11 = DAT_10384bf00;
        if (DAT_101465204 != 0) {
          if (DAT_10384bef8 == DAT_10384bf00) {
            plVar11 = DAT_10384bef8;
          }
          else {
            plVar6 = local_38 + 1;
            plVar9 = DAT_10384bef8;
            do {
              if (*(int *)((long)local_38 + 0x1c) != 0) {
                lVar14 = *plVar9;
                if (*(int *)(lVar14 + 0x1c) != 0) {
                  cVar2 = FUN_100ab18fe(lVar14 + 8,plVar6);
                  if (cVar2 != '\0') {
                    lVar10 = lVar14 + 0x10;
                    if (*(long *)(lVar14 + 0x10) != 0) {
                      lVar10 = *(long *)(lVar14 + 0x10);
                    }
                    FUN_100a670f3("attempt to reregister material %s->new material will be ignored",
                                  lVar10);
                    plVar11 = DAT_10384bf00;
                  }
                }
              }
              plVar9 = plVar9 + 1;
            } while (plVar9 != plVar11);
          }
        }
        local_60 = local_38;
        *(uint *)((long)local_38 + 0xac) = DAT_10384ba24;
        uVar4 = DAT_10384ba24 + 1;
        DAT_10384ba24 = 1;
        if (uVar4 < 0x3e9) {
          DAT_10384ba24 = uVar4;
        }
        if (plVar11 == DAT_10384bf08) {
          FUN_10095ebe0(&DAT_10384bef8,&local_60);
          plVar11 = DAT_10384be98;
          plVar6 = local_58;
        }
        else {
          *plVar11 = (long)local_38;
          DAT_10384bf00 = DAT_10384bf00 + 1;
          plVar11 = DAT_10384be98;
          plVar6 = local_58;
        }
        goto LAB_100a5a997;
      }
      iVar3 = (**(code **)(*plVar11 + 0x10))(plVar11);
      if (iVar3 == 6) {
        plVar11 = DAT_10384bf18;
        plVar6 = DAT_10384bf18;
        if (DAT_101465204 != 0) {
          if (DAT_10384bf10 == DAT_10384bf18) {
            plVar11 = DAT_10384bf10;
          }
          else {
            plVar9 = local_38 + 1;
            plVar13 = DAT_10384bf10;
            do {
              lVar14 = *plVar13;
              cVar2 = FUN_100ab18fe(lVar14 + 8,plVar9);
              if (cVar2 != '\0') {
                lVar10 = lVar14 + 0x10;
                if (*(long *)(lVar14 + 0x10) != 0) {
                  lVar10 = *(long *)(lVar14 + 0x10);
                }
                FUN_100a670f3("attempt to reregister body %s->new body will be ignored",lVar10);
                plVar11 = DAT_10384bf18;
                plVar6 = DAT_10384bf18;
              }
              plVar13 = plVar13 + 1;
            } while (plVar13 != plVar11);
          }
        }
        if (plVar11 < DAT_10384bf20) {
          *plVar11 = (long)local_38;
          DAT_10384bf18 = DAT_10384bf18 + 1;
          plVar11 = DAT_10384be98;
          plVar6 = local_58;
          goto LAB_100a5a997;
        }
        lVar14 = (long)plVar6 - (long)DAT_10384bf10 >> 3;
        uVar8 = lVar14 + 1;
        if (uVar8 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
          std::__vector_base_common<true>::__throw_length_error();
        }
        if ((ulong)((long)DAT_10384bf20 - (long)DAT_10384bf10 >> 3) < 0xfffffffffffffff) {
          uVar15 = (long)DAT_10384bf20 - (long)DAT_10384bf10 >> 2;
          if (uVar15 < uVar8) {
            uVar15 = uVar8;
          }
          local_60 = (long *)0x0;
          if (uVar15 != 0) {
            if (0x1fffffffffffffff < uVar15) {
              this = (logic_error *)___cxa_allocate_exception(0x10);
              std::logic_error::logic_error
                        (this,
                         "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
              goto LAB_100a5a530;
            }
            goto LAB_100a5a7b7;
          }
          uVar15 = 0;
          pvVar5 = (void *)0x0;
        }
        else {
          uVar15 = 0x1fffffffffffffff;
LAB_100a5a7b7:
          local_60 = (long *)0x0;
          pvVar5 = operator_new(uVar15 * 8);
        }
        plVar11 = (long *)((long)pvVar5 + lVar14 * 8);
        local_60 = (long *)((long)pvVar5 + uVar15 * 8);
        *plVar11 = (long)local_38;
        plVar9 = DAT_10384bf10;
        sVar7 = (long)DAT_10384bf18 - (long)DAT_10384bf10;
        plVar11 = (long *)((long)plVar11 - sVar7);
        if (0 < (long)sVar7) {
          _memcpy(plVar11,DAT_10384bf10,sVar7);
        }
        plVar6 = DAT_10384bf20;
        DAT_10384bf20 = local_60;
        DAT_10384bf10 = plVar11;
        DAT_10384bf18 = (long *)((long)pvVar5 + lVar14 * 8 + 8);
      }
      else {
        iVar3 = (**(code **)(*plVar11 + 0x10))(plVar11);
        if (iVar3 == 7) {
          plVar11 = DAT_10384bf30;
          plVar6 = DAT_10384bf30;
          if (DAT_101465204 != 0) {
            if (DAT_10384bf28 == DAT_10384bf30) {
              plVar11 = DAT_10384bf28;
            }
            else {
              plVar9 = local_38 + 1;
              plVar13 = DAT_10384bf28;
              do {
                lVar14 = *plVar13;
                cVar2 = FUN_100ab18fe(lVar14 + 8,plVar9);
                if (cVar2 != '\0') {
                  lVar10 = lVar14 + 0x10;
                  if (*(long *)(lVar14 + 0x10) != 0) {
                    lVar10 = *(long *)(lVar14 + 0x10);
                  }
                  FUN_100a670f3("attempt to reregister skeleton model %s->new skeleton model will be ignored"
                                ,lVar10);
                  plVar11 = DAT_10384bf30;
                  plVar6 = DAT_10384bf30;
                }
                plVar13 = plVar13 + 1;
              } while (plVar13 != plVar11);
            }
          }
          if (plVar11 < DAT_10384bf38) {
            *plVar11 = (long)local_38;
            DAT_10384bf30 = DAT_10384bf30 + 1;
            plVar11 = DAT_10384be98;
            plVar6 = local_58;
            goto LAB_100a5a997;
          }
          lVar14 = (long)plVar6 - (long)DAT_10384bf28 >> 3;
          uVar8 = lVar14 + 1;
          if (uVar8 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::__throw_length_error();
          }
          if ((ulong)((long)DAT_10384bf38 - (long)DAT_10384bf28 >> 3) < 0xfffffffffffffff) {
            uVar15 = (long)DAT_10384bf38 - (long)DAT_10384bf28 >> 2;
            if (uVar15 < uVar8) {
              uVar15 = uVar8;
            }
            local_60 = (long *)0x0;
            if (uVar15 != 0) {
              if (0x1fffffffffffffff < uVar15) {
                this = (logic_error *)___cxa_allocate_exception(0x10);
                std::logic_error::logic_error
                          (this,
                           "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
                goto LAB_100a5a530;
              }
              goto LAB_100a5a90d;
            }
            uVar15 = 0;
            pvVar5 = (void *)0x0;
          }
          else {
            uVar15 = 0x1fffffffffffffff;
LAB_100a5a90d:
            local_60 = (long *)0x0;
            pvVar5 = operator_new(uVar15 * 8);
          }
          plVar11 = (long *)((long)pvVar5 + lVar14 * 8);
          local_60 = (long *)((long)pvVar5 + uVar15 * 8);
          *plVar11 = (long)local_38;
          plVar9 = DAT_10384bf28;
          sVar7 = (long)DAT_10384bf30 - (long)DAT_10384bf28;
          plVar11 = (long *)((long)plVar11 - sVar7);
          if (0 < (long)sVar7) {
            _memcpy(plVar11,DAT_10384bf28,sVar7);
          }
          plVar6 = DAT_10384bf38;
          DAT_10384bf38 = local_60;
          DAT_10384bf28 = plVar11;
          DAT_10384bf30 = (long *)((long)pvVar5 + lVar14 * 8 + 8);
        }
        else {
          iVar3 = (**(code **)(*plVar11 + 0x10))(plVar11);
          if (iVar3 != 8) {
                    /* WARNING: Subroutine does not return */
            FUN_100a66ea3("Unrecognized resource type.");
          }
          plVar11 = DAT_10384bf48;
          plVar6 = DAT_10384bf48;
          if (DAT_101465204 != 0) {
            if (DAT_10384bf40 == DAT_10384bf48) {
              plVar11 = DAT_10384bf40;
            }
            else {
              plVar9 = local_38 + 1;
              plVar13 = DAT_10384bf40;
              do {
                lVar14 = *plVar13;
                cVar2 = FUN_100ab18fe(lVar14 + 8,plVar9);
                if (cVar2 != '\0') {
                  lVar10 = lVar14 + 0x10;
                  if (*(long *)(lVar14 + 0x10) != 0) {
                    lVar10 = *(long *)(lVar14 + 0x10);
                  }
                  FUN_100a670f3("attempt to reregister skeleton anim %s->new skeleton anim will be ignored"
                                ,lVar10);
                  plVar11 = DAT_10384bf48;
                  plVar6 = DAT_10384bf48;
                }
                plVar13 = plVar13 + 1;
              } while (plVar13 != plVar11);
            }
          }
          if (plVar11 < DAT_10384bf50) {
            *plVar11 = (long)local_38;
            DAT_10384bf48 = DAT_10384bf48 + 1;
            plVar11 = DAT_10384be98;
            plVar6 = local_58;
            goto LAB_100a5a997;
          }
          lVar14 = (long)plVar6 - (long)DAT_10384bf40 >> 3;
          uVar8 = lVar14 + 1;
          if (uVar8 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::__throw_length_error();
          }
          if ((ulong)((long)DAT_10384bf50 - (long)DAT_10384bf40 >> 3) < 0xfffffffffffffff) {
            uVar15 = (long)DAT_10384bf50 - (long)DAT_10384bf40 >> 2;
            if (uVar15 < uVar8) {
              uVar15 = uVar8;
            }
            local_60 = (long *)0x0;
            if (uVar15 != 0) {
              if (0x1fffffffffffffff < uVar15) {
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
            uVar15 = 0;
            pvVar5 = (void *)0x0;
          }
          else {
            uVar15 = 0x1fffffffffffffff;
LAB_100a5ab6a:
            local_60 = (long *)0x0;
            pvVar5 = operator_new(uVar15 * 8);
          }
          puVar1 = (undefined8 *)((long)pvVar5 + lVar14 * 8);
          local_60 = (long *)((long)pvVar5 + uVar15 * 8);
          *puVar1 = local_38;
          plVar9 = DAT_10384bf40;
          sVar7 = (long)DAT_10384bf48 - (long)DAT_10384bf40;
          plVar11 = (long *)((long)puVar1 - sVar7);
          if (0 < (long)sVar7) {
            _memcpy(plVar11,DAT_10384bf40,sVar7);
          }
          plVar6 = DAT_10384bf50;
          DAT_10384bf50 = local_60;
          DAT_10384bf40 = plVar11;
          DAT_10384bf48 = (long *)((long)pvVar5 + lVar14 * 8 + 8);
        }
      }
    }
    plVar11 = DAT_10384be98;
    local_60 = plVar6;
    plVar6 = local_58;
    if (plVar9 == (long *)0x0) goto LAB_100a5a997;
  }
  DAT_10384be98 = plVar11;
  operator_delete(plVar9);
  plVar11 = DAT_10384be98;
  plVar6 = local_58;
LAB_100a5a997:
  local_58 = plVar6;
  DAT_10384be98 = plVar11;
  if (DAT_10384bf90 == DAT_10384bf98) {
    uVar8 = ((long)DAT_10384bf90 - (long)DAT_10384bf88 >> 3) + 1;
    if (uVar8 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    if ((ulong)((long)DAT_10384bf98 - (long)DAT_10384bf88 >> 3) < 0xfffffffffffffff) {
      uVar15 = (long)DAT_10384bf98 - (long)DAT_10384bf88 >> 2;
      if (uVar15 < uVar8) {
        uVar15 = uVar8;
      }
    }
    else {
      uVar15 = 0x1fffffffffffffff;
    }
    FUN_100a5ce76(&local_60,uVar15);
    *plStack_50 = (long)local_38;
    plVar11 = plStack_50 + 1;
    sVar7 = (long)DAT_10384bf90 - (long)DAT_10384bf88;
    local_58 = (long *)((long)local_58 - sVar7);
    if (0 < (long)sVar7) {
      plStack_50 = plVar11;
      _memcpy(local_58,DAT_10384bf88,sVar7);
      plVar11 = plStack_50;
    }
    plVar6 = DAT_10384bf98;
    DAT_10384bf98 = local_48;
    local_48 = plVar6;
    plStack_50 = DAT_10384bf90;
    if (DAT_10384bf90 != DAT_10384bf88) {
      plStack_50 = (long *)((~((long)DAT_10384bf90 + (-8 - (long)DAT_10384bf88)) &
                            0xfffffffffffffff8U) + (long)DAT_10384bf90);
    }
    plVar6 = local_58;
    DAT_10384bf90 = plVar11;
    if (DAT_10384bf88 != (long *)0x0) {
      local_60 = DAT_10384bf88;
      DAT_10384bf88 = local_58;
      local_58 = local_60;
      operator_delete(local_60);
      plVar6 = DAT_10384bf88;
    }
  }
  else {
    *DAT_10384bf90 = (long)local_38;
    DAT_10384bf90 = DAT_10384bf90 + 1;
    plVar6 = DAT_10384bf88;
  }
  DAT_10384bf88 = plVar6;
  return;
}


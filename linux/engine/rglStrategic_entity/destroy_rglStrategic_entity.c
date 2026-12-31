// rglStrategic_entity::~rglStrategic_entity()  Linux 0xdf0810

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* rglStrategic_entity::~rglStrategic_entity() */

void __thiscall rglStrategic_entity::~rglStrategic_entity(rglStrategic_entity *this)

{
  rglString *this_00;
  int *piVar1;
  void *pvVar2;
  long *plVar3;
  rglLight *this_01;
  undefined4 *puVar4;
  long lVar5;
  long *plVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  void *pvVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  int iVar14;
  ulong uVar15;
  long in_FS_OFFSET;
  undefined8 *local_120;
  long local_110;
  int local_fc;
  undefined4 local_f8 [2];
  rglString local_f0 [152];
  undefined4 local_58;
  long local_50;
  undefined4 local_48;
  long local_40;
  
  piVar1 = *(int **)(this + 0x338);
  *(undefined ***)this = &PTR__rglStrategic_entity_01419c98;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (piVar1 != (int *)0x0) {
    lVar13 = 0;
    iVar14 = 0;
    if (0 < *piVar1) {
      do {
        lVar5 = *(long *)(piVar1 + 2);
        lVar12 = lVar5 + lVar13;
        plVar11 = *(long **)(lVar12 + 0x1f0);
        plVar6 = *(long **)(lVar12 + 0x1f8);
        if (plVar11 == plVar6) {
          plVar11 = plVar6;
        }
        else {
          do {
            if ((long *)*plVar11 != (long *)0x0) {
              (**(code **)(*(long *)*plVar11 + 8))();
              lVar5 = *(long *)(piVar1 + 2);
            }
            lVar12 = lVar5 + lVar13;
            plVar11 = plVar11 + 1;
            plVar6 = *(long **)(lVar12 + 0x1f8);
          } while (plVar6 != plVar11);
          plVar11 = *(long **)(lVar12 + 0x1f0);
        }
        if ((long)plVar6 - (long)plVar11 >> 3 != 0) {
          *(long **)(lVar12 + 0x1f8) = plVar11;
        }
        iVar14 = iVar14 + 1;
        lVar13 = lVar13 + 0x248;
      } while (iVar14 < *piVar1);
    }
    plVar11 = *(long **)(piVar1 + 0x10);
    plVar6 = *(long **)(piVar1 + 0x12);
    if (plVar11 < plVar6) {
      do {
        if ((long *)*plVar11 != (long *)0x0) {
          (**(code **)(*(long *)*plVar11 + 8))();
          plVar6 = *(long **)(piVar1 + 0x12);
        }
        plVar11 = plVar11 + 1;
      } while (plVar11 < plVar6);
      plVar11 = *(long **)(piVar1 + 0x10);
    }
    if ((long)plVar6 - (long)plVar11 >> 3 != 0) {
      *(long **)(piVar1 + 0x12) = plVar11;
    }
    local_110 = 0;
    local_fc = 0;
    if (0 < *piVar1) {
      do {
        lVar12 = *(long *)(piVar1 + 2);
        lVar13 = lVar12 + local_110;
        local_120 = *(undefined8 **)(lVar13 + 0x208);
        puVar9 = *(undefined8 **)(lVar13 + 0x210);
        if (local_120 < puVar9) {
          do {
            pvVar2 = (void *)*local_120;
            if (pvVar2 != (void *)0x0) {
              iVar14 = 0;
              plVar11 = (long *)((long)pvVar2 + 0x48);
              if (0 < *(int *)((long)pvVar2 + 0xc0)) {
                do {
                  lVar13 = *plVar11;
                  if (plVar11[1] - lVar13 >> 3 != 0) {
                    uVar15 = 0;
                    do {
                      plVar6 = *(long **)(lVar13 + uVar15 * 8);
                      if ((plVar6 != (long *)0x0) && ((char)plVar6[0x79] == '\0')) {
                        (**(code **)(*plVar6 + 8))();
                        lVar13 = *plVar11;
                      }
                      *(undefined8 *)(lVar13 + uVar15 * 8) = 0;
                      lVar13 = *plVar11;
                      uVar15 = uVar15 + 1;
                    } while (uVar15 < (ulong)(plVar11[1] - lVar13 >> 3));
                  }
                  plVar11[1] = lVar13;
                  iVar14 = iVar14 + 1;
                  plVar11 = plVar11 + 3;
                } while (iVar14 < *(int *)((long)pvVar2 + 0xc0));
              }
              rglString::~rglString((rglString *)((long)pvVar2 + 0x110));
              plVar11 = (long *)((long)pvVar2 + 0xc0);
              while ((long *)((long)pvVar2 + 0x48) != plVar11) {
                plVar6 = plVar11 + -3;
                lVar13 = plVar11[-2];
                pvVar10 = (void *)*plVar6;
                if (lVar13 - (long)pvVar10 >> 3 != 0) {
                  uVar15 = 0;
                  do {
                    plVar3 = *(long **)((long)pvVar10 + uVar15 * 8);
                    if (plVar3 != (long *)0x0) {
                      (**(code **)(*plVar3 + 8))();
                      *(undefined8 *)(*plVar6 + uVar15 * 8) = 0;
                      pvVar10 = (void *)*plVar6;
                      lVar13 = plVar11[-2];
                    }
                    uVar15 = uVar15 + 1;
                  } while (uVar15 < (ulong)(lVar13 - (long)pvVar10 >> 3));
                }
                plVar11 = plVar6;
                if (pvVar10 != (void *)0x0) {
                  ::operator_delete(pvVar10);
                }
              }
              ::operator_delete(pvVar2);
              lVar12 = *(long *)(piVar1 + 2);
            }
            local_120 = local_120 + 1;
            lVar13 = lVar12 + local_110;
            puVar9 = *(undefined8 **)(lVar13 + 0x210);
          } while (local_120 < puVar9);
          local_120 = *(undefined8 **)(lVar13 + 0x208);
        }
        if ((long)puVar9 - (long)local_120 >> 3 != 0) {
          *(undefined8 **)(lVar13 + 0x210) = local_120;
        }
        local_fc = local_fc + 1;
        local_110 = local_110 + 0x248;
      } while (local_fc < *piVar1);
    }
    puVar9 = *(undefined8 **)(piVar1 + 0x16);
    puVar7 = *(undefined8 **)(piVar1 + 0x18);
    if (puVar9 < puVar7) {
      do {
        pvVar2 = (void *)*puVar9;
        if (pvVar2 != (void *)0x0) {
          iVar14 = 0;
          plVar11 = (long *)((long)pvVar2 + 0x48);
          if (0 < *(int *)((long)pvVar2 + 0xc0)) {
            do {
              lVar13 = *plVar11;
              if (plVar11[1] - lVar13 >> 3 != 0) {
                uVar15 = 0;
                do {
                  plVar6 = *(long **)(lVar13 + uVar15 * 8);
                  if ((plVar6 != (long *)0x0) && ((char)plVar6[0x79] == '\0')) {
                    (**(code **)(*plVar6 + 8))();
                    lVar13 = *plVar11;
                  }
                  *(undefined8 *)(lVar13 + uVar15 * 8) = 0;
                  lVar13 = *plVar11;
                  uVar15 = uVar15 + 1;
                } while (uVar15 < (ulong)(plVar11[1] - lVar13 >> 3));
              }
              plVar11[1] = lVar13;
              iVar14 = iVar14 + 1;
              plVar11 = plVar11 + 3;
            } while (iVar14 < *(int *)((long)pvVar2 + 0xc0));
          }
          rglString::~rglString((rglString *)((long)pvVar2 + 0x110));
          plVar11 = (long *)((long)pvVar2 + 0xc0);
          while ((long *)((long)pvVar2 + 0x48) != plVar11) {
            plVar6 = plVar11 + -3;
            lVar13 = plVar11[-2];
            pvVar10 = (void *)*plVar6;
            if (lVar13 - (long)pvVar10 >> 3 != 0) {
              uVar15 = 0;
              do {
                plVar3 = *(long **)((long)pvVar10 + uVar15 * 8);
                if (plVar3 != (long *)0x0) {
                  (**(code **)(*plVar3 + 8))();
                  *(undefined8 *)(*plVar6 + uVar15 * 8) = 0;
                  pvVar10 = (void *)*plVar6;
                  lVar13 = plVar11[-2];
                }
                uVar15 = uVar15 + 1;
              } while (uVar15 < (ulong)(lVar13 - (long)pvVar10 >> 3));
            }
            plVar11 = plVar6;
            if (pvVar10 != (void *)0x0) {
              ::operator_delete(pvVar10);
            }
          }
          ::operator_delete(pvVar2);
          puVar7 = *(undefined8 **)(piVar1 + 0x18);
        }
        puVar9 = puVar9 + 1;
      } while (puVar9 < puVar7);
      puVar9 = *(undefined8 **)(piVar1 + 0x16);
    }
    if ((long)puVar7 - (long)puVar9 >> 3 != 0) {
      *(undefined8 **)(piVar1 + 0x18) = puVar9;
    }
    if ((*piVar1 != 0) && (puVar9 = *(undefined8 **)(piVar1 + 2), puVar9 != (undefined8 *)0x0)) {
      puVar7 = puVar9 + puVar9[-1] * 0x49;
      puVar8 = puVar7;
      if (puVar9 != puVar7) {
        do {
          puVar7 = puVar8 + -0x49;
          *puVar7 = &PTR_add_particle_system_01419c70;
          if ((*(int *)((long)puVar8 + -0x24) != 0) && ((void *)puVar8[-4] != (void *)0x0)) {
            operator_delete__((void *)puVar8[-4]);
          }
          if ((void *)puVar8[-8] != (void *)0x0) {
            ::operator_delete((void *)puVar8[-8]);
          }
          if ((void *)puVar8[-0xb] != (void *)0x0) {
            ::operator_delete((void *)puVar8[-0xb]);
          }
          puVar8 = puVar7;
        } while (*(undefined8 **)(piVar1 + 2) != puVar7);
      }
      operator_delete__(puVar7 + -1);
    }
    lVar13 = *(long *)(piVar1 + 0x1c);
    if (lVar13 != 0) {
      lVar12 = *(long *)(lVar13 + -8) * 0xe0 + lVar13;
      if (lVar12 != lVar13) {
        do {
          lVar13 = lVar12 + -0xe0;
          if (*(void **)(lVar12 + -0x78) != (void *)0x0) {
            operator_delete__(*(void **)(lVar12 + -0x78));
          }
          lVar12 = lVar13;
        } while (*(long *)(piVar1 + 0x1c) != lVar13);
      }
      operator_delete__((void *)(lVar13 + -8));
      if (*(void **)(piVar1 + 0x20) != (void *)0x0) {
        operator_delete__(*(void **)(piVar1 + 0x20));
      }
    }
    if (*(void **)(piVar1 + 0x16) != (void *)0x0) {
      ::operator_delete(*(void **)(piVar1 + 0x16));
    }
    if (*(void **)(piVar1 + 0x10) != (void *)0x0) {
      ::operator_delete(*(void **)(piVar1 + 0x10));
    }
    ::operator_delete(piVar1);
    *(undefined8 *)(this + 0x338) = 0;
  }
  if (*(long *)(this + 0x2f8) != 0) {
    rglCritical_section::enter((rglCritical_section *)using_call_vectors_cs,true);
    lVar13 = *(long *)(this + 0x2f8);
    rglString::rglString(local_f0);
    puVar4 = DAT_020fd408;
    local_f8[0] = 0x16;
    if (lVar13 != 0) {
      local_50 = lVar13;
    }
    local_48 = 0;
    if (DAT_020fd408 == _DAT_020fd410) {
      std::vector<directx_thread_call,std::allocator<directx_thread_call>>::
      _M_emplace_back_aux<directx_thread_call>
                ((vector<directx_thread_call,std::allocator<directx_thread_call>> *)&directx_calls,
                 (directx_thread_call *)local_f8);
    }
    else {
      if (DAT_020fd408 != (undefined4 *)0x0) {
        this_00 = (rglString *)(DAT_020fd408 + 2);
        *DAT_020fd408 = 0x16;
        rglString::rglString(this_00,local_f0);
        puVar4[0x28] = local_58;
        *(long *)(puVar4 + 0x2a) = local_50;
        puVar4[0x2c] = local_48;
      }
      DAT_020fd408 = DAT_020fd408 + 0x2e;
    }
    rglString::~rglString(local_f0);
    rglCritical_section::leave((rglCritical_section *)using_call_vectors_cs,true);
  }
  if (*(void **)(this + 0x300) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x300));
    *(undefined8 *)(this + 0x300) = 0;
  }
  if (*(rglMaterial **)(this + 0x2f0) != (rglMaterial *)0x0) {
    rglResource_manager::return_render_target_material
              ((rglResource_manager *)rgl_rm,*(rglMaterial **)(this + 0x2f0));
    *(undefined8 *)(this + 0x2f0) = 0;
  }
  uVar15 = 0;
  lVar12 = *(long *)(this + 800);
  lVar13 = *(long *)(this + 0x318);
  if (lVar12 - lVar13 >> 3 != 0) {
    do {
      pvVar2 = *(void **)(lVar13 + uVar15 * 8);
      if (pvVar2 != (void *)0x0) {
        if (*(void **)((long)pvVar2 + 0x18) != (void *)0x0) {
          ::operator_delete(*(void **)((long)pvVar2 + 0x18));
        }
        ::operator_delete(pvVar2);
        lVar13 = *(long *)(this + 0x318);
        lVar12 = *(long *)(this + 800);
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 < (ulong)(lVar12 - lVar13 >> 3));
  }
  this_01 = *(rglLight **)(this + 0x310);
  if (this_01 != (rglLight *)0x0) {
    puVar9 = *(undefined8 **)(*(long *)(this + 8) + 0x140);
    do {
      puVar7 = puVar9;
      if (*(undefined8 **)(*(long *)(this + 8) + 0x148) <= puVar7) goto LAB_00df0f98;
      puVar9 = puVar7 + 1;
    } while (this_01 != (rglLight *)*puVar7);
    rglLight::~rglLight(this_01);
    ::operator_delete(this_01);
    puVar9 = puVar7 + 1;
    lVar13 = *(long *)(this + 8);
    puVar8 = *(undefined8 **)(lVar13 + 0x148);
    if ((puVar9 != puVar8) && ((long)puVar8 - (long)puVar9 >> 3 != 0)) {
      memmove(puVar7,puVar9,(long)puVar8 - (long)puVar9);
      puVar8 = *(undefined8 **)(lVar13 + 0x148);
    }
    *(undefined8 **)(lVar13 + 0x148) = puVar8 + -1;
LAB_00df0f98:
    *(undefined8 *)(this + 0x310) = 0;
  }
  *(undefined8 *)(this + 0x1a8) = 0;
  if (*(void **)(this + 0x318) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x318));
  }
  *(undefined ***)this = &PTR__rglMesh_entity_01419b88;
  rglEntity::~rglEntity((rglEntity *)this);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// Mission::clear_scene()  Linux 0xe9df50

/* Mission::clear_scene() */

void __thiscall Mission::clear_scene(Mission *this)

{
  uint *puVar1;
  void *pvVar2;
  long *plVar3;
  int *piVar4;
  Mission *pMVar5;
  uint uVar6;
  undefined8 *puVar7;
  long lVar8;
  void *pvVar9;
  Mission *pMVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  long lVar15;
  Agent *this_00;
  long lVar16;
  undefined8 *puVar17;
  long *plVar18;
  undefined8 *puVar19;
  ulong uVar20;
  long *plVar21;
  long in_FS_OFFSET;
  ulong local_50;
  bool local_45;
  uint local_44;
  long local_40;
  
  uVar6 = *(uint *)(this + 0x60);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (0 < (int)uVar6) {
    uVar11 = 0;
    iVar12 = *(int *)(**(long **)(this + 0x80) + 8);
    while (iVar12 == 0) {
      uVar11 = uVar11 + 1;
      if (uVar11 == uVar6) goto LAB_00e9e0b8;
      iVar12 = *(int *)((ulong)(uVar11 & 0xf) * 0x2110 + (*(long **)(this + 0x80))[uVar11 >> 4] + 8)
      ;
    }
    while ((int)uVar11 < (int)uVar6) {
      uVar20 = (ulong)(uVar11 >> 4);
      lVar16 = (ulong)(uVar11 & 0xf) * 0x2110;
      lVar15 = lVar16 + *(long *)(*(long *)(this + 0x80) + uVar20 * 8);
      if (*(long *)(lVar15 + 0x2020) != 0) {
        rglScene::do_remove(*(rglScene **)this,*(uint *)(*(long *)(lVar15 + 0x2020) + 0x10));
        *(undefined8 *)(*(long *)(*(long *)(this + 0x80) + uVar20 * 8) + 0x2020 + lVar16) = 0;
        lVar15 = lVar16 + *(long *)(*(long *)(this + 0x80) + uVar20 * 8);
      }
      *(undefined4 *)(lVar15 + 8) = 0;
      puVar1 = *(uint **)(this + 0x70);
      local_44 = uVar11;
      if (puVar1 == *(uint **)(this + 0x78)) {
        std::vector<int,std::allocator<int>>::_M_emplace_back_aux<int>
                  ((vector<int,std::allocator<int>> *)(this + 0x68),(int *)&local_44);
      }
      else {
        if (puVar1 != (uint *)0x0) {
          *puVar1 = uVar11;
        }
        *(uint **)(this + 0x70) = puVar1 + 1;
      }
      uVar6 = *(uint *)(this + 0x60);
      if (uVar6 - 1 == local_44) {
        *(undefined4 *)(this + 0x60) = 0;
        uVar13 = *(int *)(this + 100) - 1;
        if ((int)uVar13 < 0) {
          uVar6 = 0;
        }
        else {
          iVar12 = *(int *)((ulong)(uVar13 & 0xf) * 0x2110 +
                            *(long *)(*(long *)(this + 0x80) + (ulong)(uVar13 >> 4) * 8) + 8);
          while (iVar12 == 0) {
            uVar13 = uVar13 - 1;
            uVar6 = 0;
            if (uVar13 == 0xffffffff) goto LAB_00e9e048;
            iVar12 = *(int *)((ulong)(uVar13 & 0xf) * 0x2110 +
                              *(long *)(*(long *)(this + 0x80) + (ulong)(uVar13 >> 4) * 8) + 8);
          }
          uVar6 = uVar13 + 1;
          *(uint *)(this + 0x60) = uVar6;
        }
      }
LAB_00e9e048:
      uVar11 = uVar11 + 1;
      if ((int)uVar11 < (int)uVar6) {
        while (*(int *)((ulong)(uVar11 & 0xf) * 0x2110 +
                        *(long *)(*(long *)(this + 0x80) + (ulong)(uVar11 >> 4) * 8) + 8) == 0) {
          uVar11 = uVar11 + 1;
          if (uVar11 == uVar6) goto LAB_00e9e0b8;
        }
      }
    }
  }
LAB_00e9e0b8:
  puVar19 = *(undefined8 **)(this + 0x50);
  puVar7 = *(undefined8 **)(this + 0x48);
  lVar15 = 0;
  uVar20 = 1;
  puVar17 = puVar7;
  if (((long)puVar19 - (long)puVar7 >> 4) * -0x2353b860c950d10f != 0) {
    while( true ) {
      lVar16 = *(long *)((long)puVar7 + lVar15 + 0x2020);
      if (lVar16 != 0) {
        rglScene::do_remove(*(rglScene **)this,*(uint *)(lVar16 + 0x10));
        *(undefined8 *)(*(long *)(this + 0x48) + 0x2020 + lVar15) = 0;
        puVar7 = *(undefined8 **)(this + 0x48);
        puVar19 = *(undefined8 **)(this + 0x50);
      }
      lVar15 = lVar15 + 0x2110;
      puVar17 = puVar7;
      if ((ulong)(((long)puVar19 - (long)puVar7 >> 4) * -0x2353b860c950d10f) <= uVar20) break;
      uVar20 = uVar20 + 1;
    }
  }
  for (; puVar7 != puVar19; puVar7 = puVar7 + 0x422) {
    (**(code **)*puVar7)(puVar7);
  }
  lVar15 = *(long *)(this + 0xa0);
  *(undefined8 **)(this + 0x50) = puVar17;
  local_50 = 0;
  if (*(long *)(this + 0xa8) - lVar15 >> 2 != 0) {
    do {
      pvVar2 = *(void **)(*(long *)(this + 0xb8) + local_50 * 8);
      uVar6 = *(uint *)(lVar15 + local_50 * 4);
      lVar15 = *(long *)((ulong)(uVar6 & 0xf) * 0x2b8 +
                         *(long *)(*(long *)(this + 0xd9b0) + (ulong)(uVar6 >> 4) * 8) + 0x268);
      puVar7 = *(undefined8 **)(lVar15 + 0x108);
      lVar16 = *(long *)(lVar15 + 0x110) - (long)puVar7 >> 3;
      if (lVar16 != 0) {
        if (pvVar2 != (void *)*puVar7) {
          lVar8 = 0;
          do {
            puVar7 = puVar7 + 1;
            if (lVar8 == lVar16 + -1) goto LAB_00e9e219;
            lVar8 = lVar8 + 1;
          } while (pvVar2 != (void *)*puVar7);
        }
        *puVar7 = *(undefined8 *)(*(long *)(lVar15 + 0x110) + -8);
        *(long *)(lVar15 + 0x110) = *(long *)(lVar15 + 0x110) + -8;
      }
LAB_00e9e219:
      if (pvVar2 != (void *)0x0) {
        iVar12 = 0;
        plVar18 = (long *)((long)pvVar2 + 0x48);
        if (0 < *(int *)((long)pvVar2 + 0xc0)) {
          do {
            lVar15 = *plVar18;
            if (plVar18[1] - lVar15 >> 3 != 0) {
              uVar20 = 0;
              do {
                plVar21 = *(long **)(lVar15 + uVar20 * 8);
                if ((plVar21 != (long *)0x0) && ((char)plVar21[0x79] == '\0')) {
                  (**(code **)(*plVar21 + 8))();
                  lVar15 = *plVar18;
                }
                *(undefined8 *)(lVar15 + uVar20 * 8) = 0;
                lVar15 = *plVar18;
                uVar20 = uVar20 + 1;
              } while (uVar20 < (ulong)(plVar18[1] - lVar15 >> 3));
            }
            plVar18[1] = lVar15;
            iVar12 = iVar12 + 1;
            plVar18 = plVar18 + 3;
          } while (iVar12 < *(int *)((long)pvVar2 + 0xc0));
        }
        rglString::~rglString((rglString *)((long)pvVar2 + 0x110));
        plVar18 = (long *)((long)pvVar2 + 0xc0);
        while ((long *)((long)pvVar2 + 0x48) != plVar18) {
          plVar21 = plVar18 + -3;
          lVar15 = plVar18[-2];
          pvVar9 = (void *)*plVar21;
          if (lVar15 - (long)pvVar9 >> 3 != 0) {
            uVar20 = 0;
            do {
              plVar3 = *(long **)((long)pvVar9 + uVar20 * 8);
              if (plVar3 != (long *)0x0) {
                (**(code **)(*plVar3 + 8))();
                *(undefined8 *)(*plVar21 + uVar20 * 8) = 0;
                pvVar9 = (void *)*plVar21;
                lVar15 = plVar18[-2];
              }
              uVar20 = uVar20 + 1;
            } while (uVar20 < (ulong)(lVar15 - (long)pvVar9 >> 3));
          }
          plVar18 = plVar21;
          if (pvVar9 != (void *)0x0) {
            ::operator_delete(pvVar9);
          }
        }
        ::operator_delete(pvVar2);
      }
      lVar15 = *(long *)(this + 0xa0);
      local_50 = local_50 + 1;
    } while (local_50 < (ulong)(*(long *)(this + 0xa8) - lVar15 >> 2));
  }
  uVar6 = *(uint *)(this + 0xd990);
  *(long *)(this + 0xa8) = lVar15;
  *(undefined8 *)(this + 0xc0) = *(undefined8 *)(this + 0xb8);
  if (0 < (int)uVar6) {
    uVar11 = 0;
    iVar12 = *(int *)(**(long **)(this + 0xd9b0) + 8);
    while (iVar12 == 0) {
      uVar11 = uVar11 + 1;
      if (uVar11 == uVar6) goto LAB_00e9e415;
      iVar12 = *(int *)((ulong)(uVar11 & 0xf) * 0x2b8 + (*(long **)(this + 0xd9b0))[uVar11 >> 4] + 8
                       );
    }
    while ((int)uVar11 < (int)uVar6) {
      if (*(char *)((ulong)(uVar11 & 0xf) * 0x2b8 +
                    *(long *)(*(long *)(this + 0xd9b0) + (ulong)(uVar11 >> 4) * 8) + 0x280) != '\0')
      {
        local_45 = false;
        delete_mission_object(this,uVar11,&local_45);
        uVar6 = *(uint *)(this + 0xd990);
      }
      uVar11 = uVar11 + 1;
      if ((int)uVar11 < (int)uVar6) {
        while (*(int *)((ulong)(uVar11 & 0xf) * 0x2b8 +
                        *(long *)(*(long *)(this + 0xd9b0) + (ulong)(uVar11 >> 4) * 8) + 8) == 0) {
          uVar11 = uVar11 + 1;
          if (uVar11 == uVar6) goto LAB_00e9e415;
        }
      }
    }
  }
LAB_00e9e415:
  uVar6 = *(uint *)(this + 8);
  if (0 < (int)uVar6) {
    uVar11 = 0;
    iVar12 = *(int *)(**(long **)(this + 0x28) + 8);
    while (iVar12 == 0) {
      uVar11 = uVar11 + 1;
      if (uVar6 == uVar11) goto LAB_00e9e4cf;
      iVar12 = *(int *)((ulong)(uVar11 & 0xf) * 0x94c0 + (*(long **)(this + 0x28))[uVar11 >> 4] + 8)
      ;
    }
    while ((int)uVar11 < (int)uVar6) {
      this_00 = (Agent *)((ulong)(uVar11 & 0xf) * 0x94c0 +
                         *(long *)(*(long *)(this + 0x28) + (ulong)(uVar11 >> 4) * 8));
      lVar15 = *(long *)(this_00 + 0xa38);
      if (lVar15 != 0) {
        uVar6 = *(uint *)(lVar15 + 0x10);
        Agent::clear_entity_and_meta_mesh_refs_after_removal(this_00);
        rglScene::do_remove(*(rglScene **)this,uVar6);
      }
      local_45 = false;
      uVar13 = uVar11 + 1;
      delete_agent(this,uVar11,&local_45);
      uVar6 = *(uint *)(this + 8);
      uVar11 = uVar13;
      if ((int)uVar13 < (int)uVar6) {
        while (*(int *)((ulong)(uVar11 & 0xf) * 0x94c0 +
                        *(long *)(*(long *)(this + 0x28) + (ulong)(uVar11 >> 4) * 8) + 8) == 0) {
          uVar11 = uVar11 + 1;
          if (uVar6 == uVar11) goto LAB_00e9e4cf;
        }
      }
    }
  }
LAB_00e9e4cf:
  piVar4 = &DAT_03117f78;
  do {
    while (*piVar4 != 2) {
      piVar4 = piVar4 + 0x40f2;
      if (piVar4 == &DAT_040f30c8) goto LAB_00e9e512;
    }
    piVar4[0x3ce1] = -1;
    *(undefined1 *)(piVar4 + 0x3ce2) = 0;
    piVar4 = piVar4 + 0x40f2;
  } while (piVar4 != &DAT_040f30c8);
LAB_00e9e512:
  lVar15 = *(long *)(this + 0xd938);
  if (*(long *)(this + 0xd940) - lVar15 >> 3 != 0) {
    uVar20 = 0;
    do {
      lVar16 = uVar20 * 8;
      uVar20 = uVar20 + 1;
      rglScene::do_remove(*(rglScene **)this,*(uint *)(*(long *)(lVar15 + lVar16) + 0x10));
      lVar15 = *(long *)(this + 0xd938);
    } while (uVar20 < (ulong)(*(long *)(this + 0xd940) - lVar15 >> 3));
  }
  *(long *)(this + 0xd940) = lVar15;
  pMVar10 = this + 0xb50;
  do {
    pMVar5 = pMVar10 + 0x138;
    *(undefined4 *)(pMVar10 + 0x84) = 0;
    *(undefined4 *)(pMVar10 + 0x80) = 0;
    *(undefined8 *)(pMVar10 + -0x40) = *(undefined8 *)pMVar10;
    *(undefined8 *)(pMVar10 + -0x38) = *(undefined8 *)(pMVar10 + 8);
    *(undefined8 *)(pMVar10 + -0x30) = *(undefined8 *)(pMVar10 + 0x10);
    *(undefined8 *)(pMVar10 + -0x28) = *(undefined8 *)(pMVar10 + 0x18);
    *(undefined8 *)(pMVar10 + -0x20) = *(undefined8 *)(pMVar10 + 0x20);
    *(undefined8 *)(pMVar10 + -0x18) = *(undefined8 *)(pMVar10 + 0x28);
    *(undefined8 *)(pMVar10 + -0x10) = *(undefined8 *)(pMVar10 + 0x30);
    *(undefined8 *)(pMVar10 + -8) = *(undefined8 *)(pMVar10 + 0x38);
    *(undefined8 *)(pMVar10 + 0x40) = *(undefined8 *)pMVar10;
    *(undefined8 *)(pMVar10 + 0x48) = *(undefined8 *)(pMVar10 + 8);
    *(undefined8 *)(pMVar10 + 0x50) = *(undefined8 *)(pMVar10 + 0x10);
    *(undefined8 *)(pMVar10 + 0x58) = *(undefined8 *)(pMVar10 + 0x18);
    *(undefined8 *)(pMVar10 + 0x60) = *(undefined8 *)(pMVar10 + 0x20);
    *(undefined8 *)(pMVar10 + 0x68) = *(undefined8 *)(pMVar10 + 0x28);
    *(undefined8 *)(pMVar10 + 0x70) = *(undefined8 *)(pMVar10 + 0x30);
    *(undefined8 *)(pMVar10 + 0x78) = *(undefined8 *)(pMVar10 + 0x38);
    *(undefined8 *)(pMVar10 + 0xb0) = 0;
    pMVar10 = pMVar5;
  } while (this + 0xa750 != pMVar5);
  if (basic_game._32304_4_ != 0) {
    *(long *)(this + 0xcda0) = (&rgl_cur_msec)[*(int *)(this + 0xcd98)] + 300000;
  }
  pMVar10 = this + 0xa6e8;
  rglScene::clear_particles(*(rglScene **)this);
  this[0x59cf9] = (Mission)0x1;
  iVar12 = 0;
  do {
    iVar14 = iVar12 + 1;
    FUN_00e9d4c0(pMVar10,iVar12);
    pMVar10 = pMVar10 + 0x20;
    iVar12 = iVar14;
  } while (iVar14 != 0xfb);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


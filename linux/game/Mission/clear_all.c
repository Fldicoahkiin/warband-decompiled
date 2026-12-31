// Mission::clear_all(bool)  Linux 0xf3f3b0

/* Mission::clear_all(bool) */

void __thiscall Mission::clear_all(Mission *this,bool param_1)

{
  int iVar1;
  rglScene *this_00;
  uint *puVar2;
  undefined8 *puVar3;
  long lVar4;
  void *pvVar5;
  long lVar6;
  long *plVar7;
  void *pvVar8;
  int iVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  Mission *pMVar12;
  long *plVar13;
  Mission *pMVar14;
  long lVar15;
  undefined8 *puVar16;
  long *plVar17;
  ulong uVar18;
  long in_FS_OFFSET;
  uint *local_50;
  uint local_44;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  clear_mission_physics(this);
  if (!param_1) {
    rglPhysicsManager::end_physics_world(false);
  }
  this_00 = *(rglScene **)this;
  if (this_00 != (rglScene *)0x0) {
    rglScene::~rglScene(this_00);
    ::operator_delete(this_00);
    *(undefined8 *)this = 0;
  }
  if (*(long *)(this + 0xd940) - *(long *)(this + 0xd938) >> 3 != 0) {
    *(long *)(this + 0xd940) = *(long *)(this + 0xd938);
  }
  *(undefined4 *)(this + 0xdb74) = 0;
  *(undefined4 *)(this + 0xdb94) = 0;
  *(undefined4 *)(this + 0xdb9c) = 0;
  *(undefined4 *)(this + 0xdbc8) = 0;
  this[0xdbcc] = (Mission)0x0;
  *(undefined4 *)(this + 0xdb88) = 0xffffffff;
  if (*(long *)(this + 0x18) - *(long *)(this + 0x10) >> 2 != 0) {
    *(long *)(this + 0x18) = *(long *)(this + 0x10);
  }
  local_44 = 0;
  if (0 < *(int *)(this + 0xc)) {
    do {
      *(undefined4 *)
       ((ulong)(local_44 & 0xf) * 0x94c0 +
        *(long *)(*(long *)(this + 0x28) + (ulong)(local_44 >> 4) * 8) + 8) = 0;
      puVar2 = *(uint **)(this + 0x18);
      if (puVar2 == *(uint **)(this + 0x20)) {
        std::vector<int,std::allocator<int>>::_M_emplace_back_aux<int>
                  ((vector<int,std::allocator<int>> *)(this + 0x10),(int *)&local_44);
      }
      else {
        if (puVar2 != (uint *)0x0) {
          *puVar2 = local_44;
        }
        *(uint **)(this + 0x18) = puVar2 + 1;
      }
      local_44 = local_44 + 1;
    } while ((int)local_44 < *(int *)(this + 0xc));
  }
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 8) = 0;
  if (*(long *)(this + 0x70) - *(long *)(this + 0x68) >> 2 != 0) {
    *(long *)(this + 0x70) = *(long *)(this + 0x68);
  }
  local_44 = 0;
  if (0 < *(int *)(this + 100)) {
    do {
      *(undefined4 *)
       ((ulong)(local_44 & 0xf) * 0x2110 +
        *(long *)(*(long *)(this + 0x80) + (ulong)(local_44 >> 4) * 8) + 8) = 0;
      puVar2 = *(uint **)(this + 0x70);
      if (puVar2 == *(uint **)(this + 0x78)) {
        std::vector<int,std::allocator<int>>::_M_emplace_back_aux<int>
                  ((vector<int,std::allocator<int>> *)(this + 0x68),(int *)&local_44);
      }
      else {
        if (puVar2 != (uint *)0x0) {
          *puVar2 = local_44;
        }
        *(uint **)(this + 0x70) = puVar2 + 1;
      }
      local_44 = local_44 + 1;
    } while ((int)local_44 < *(int *)(this + 100));
  }
  puVar16 = *(undefined8 **)(this + 0x48);
  puVar3 = *(undefined8 **)(this + 0x50);
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  if (puVar16 != puVar3) {
    puVar10 = puVar16;
    do {
      puVar11 = puVar10 + 0x422;
      (**(code **)*puVar10)(puVar10);
      puVar10 = puVar11;
    } while (puVar3 != puVar11);
  }
  pMVar12 = this + 0xcf78;
  *(undefined8 **)(this + 0x50) = puVar16;
  this[0xc864] = (Mission)0x1;
  *(undefined4 *)(this + 0xd0) = 0xffffffff;
  *(undefined4 *)(this + 0xd4) = 0xffffffff;
  *(undefined8 *)(this + 0xa8) = *(undefined8 *)(this + 0xa0);
  this[0x4c0] = (Mission)0x0;
  this[0xcd91] = (Mission)0x0;
  *(undefined4 *)(this + 0xd808) = 0;
  *(undefined8 *)(this + 0xd800) = 0;
  *(undefined8 *)(this + 0xc0) = *(undefined8 *)(this + 0xb8);
  *(undefined8 *)(this + 0xd828) = 0;
  *(undefined8 *)(this + 0xd820) = 0;
  *(undefined8 *)(this + 0xd810) = 0;
  *(undefined8 *)(this + 0xd830) = 0;
  *(undefined8 *)(this + 0xd838) = 0;
  *(undefined8 *)(this + 0xd840) = 0;
  *(undefined8 *)(this + 0xd848) = 0;
  *(undefined8 *)(this + 0xd850) = 0;
  *(undefined8 *)(this + 0xd858) = 0;
  *(undefined8 *)(this + 0xd860) = 0;
  *(undefined8 *)(this + 0xd870) = 0;
  *(undefined8 *)(this + 0xd868) = 0;
  *(undefined4 *)(this + 0xd92c) = 0xffffffff;
  *(undefined4 *)(this + 0xd7ec) = 0x41200000;
  *(undefined4 *)(this + 0xd7f0) = 0x41200000;
  *(undefined4 *)(this + 0xd7f4) = 0x41200000;
  do {
    if (*(void **)pMVar12 != (void *)0x0) {
      operator_delete__(*(void **)pMVar12);
    }
    *(undefined8 *)pMVar12 = 0;
    *(undefined4 *)(pMVar12 + -8) = 0xffffffff;
    pMVar12 = pMVar12 + 0xa8;
  } while (this + 0xd800 != pMVar12);
  *(undefined4 *)(this + 0xcec8) = 0;
  *(undefined8 *)(this + 0xdab0) = 0;
  *(undefined8 *)(this + 0xdab8) = 0;
  *(undefined8 *)(this + 56000) = 0;
  *(undefined8 *)(this + 0xdad0) = 0;
  *(undefined8 *)(this + 0xdac8) = 0;
  *(undefined8 *)(this + 0xdad8) = 0;
  *(undefined8 *)(this + 0xd878) = 0;
  *(undefined8 *)(this + 0xd880) = 0;
  *(undefined8 *)(this + 0xd888) = 0;
  *(undefined8 *)(this + 0xd890) = 0;
  *(undefined8 *)(this + 0xd898) = 0;
  *(undefined8 *)(this + 0xd8a0) = 0;
  *(undefined8 *)(this + 0xd8a8) = 0;
  *(undefined4 *)(this + 0xdae4) = 0;
  *(undefined4 *)(this + 0xdb68) = 0xffffffff;
  *(undefined4 *)(this + 0xdbb0) = 0x3f800000;
  *(undefined4 *)(this + 0xdae8) = 0x3f800000;
  *(undefined4 *)(this + 0xdaec) = 0;
  *(undefined4 *)(this + 0xdaf0) = 0;
  *(undefined4 *)(this + 0xdaf8) = 0;
  *(undefined4 *)(this + 0xdafc) = 0x3f800000;
  *(undefined4 *)(this + 0xdb00) = 0;
  *(undefined4 *)(this + 0xdb08) = 0;
  *(undefined4 *)(this + 0xdb0c) = 0;
  *(undefined4 *)(this + 0xdb10) = 0x3f800000;
  *(undefined4 *)(this + 0xdb18) = 0;
  *(undefined4 *)(this + 0xdb1c) = 0;
  *(undefined4 *)(this + 0xdb20) = 0;
  *(undefined4 *)(this + 0xdb6c) = 0x42960000;
  rglString::clear((rglString *)(this + 0x59be0));
  iVar9 = *(int *)(this + 0x59d10);
  *(undefined4 *)(this + 0x53bd0) = 0;
  *(undefined4 *)(this + 0x53bd4) = 0;
  *(undefined4 *)(this + 0x59bd8) = 0;
  *(undefined4 *)(this + 0x59bdc) = 0;
  if (0 < iVar9) {
    iVar1 = *(int *)(this + 0x59d14);
    lVar15 = 0;
    do {
      if (0 < iVar1) {
        lVar4 = *(long *)(this + 0x59d28);
        lVar6 = 0;
        do {
          plVar13 = (long *)(lVar6 + *(long *)(lVar15 + lVar4));
          plVar17 = (long *)*plVar13;
          plVar7 = plVar17;
          if (plVar17 != (long *)0x0) {
            while ((long *)*plVar7 != (long *)0x0) {
              plVar7 = (long *)*plVar7;
            }
            *plVar7 = *(long *)(this + 0x59d58);
            *(long **)(this + 0x59d58) = plVar17;
            *plVar13 = 0;
          }
          lVar6 = lVar6 + 8;
        } while (lVar6 != (ulong)(iVar1 - 1) * 8 + 8);
      }
      lVar15 = lVar15 + 8;
    } while (lVar15 != (ulong)(iVar9 - 1) * 8 + 8);
  }
  pMVar12 = *(Mission **)(this + 0x59d38);
  pMVar14 = pMVar12;
  if (pMVar12 != this + 0x59d38) {
    while( true ) {
      iVar9 = *(int *)(this + 0x59d50);
      if (1 < iVar9) {
        lVar15 = 0;
        do {
          lVar4 = lVar15 + 0x10;
          *(long *)(*(long *)(pMVar14 + 0x10) + lVar15) = *(long *)(pMVar14 + 0x10) + lVar4;
          lVar15 = lVar4;
        } while (lVar4 != ((ulong)(iVar9 - 2) + 1) * 0x10);
      }
      pMVar12 = *(Mission **)pMVar14;
      if (pMVar12 == this + 0x59d38) break;
      *(undefined8 *)((long)iVar9 * 0x10 + *(long *)(pMVar14 + 0x10) + -0x10) =
           *(undefined8 *)(pMVar12 + 0x10);
      pMVar14 = pMVar12;
    }
    *(undefined8 *)((long)iVar9 * 0x10 + *(long *)(pMVar14 + 0x10) + -0x10) = 0;
  }
  if (*(Mission **)(this + 0x59d38) != pMVar12) {
    *(long *)(this + 0x59d58) = *(long *)(*(Mission **)(this + 0x59d38) + 0x10);
  }
  *(undefined4 *)(this + 0xa6d8) = 0;
  *(undefined4 *)(this + 0xa6dc) = 0;
  puVar16 = (undefined8 *)&DAT_0215a7e0;
  *(undefined4 *)(this + 0xa6e0) = 0;
  *(undefined4 *)(this + 0xa6e4) = 0;
  *(undefined4 *)(this + 0x59d60) = 0;
  this[0x59cf9] = (Mission)0x0;
  local_50 = (uint *)&DAT_0215b2b8;
  do {
    pvVar5 = (void *)puVar16[-5];
    if (pvVar5 != (void *)0x0) {
      iVar9 = 0;
      plVar17 = (long *)((long)pvVar5 + 0x50);
      if (0 < *(int *)((long)pvVar5 + 0xc0)) {
        do {
          lVar15 = plVar17[-1];
          if (*plVar17 - lVar15 >> 3 != 0) {
            uVar18 = 0;
            do {
              plVar7 = *(long **)(lVar15 + uVar18 * 8);
              if ((plVar7 != (long *)0x0) && ((char)plVar7[0x79] == '\0')) {
                (**(code **)(*plVar7 + 8))();
                lVar15 = plVar17[-1];
              }
              *(undefined8 *)(lVar15 + uVar18 * 8) = 0;
              lVar15 = plVar17[-1];
              uVar18 = uVar18 + 1;
            } while (uVar18 < (ulong)(*plVar17 - lVar15 >> 3));
          }
          *plVar17 = lVar15;
          iVar9 = iVar9 + 1;
          plVar17 = plVar17 + 3;
        } while (iVar9 < *(int *)((long)pvVar5 + 0xc0));
      }
      rglString::~rglString((rglString *)((long)pvVar5 + 0x110));
      plVar17 = (long *)((long)pvVar5 + 0xc0);
      while ((long *)((long)pvVar5 + 0x48) != plVar17) {
        plVar7 = plVar17 + -3;
        lVar15 = plVar17[-2];
        pvVar8 = (void *)*plVar7;
        if (lVar15 - (long)pvVar8 >> 3 != 0) {
          uVar18 = 0;
          do {
            plVar13 = *(long **)((long)pvVar8 + uVar18 * 8);
            if (plVar13 != (long *)0x0) {
              (**(code **)(*plVar13 + 8))();
              *(undefined8 *)(*plVar7 + uVar18 * 8) = 0;
              pvVar8 = (void *)*plVar7;
              lVar15 = plVar17[-2];
            }
            uVar18 = uVar18 + 1;
          } while (uVar18 < (ulong)(lVar15 - (long)pvVar8 >> 3));
        }
        plVar17 = plVar7;
        if (pvVar8 != (void *)0x0) {
          ::operator_delete(pvVar8);
        }
      }
      ::operator_delete(pvVar5);
      puVar16[-5] = 0;
    }
    pvVar5 = (void *)puVar16[-4];
    if (pvVar5 == (void *)0x0) {
      pvVar5 = (void *)puVar16[-3];
    }
    else {
      if (0 < *(int *)((long)pvVar5 + 0xc0)) {
        iVar9 = 0;
        plVar17 = (long *)((long)pvVar5 + 0x50);
        do {
          lVar15 = plVar17[-1];
          if (*plVar17 - lVar15 >> 3 != 0) {
            uVar18 = 0;
            do {
              plVar7 = *(long **)(lVar15 + uVar18 * 8);
              if ((plVar7 != (long *)0x0) && ((char)plVar7[0x79] == '\0')) {
                (**(code **)(*plVar7 + 8))();
                lVar15 = plVar17[-1];
              }
              *(undefined8 *)(lVar15 + uVar18 * 8) = 0;
              lVar15 = plVar17[-1];
              uVar18 = uVar18 + 1;
            } while (uVar18 < (ulong)(*plVar17 - lVar15 >> 3));
          }
          *plVar17 = lVar15;
          iVar9 = iVar9 + 1;
          plVar17 = plVar17 + 3;
        } while (iVar9 < *(int *)((long)pvVar5 + 0xc0));
      }
      rglString::~rglString((rglString *)((long)pvVar5 + 0x110));
      plVar17 = (long *)((long)pvVar5 + 0xc0);
      while (plVar7 = plVar17, (long *)((long)pvVar5 + 0x48) != plVar17) {
        while( true ) {
          plVar17 = plVar7 + -3;
          lVar15 = plVar7[-2];
          pvVar8 = (void *)*plVar17;
          if (lVar15 - (long)pvVar8 >> 3 != 0) {
            uVar18 = 0;
            do {
              plVar13 = *(long **)((long)pvVar8 + uVar18 * 8);
              if (plVar13 != (long *)0x0) {
                (**(code **)(*plVar13 + 8))();
                *(undefined8 *)(*plVar17 + uVar18 * 8) = 0;
                pvVar8 = (void *)*plVar17;
                lVar15 = plVar7[-2];
              }
              uVar18 = uVar18 + 1;
            } while (uVar18 < (ulong)(lVar15 - (long)pvVar8 >> 3));
          }
          if (pvVar8 == (void *)0x0) break;
          ::operator_delete(pvVar8);
          plVar7 = plVar17;
          if ((long *)((long)pvVar5 + 0x48) == plVar17) goto LAB_00f3fc46;
        }
      }
LAB_00f3fc46:
      ::operator_delete(pvVar5);
      pvVar5 = (void *)puVar16[-3];
      puVar16[-4] = 0;
    }
    if (pvVar5 != (void *)0x0) {
      iVar9 = 0;
      plVar17 = (long *)((long)pvVar5 + 0x50);
      if (0 < *(int *)((long)pvVar5 + 0xc0)) {
        do {
          lVar15 = plVar17[-1];
          if (*plVar17 - lVar15 >> 3 != 0) {
            uVar18 = 0;
            do {
              plVar7 = *(long **)(lVar15 + uVar18 * 8);
              if ((plVar7 != (long *)0x0) && ((char)plVar7[0x79] == '\0')) {
                (**(code **)(*plVar7 + 8))();
                lVar15 = plVar17[-1];
              }
              *(undefined8 *)(lVar15 + uVar18 * 8) = 0;
              lVar15 = plVar17[-1];
              uVar18 = uVar18 + 1;
            } while (uVar18 < (ulong)(*plVar17 - lVar15 >> 3));
          }
          *plVar17 = lVar15;
          iVar9 = iVar9 + 1;
          plVar17 = plVar17 + 3;
        } while (iVar9 < *(int *)((long)pvVar5 + 0xc0));
      }
      rglString::~rglString((rglString *)((long)pvVar5 + 0x110));
      plVar17 = (long *)((long)pvVar5 + 0xc0);
      while ((long *)((long)pvVar5 + 0x48) != plVar17) {
        plVar7 = plVar17 + -3;
        lVar15 = plVar17[-2];
        pvVar8 = (void *)*plVar7;
        if (lVar15 - (long)pvVar8 >> 3 != 0) {
          uVar18 = 0;
          do {
            plVar13 = *(long **)((long)pvVar8 + uVar18 * 8);
            if (plVar13 != (long *)0x0) {
              (**(code **)(*plVar13 + 8))();
              *(undefined8 *)(*plVar7 + uVar18 * 8) = 0;
              pvVar8 = (void *)*plVar7;
              lVar15 = plVar17[-2];
            }
            uVar18 = uVar18 + 1;
          } while (uVar18 < (ulong)(lVar15 - (long)pvVar8 >> 3));
        }
        plVar17 = plVar7;
        if (pvVar8 != (void *)0x0) {
          ::operator_delete(pvVar8);
        }
      }
      ::operator_delete(pvVar5);
      puVar16[-3] = 0;
    }
    pvVar5 = (void *)puVar16[-2];
    if (pvVar5 != (void *)0x0) {
      iVar9 = 0;
      plVar17 = (long *)((long)pvVar5 + 0x50);
      if (0 < *(int *)((long)pvVar5 + 0xc0)) {
        do {
          lVar15 = plVar17[-1];
          if (*plVar17 - lVar15 >> 3 != 0) {
            uVar18 = 0;
            do {
              plVar7 = *(long **)(lVar15 + uVar18 * 8);
              if ((plVar7 != (long *)0x0) && ((char)plVar7[0x79] == '\0')) {
                (**(code **)(*plVar7 + 8))();
                lVar15 = plVar17[-1];
              }
              *(undefined8 *)(lVar15 + uVar18 * 8) = 0;
              lVar15 = plVar17[-1];
              uVar18 = uVar18 + 1;
            } while (uVar18 < (ulong)(*plVar17 - lVar15 >> 3));
          }
          *plVar17 = lVar15;
          iVar9 = iVar9 + 1;
          plVar17 = plVar17 + 3;
        } while (iVar9 < *(int *)((long)pvVar5 + 0xc0));
      }
      rglString::~rglString((rglString *)((long)pvVar5 + 0x110));
      plVar17 = (long *)((long)pvVar5 + 0xc0);
      while ((long *)((long)pvVar5 + 0x48) != plVar17) {
        plVar7 = plVar17 + -3;
        lVar15 = plVar17[-2];
        pvVar8 = (void *)*plVar7;
        if (lVar15 - (long)pvVar8 >> 3 != 0) {
          uVar18 = 0;
          do {
            plVar13 = *(long **)((long)pvVar8 + uVar18 * 8);
            if (plVar13 != (long *)0x0) {
              (**(code **)(*plVar13 + 8))();
              *(undefined8 *)(*plVar7 + uVar18 * 8) = 0;
              pvVar8 = (void *)*plVar7;
              lVar15 = plVar17[-2];
            }
            uVar18 = uVar18 + 1;
          } while (uVar18 < (ulong)(lVar15 - (long)pvVar8 >> 3));
        }
        plVar17 = plVar7;
        if (pvVar8 != (void *)0x0) {
          ::operator_delete(pvVar8);
        }
      }
      ::operator_delete(pvVar5);
      puVar16[-2] = 0;
    }
    pvVar5 = (void *)puVar16[-1];
    if (pvVar5 != (void *)0x0) {
      iVar9 = 0;
      plVar17 = (long *)((long)pvVar5 + 0x50);
      if (0 < *(int *)((long)pvVar5 + 0xc0)) {
        do {
          lVar15 = plVar17[-1];
          if (*plVar17 - lVar15 >> 3 != 0) {
            uVar18 = 0;
            do {
              plVar7 = *(long **)(lVar15 + uVar18 * 8);
              if ((plVar7 != (long *)0x0) && ((char)plVar7[0x79] == '\0')) {
                (**(code **)(*plVar7 + 8))();
                lVar15 = plVar17[-1];
              }
              *(undefined8 *)(lVar15 + uVar18 * 8) = 0;
              lVar15 = plVar17[-1];
              uVar18 = uVar18 + 1;
            } while (uVar18 < (ulong)(*plVar17 - lVar15 >> 3));
          }
          *plVar17 = lVar15;
          iVar9 = iVar9 + 1;
          plVar17 = plVar17 + 3;
        } while (iVar9 < *(int *)((long)pvVar5 + 0xc0));
      }
      rglString::~rglString((rglString *)((long)pvVar5 + 0x110));
      plVar17 = (long *)((long)pvVar5 + 0xc0);
      while ((long *)((long)pvVar5 + 0x48) != plVar17) {
        plVar7 = plVar17 + -3;
        lVar15 = plVar17[-2];
        pvVar8 = (void *)*plVar7;
        if (lVar15 - (long)pvVar8 >> 3 != 0) {
          uVar18 = 0;
          do {
            plVar13 = *(long **)((long)pvVar8 + uVar18 * 8);
            if (plVar13 != (long *)0x0) {
              (**(code **)(*plVar13 + 8))();
              *(undefined8 *)(*plVar7 + uVar18 * 8) = 0;
              pvVar8 = (void *)*plVar7;
              lVar15 = plVar17[-2];
            }
            uVar18 = uVar18 + 1;
          } while (uVar18 < (ulong)(lVar15 - (long)pvVar8 >> 3));
        }
        plVar17 = plVar7;
        if (pvVar8 != (void *)0x0) {
          ::operator_delete(pvVar8);
        }
      }
      ::operator_delete(pvVar5);
      puVar16[-1] = 0;
    }
    pvVar5 = (void *)*puVar16;
    if (pvVar5 != (void *)0x0) {
      iVar9 = 0;
      plVar17 = (long *)((long)pvVar5 + 0x50);
      if (0 < *(int *)((long)pvVar5 + 0xc0)) {
        do {
          lVar15 = plVar17[-1];
          if (*plVar17 - lVar15 >> 3 != 0) {
            uVar18 = 0;
            do {
              plVar7 = *(long **)(lVar15 + uVar18 * 8);
              if ((plVar7 != (long *)0x0) && ((char)plVar7[0x79] == '\0')) {
                (**(code **)(*plVar7 + 8))();
                lVar15 = plVar17[-1];
              }
              *(undefined8 *)(lVar15 + uVar18 * 8) = 0;
              lVar15 = plVar17[-1];
              uVar18 = uVar18 + 1;
            } while (uVar18 < (ulong)(*plVar17 - lVar15 >> 3));
          }
          *plVar17 = lVar15;
          iVar9 = iVar9 + 1;
          plVar17 = plVar17 + 3;
        } while (iVar9 < *(int *)((long)pvVar5 + 0xc0));
      }
      rglString::~rglString((rglString *)((long)pvVar5 + 0x110));
      plVar17 = (long *)((long)pvVar5 + 0xc0);
      while ((long *)((long)pvVar5 + 0x48) != plVar17) {
        plVar7 = plVar17 + -3;
        lVar15 = plVar17[-2];
        pvVar8 = (void *)*plVar7;
        if (lVar15 - (long)pvVar8 >> 3 != 0) {
          uVar18 = 0;
          do {
            plVar13 = *(long **)((long)pvVar8 + uVar18 * 8);
            if (plVar13 != (long *)0x0) {
              (**(code **)(*plVar13 + 8))();
              *(undefined8 *)(*plVar7 + uVar18 * 8) = 0;
              pvVar8 = (void *)*plVar7;
              lVar15 = plVar17[-2];
            }
            uVar18 = uVar18 + 1;
          } while (uVar18 < (ulong)(lVar15 - (long)pvVar8 >> 3));
        }
        plVar17 = plVar7;
        if (pvVar8 != (void *)0x0) {
          ::operator_delete(pvVar8);
        }
      }
      ::operator_delete(pvVar5);
      *puVar16 = 0;
    }
    puVar16 = puVar16 + 6;
    vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
    *local_50 = vc_rand_seed >> 0x10 & 0x7fff;
    local_50 = local_50 + 1;
    if (puVar16 == (undefined8 *)&DAT_0215aae0) {
      lVar15 = *(long *)(in_FS_OFFSET + 0x28);
      *(undefined4 *)(this + 0x428) = 0;
      if (local_40 != lVar15) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  } while( true );
}


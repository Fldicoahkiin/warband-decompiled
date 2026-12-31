// hkVersionUtil::updateSingleVersion(hkArray<hkVariant, hkContainerHeapAllocator>&, hkObjectUpdateTracker&, hkVersionRegistry::UpdateDescription const&, hkClassNameRegistry const*)  Linux 0x11b03e0

/* WARNING: Removing unreachable block (ram,0x011b0477) */
/* WARNING: Removing unreachable block (ram,0x011b047e) */
/* WARNING: Removing unreachable block (ram,0x011b0488) */
/* WARNING: Removing unreachable block (ram,0x011b049e) */
/* WARNING: Removing unreachable block (ram,0x011b04a4) */
/* WARNING: Removing unreachable block (ram,0x011b1333) */
/* hkVersionUtil::updateSingleVersion(hkArray<hkVariant, hkContainerHeapAllocator>&,
   hkObjectUpdateTracker&, hkVersionRegistry::UpdateDescription const&, hkClassNameRegistry const*)
    */

undefined8
hkVersionUtil::updateSingleVersion
          (hkArray *param_1,hkObjectUpdateTracker *param_2,UpdateDescription *param_3,
          hkClassNameRegistry *param_4)

{
  ulong *puVar1;
  long *plVar2;
  code *pcVar3;
  int iVar4;
  ulong uVar5;
  hkClass *this;
  ulong uVar6;
  long lVar7;
  char *pcVar8;
  char *pcVar9;
  undefined8 uVar10;
  hkClass *phVar11;
  undefined8 *puVar12;
  uint uVar13;
  int iVar14;
  ulong *puVar15;
  long lVar16;
  undefined8 *puVar17;
  int iVar18;
  int iVar19;
  long lVar20;
  long lVar21;
  bool bVar22;
  long local_128;
  ulong local_118 [2];
  int *local_108;
  uint local_100;
  uint local_fc;
  long local_f8;
  uint local_f0;
  uint local_ec;
  long local_e8;
  uint local_e0;
  uint local_dc;
  long local_d8;
  int local_d0;
  int local_cc;
  long local_c8;
  uint local_c0;
  uint local_bc;
  undefined8 *local_b8;
  uint local_b0;
  uint local_ac;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> local_a8 [32];
  undefined8 local_88;
  undefined4 local_80;
  undefined4 local_7c;
  undefined **local_68;
  undefined4 local_60;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> local_58 [24];
  hkClassNameRegistry *local_40;
  
  puVar15 = *(ulong **)param_3;
  local_60 = 0xffff0001;
  local_68 = &PTR__hkRenamedClassNameRegistry_019bb430;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(local_58);
  if ((param_4 != (hkClassNameRegistry *)0x0) && (*(short *)(param_4 + 10) != 0)) {
    do {
      uVar13 = *(uint *)(param_4 + 8);
      LOCK();
      bVar22 = uVar13 == *(uint *)(param_4 + 8);
      if (bVar22) {
        *(uint *)(param_4 + 8) = uVar13 + 1 & 0xffff | uVar13 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar22);
  }
  local_40 = param_4;
  if ((puVar15 != (ulong *)0x0) && (uVar5 = *puVar15, uVar5 != 0)) {
    do {
      puVar1 = puVar15 + 1;
      puVar15 = puVar15 + 2;
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
                (local_58,uVar5,*puVar1);
      uVar5 = *puVar15;
    } while (uVar5 != 0);
  }
  for (plVar2 = *(long **)(param_3 + 0x18); plVar2 != (long *)0x0; plVar2 = (long *)plVar2[3]) {
    puVar15 = (ulong *)*plVar2;
    if (puVar15 != (ulong *)0x0) {
      uVar5 = *puVar15;
      while (uVar5 != 0) {
        puVar1 = puVar15 + 1;
        puVar15 = puVar15 + 2;
        hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
                  (local_58,uVar5,*puVar1);
        uVar5 = *puVar15;
      }
    }
  }
  local_100 = 0;
  local_108 = (int *)0x0;
  local_fc = 0x80000000;
  if (0 < *(int *)(param_1 + 8)) {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_108,
               *(int *)(param_1 + 8),4);
  }
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(local_a8);
  local_b8 = (undefined8 *)0x0;
  local_b0 = 0;
  local_ac = 0x80000000;
  do {
    uVar13 = local_b0;
    if (*(long *)(param_3 + 8) != 0) {
      iVar14 = local_b0 + 1;
      if ((int)(local_ac & 0x3fffffff) < iVar14) {
        iVar4 = (local_ac & 0x3fffffff) * 2;
        iVar18 = iVar14;
        if (iVar14 <= iVar4) {
          iVar18 = iVar4;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_b8,iVar18,8);
      }
      hkMemUtil::memMove(local_b8 + 1,local_b8,uVar13 * 8);
      *local_b8 = *(undefined8 *)(param_3 + 8);
      local_b0 = iVar14;
    }
    param_3 = *(UpdateDescription **)(param_3 + 0x18);
  } while (param_3 != (UpdateDescription *)0x0);
  lVar20 = 0;
  iVar14 = 0;
  if (0 < *(int *)(param_1 + 8)) {
    do {
      phVar11 = *(hkClass **)(*(long *)param_1 + 8 + lVar20);
      uVar5 = hkClass::getName(phVar11);
      iVar4 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::get
                        (local_a8,uVar5,local_118);
      uVar5 = local_118[0];
      if (iVar4 != 0) {
        hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(&local_88);
        for (this = phVar11; this != (hkClass *)0x0; this = (hkClass *)hkClass::getParent(this)) {
          uVar5 = hkClass::getName(this);
          hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
                    ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)&local_88,
                     uVar5,(ulong)this);
        }
        iVar4 = 0;
        local_128 = 0;
        if (0 < (int)local_b0) {
          do {
            uVar6 = *(ulong *)(*(ulong *)((long)local_b8 + local_128) + 0x10);
            uVar5 = *(ulong *)((long)local_b8 + local_128);
            while (uVar6 != 0) {
              lVar7 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::
                      getWithDefault((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>
                                      *)&local_88,uVar6,0);
              if (lVar7 != 0) goto LAB_011b0730;
              uVar6 = *(ulong *)(uVar5 + 0x30);
              uVar5 = uVar5 + 0x20;
            }
            iVar4 = iVar4 + 1;
            local_128 = local_128 + 8;
          } while (iVar4 < (int)local_b0);
        }
        uVar5 = 0;
LAB_011b0730:
        hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap
                  ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)&local_88);
        uVar6 = hkClass::getName(phVar11);
        hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
                  (local_a8,uVar6,uVar5);
      }
      if (uVar5 != 0) {
        if (local_100 == (local_fc & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_108,4);
        }
        local_108[(int)local_100] = iVar14;
        local_100 = local_100 + 1;
      }
      iVar14 = iVar14 + 1;
      lVar20 = lVar20 + 0x10;
    } while (iVar14 < *(int *)(param_1 + 8));
  }
  local_b0 = 0;
  if (-1 < (int)local_ac) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,local_b8,local_ac * 8);
  }
  iVar14 = *(int *)(param_1 + 8);
  local_f0 = 0;
  local_f8 = 0;
  local_ec = 0x80000000;
  if (0 < iVar14) {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_f8,iVar14,4);
    iVar14 = *(int *)(param_1 + 8);
    local_e0 = 0;
    local_e8 = 0;
    local_dc = 0x80000000;
    if (0 < iVar14) {
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_e8,iVar14,4);
      iVar14 = *(int *)(param_1 + 8);
      local_d8 = 0;
      local_d0 = 0;
      local_cc = -0x80000000;
      if (0 < iVar14) {
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_d8,iVar14,0x10);
        lVar20 = *(long *)param_1;
        lVar7 = 0;
        do {
          *(undefined8 *)(local_d8 + lVar7) = *(undefined8 *)(lVar20 + lVar7);
          *(undefined8 *)(local_d8 + 8 + lVar7) = *(undefined8 *)(lVar20 + 8 + lVar7);
          lVar7 = lVar7 + 0x10;
        } while (lVar7 != ((ulong)(iVar14 - 1) + 1) * 0x10);
      }
      goto LAB_011b08bb;
    }
  }
  local_dc = 0x80000000;
  local_e0 = 0;
  local_e8 = 0;
  local_d8 = 0;
  local_cc = -0x80000000;
LAB_011b08bb:
  local_c8 = 0;
  local_c0 = 0;
  local_bc = 0x80000000;
  local_d0 = iVar14;
  if ((int)local_100 < 1) {
    local_b8 = (undefined8 *)0x0;
    local_b0 = 0;
    local_ac = 0x80000000;
  }
  else {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_c8,local_100,4);
    local_b8 = (undefined8 *)0x0;
    local_b0 = 0;
    local_ac = 0x80000000;
    if (0 < (int)local_100) {
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_b8,local_100,4);
      if (0 < (int)local_100) {
        lVar20 = 0;
        do {
          while( true ) {
            iVar14 = local_108[lVar20];
            lVar16 = (long)iVar14 * 0x10;
            pcVar9 = (char *)hkClass::getName(*(hkClass **)(*(long *)param_1 + 8 + lVar16));
            lVar7 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                              (local_a8,(ulong)pcVar9,0);
            uVar10 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                               (local_58,(ulong)pcVar9,(ulong)pcVar9);
            if (local_40 == (hkClassNameRegistry *)0x0) {
              phVar11 = (hkClass *)0x0;
            }
            else {
              phVar11 = (hkClass *)(**(code **)(*(long *)local_40 + 0x30))(local_40,uVar10);
            }
            iVar4 = (int)lVar20;
            if ((*(byte *)(lVar7 + 8) & 0x10) == 0) break;
            (**(code **)(*(long *)param_2 + 0x50))
                      (param_2,*(undefined8 *)(*(long *)param_1 + lVar16));
            if (local_e0 == (local_dc & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_e8,4);
            }
            *(int *)(local_e8 + (long)(int)local_e0 * 4) = iVar14;
            lVar20 = lVar20 + 1;
            local_e0 = local_e0 + 1;
            if ((int)local_100 <= iVar4 + 1) goto LAB_011b0aa0;
          }
          *(hkClass **)(*(long *)param_1 + 8 + lVar16) = phVar11;
          if (phVar11 == (hkClass *)0x0) {
            uVar10 = 1;
            local_b0 = 0;
            if (-1 < (int)local_ac) {
              (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                        (&hkContainerTempAllocator::s_alloc,local_b8,local_ac * 4);
            }
            local_b8 = (undefined8 *)0x0;
            local_ac = 0x80000000;
            local_c0 = 0;
            if (-1 < (int)local_bc) {
              (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                        (&hkContainerTempAllocator::s_alloc,local_c8,local_bc * 4);
            }
            goto LAB_011b0e61;
          }
          uVar13 = *(uint *)(lVar7 + 8);
          if ((uVar13 & 2) == 0) {
            if ((uVar13 & 8) == 0) {
              if ((uVar13 & 4) != 0) {
                puVar12 = (undefined8 *)(local_d8 + lVar16);
                copyDefaults((void *)*puVar12,(hkClass *)puVar12[1],phVar11);
                (**(code **)(*(long *)param_2 + 0x50))(param_2,*puVar12);
                pcVar3 = *(code **)(*(long *)param_2 + 0x48);
                uVar10 = hkClass::getName(phVar11);
                (*pcVar3)(param_2,*puVar12,uVar10);
                uVar13 = *(uint *)(lVar7 + 8);
              }
            }
            else {
              if (local_f0 == (local_ec & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_f8,4);
              }
              *(int *)(local_f8 + (long)(int)local_f0 * 4) = iVar14;
              local_f0 = local_f0 + 1;
              uVar13 = *(uint *)(lVar7 + 8);
            }
          }
          if ((uVar13 & 0x20) != 0) {
            if (local_c0 == (local_bc & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_c8,4);
            }
            *(int *)(local_c8 + (long)(int)local_c0 * 4) = iVar14;
            local_c0 = local_c0 + 1;
            uVar13 = *(uint *)(lVar7 + 8);
          }
          if ((uVar13 & 0x40) != 0) {
            if (local_b0 == (local_ac & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_b8,4);
            }
            *(int *)((long)local_b8 + (long)(int)local_b0 * 4) = iVar14;
            local_b0 = local_b0 + 1;
          }
          pcVar8 = (char *)hkClass::getName(phVar11);
          iVar14 = hkString::strCmp(pcVar8,pcVar9);
          if (iVar14 != 0) {
            puVar12 = (undefined8 *)(lVar16 + local_d8);
            (**(code **)(*(long *)param_2 + 0x50))(param_2,*puVar12);
            pcVar3 = *(code **)(*(long *)param_2 + 0x48);
            uVar10 = hkClass::getName(phVar11);
            (*pcVar3)(param_2,*puVar12,uVar10);
          }
          lVar20 = lVar20 + 1;
        } while (iVar4 + 1 < (int)local_100);
      }
    }
  }
LAB_011b0aa0:
  lVar20 = 0;
  FUN_011b0010(&local_d8,param_1,&local_f8,param_2);
  local_88 = 0;
  local_80 = 0;
  local_7c = 0xffffffff;
  if (0 < (int)local_c0) {
    do {
      puVar12 = (undefined8 *)((long)*(int *)(local_c8 + lVar20 * 4) * 0x10 + *(long *)param_1);
      FUN_011ad0e0(param_2,*puVar12,puVar12[1],&local_68,1,&local_88);
      iVar14 = (int)lVar20;
      lVar20 = lVar20 + 1;
    } while (iVar14 + 1 < (int)local_c0);
  }
  lVar20 = 0;
  if (0 < (int)local_b0) {
    do {
      puVar12 = (undefined8 *)
                ((long)*(int *)((long)local_b8 + lVar20 * 4) * 0x10 + *(long *)param_1);
      FUN_011ad3f0(param_2,*puVar12,puVar12[1],&local_68,1,&local_88);
      iVar14 = (int)lVar20;
      lVar20 = lVar20 + 1;
    } while (iVar14 + 1 < (int)local_b0);
  }
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_88,
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_88);
  local_b0 = 0;
  if (-1 < (int)local_ac) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,local_b8,local_ac * 4);
  }
  local_b8 = (undefined8 *)0x0;
  local_ac = 0x80000000;
  local_c0 = 0;
  if (-1 < (int)local_bc) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,local_c8,local_bc * 4);
  }
  iVar14 = *(int *)(param_1 + 8) + 1;
  iVar4 = iVar14;
  if (local_100 != 0) {
    iVar4 = *local_108;
  }
  if (0 < *(int *)(param_1 + 8)) {
    lVar20 = 0;
    iVar18 = 0;
LAB_011b0c82:
    do {
      iVar19 = (int)lVar20;
      if (iVar19 < iVar4) {
        puVar12 = (undefined8 *)(lVar20 * 0x10 + *(long *)param_1);
        uVar5 = hkClass::getName((hkClass *)puVar12[1]);
        lVar7 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                          (local_58,uVar5,0);
        if (lVar7 != 0) {
          (**(code **)(*(long *)param_2 + 0x50))(param_2,*puVar12);
          (**(code **)(*(long *)param_2 + 0x48))(param_2,*puVar12,lVar7);
        }
        uVar5 = hkClass::getName((hkClass *)puVar12[1]);
        uVar10 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                           (local_58,uVar5,uVar5);
        if (local_40 == (hkClassNameRegistry *)0x0) {
          puVar12[1] = 0;
        }
        else {
          lVar7 = (**(code **)(*(long *)local_40 + 0x30))(local_40,uVar10);
          puVar12[1] = lVar7;
          if (lVar7 != 0) {
            lVar20 = lVar20 + 1;
            if (*(int *)(param_1 + 8) <= iVar19 + 1) break;
            goto LAB_011b0c82;
          }
        }
        uVar10 = 1;
        goto LAB_011b0e61;
      }
      if (iVar19 == iVar4) {
        iVar18 = iVar18 + 1;
        iVar4 = iVar14;
        if (iVar18 < (int)local_100) {
          iVar4 = local_108[iVar18];
        }
      }
      lVar20 = lVar20 + 1;
    } while (iVar19 + 1 < *(int *)(param_1 + 8));
  }
  lVar20 = 0;
  if (0 < (int)local_100) {
    do {
      lVar7 = *(long *)param_1;
      iVar14 = local_108[lVar20];
      lVar21 = local_d8 + (long)iVar14 * 0x10;
      uVar5 = hkClass::getName(*(hkClass **)(lVar21 + 8));
      lVar16 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                         (local_a8,uVar5,0);
      if ((lVar16 != 0) && (*(code **)(lVar16 + 0x18) != (code *)0x0)) {
        (**(code **)(lVar16 + 0x18))(lVar21,lVar7 + (long)iVar14 * 0x10,param_2);
      }
      iVar14 = (int)lVar20;
      lVar20 = lVar20 + 1;
    } while (iVar14 + 1 < (int)local_100);
  }
  lVar20 = 0;
  if (0 < (int)local_f0) {
    do {
      lVar7 = (long)*(int *)(local_f8 + lVar20 * 4) * 0x10;
      puVar12 = (undefined8 *)(*(long *)param_1 + lVar7);
      (**(code **)(*(long *)param_2 + 0x40))
                (param_2,*(undefined8 *)(local_d8 + lVar7),*puVar12,puVar12[1]);
      iVar14 = (int)lVar20;
      lVar20 = lVar20 + 1;
    } while (iVar14 + 1 < (int)local_f0);
  }
  uVar13 = local_e0 - 1;
  if (-1 < (int)uVar13) {
    lVar20 = (long)(int)uVar13 * 4;
    do {
      iVar14 = *(int *)(local_e8 + lVar20);
      lVar7 = (long)iVar14 * 0x10;
      (**(code **)(*(long *)param_2 + 0x40))(param_2,*(undefined8 *)(local_d8 + lVar7),0,0);
      iVar4 = *(int *)(param_1 + 8) + -1;
      *(int *)(param_1 + 8) = iVar4;
      if (iVar14 != iVar4) {
        puVar12 = (undefined8 *)((long)iVar4 * 0x10 + *(long *)param_1);
        puVar17 = (undefined8 *)(lVar7 + *(long *)param_1);
        *puVar17 = *puVar12;
        puVar17[1] = puVar12[1];
      }
      lVar20 = lVar20 + -4;
    } while (lVar20 != ((long)(int)uVar13 - (ulong)uVar13) * 4 + -4);
  }
  uVar10 = 0;
LAB_011b0e61:
  local_d0 = 0;
  if (-1 < local_cc) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,local_d8,local_cc << 4);
  }
  local_d8 = 0;
  local_cc = 0x80000000;
  local_e0 = 0;
  if (-1 < (int)local_dc) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,local_e8,local_dc * 4);
  }
  local_dc = 0x80000000;
  local_e8 = 0;
  local_f0 = 0;
  if (-1 < (int)local_ec) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,local_f8,local_ec * 4);
  }
  local_ec = 0x80000000;
  local_f8 = 0;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap(local_a8);
  local_100 = 0;
  if (-1 < (int)local_fc) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,local_108,local_fc * 4);
  }
  local_108 = (int *)0x0;
  local_fc = 0x80000000;
  local_68 = &PTR__hkRenamedClassNameRegistry_019bb430;
  if ((local_40 != (hkClassNameRegistry *)0x0) && (*(short *)(local_40 + 10) != 0)) {
    do {
      uVar13 = *(uint *)(local_40 + 8);
      LOCK();
      bVar22 = uVar13 == *(uint *)(local_40 + 8);
      if (bVar22) {
        *(uint *)(local_40 + 8) = uVar13 - 1 & 0xffff | uVar13 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar22);
    if ((short)(uVar13 - 1) == 0) {
      (**(code **)(*(long *)local_40 + 0x20))();
    }
  }
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap(local_58);
  return uVar10;
}


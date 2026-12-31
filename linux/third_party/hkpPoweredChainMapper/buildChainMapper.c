// hkpPoweredChainMapper::buildChainMapper(hkpPoweredChainMapper::Config, hkArray<hkpConstraintInstance*, hkContainerHeapAllocator> const&, hkArray<hkpPoweredChainMapper::ChainEndpoints, hkContainerHeapAllocator> const&, hkArray<hkpConstraintInstance*, hkContainerHeapAllocator>*)  Linux 0x13297c0

/* hkpPoweredChainMapper::buildChainMapper(hkpPoweredChainMapper::Config,
   hkArray<hkpConstraintInstance*, hkContainerHeapAllocator> const&,
   hkArray<hkpPoweredChainMapper::ChainEndpoints, hkContainerHeapAllocator> const&,
   hkArray<hkpConstraintInstance*, hkContainerHeapAllocator>*) */

long * hkpPoweredChainMapper::buildChainMapper
                 (undefined4 param_1,hkArray *param_2,long *param_3,long *param_4)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  long *plVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  long *plVar7;
  undefined8 uVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  undefined8 *puVar12;
  int iVar13;
  int iVar14;
  long lVar15;
  undefined8 *puVar16;
  uint uVar17;
  undefined1 (*pauVar18) [16];
  long lVar19;
  ulong uVar20;
  long lVar21;
  undefined8 *in_FS_OFFSET;
  bool bVar22;
  long local_2e0;
  int local_2d0;
  long local_2b8;
  uint local_2b0;
  uint local_2ac;
  undefined4 *local_2a8;
  uint local_2a0;
  int local_29c;
  long local_298;
  undefined4 local_290;
  int local_28c;
  undefined8 local_288;
  undefined4 local_280;
  int local_27c;
  long local_278;
  int local_270;
  int local_26c;
  hkErrStream local_268 [32];
  char local_248 [520];
  long local_40;
  
  local_40 = in_FS_OFFSET[5];
  plVar4 = (long *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                             (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x40);
  *(undefined4 *)(plVar4 + 1) = 0xffff0001;
  plVar4[2] = 0;
  *(undefined4 *)(plVar4 + 3) = 0;
  *(undefined4 *)((long)plVar4 + 0x1c) = 0x80000000;
  plVar4[4] = 0;
  *plVar4 = (long)&PTR__hkpPoweredChainMapper_019d17d0;
  *(undefined4 *)(plVar4 + 5) = 0;
  *(undefined4 *)((long)plVar4 + 0x2c) = 0x80000000;
  plVar4[6] = 0;
  *(undefined4 *)(plVar4 + 7) = 0;
  *(undefined4 *)((long)plVar4 + 0x3c) = 0x80000000;
  uVar2 = *(uint *)(param_2 + 8);
  local_2b0 = 0;
  local_2b8 = 0;
  local_2ac = 0x80000000;
  local_2a8 = (undefined4 *)0x0;
  local_2a0 = 0;
  local_29c = -0x80000000;
  if (0 < (int)uVar2) {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_2a8,uVar2,4);
  }
  iVar13 = uVar2 - 1;
  if (-1 < iVar13) {
    uVar17 = -(((uint)local_2a8 & 0xf) >> 2) & 3;
    if (uVar2 < uVar17) {
      uVar17 = uVar2;
    }
    if (uVar2 < 7) {
      uVar17 = uVar2;
    }
    puVar5 = local_2a8;
    if (uVar17 != 0) {
      uVar10 = 0;
      do {
        uVar10 = uVar10 + 1;
        *puVar5 = 0;
        iVar13 = iVar13 + -1;
        puVar5 = puVar5 + 1;
      } while (uVar10 < uVar17);
      if (uVar2 == uVar17) goto LAB_0132998f;
    }
    uVar10 = uVar2 - uVar17 >> 2;
    if (uVar10 != 0) {
      pauVar18 = (undefined1 (*) [16])(local_2a8 + uVar17);
      uVar11 = 0;
      do {
        uVar11 = uVar11 + 1;
        *pauVar18 = (undefined1  [16])0x0;
        pauVar18 = pauVar18 + 1;
      } while (uVar11 < uVar10);
      iVar13 = iVar13 + uVar10 * -4;
      puVar5 = puVar5 + uVar10 * 4;
      if (uVar2 - uVar17 == uVar10 * 4) goto LAB_0132998f;
    }
    do {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
      iVar13 = iVar13 + -1;
    } while (-1 < iVar13);
  }
LAB_0132998f:
  iVar13 = *(int *)(param_2 + 8);
  uVar20 = 0;
  local_298 = 0;
  local_290 = 0;
  local_28c = -1;
  local_2a0 = uVar2;
  if (0 < iVar13) {
    do {
      hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_298
                 ,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                 *(ulong *)(*(long *)param_2 + uVar20 * 8),uVar20);
      iVar13 = *(int *)(param_2 + 8);
      iVar14 = (int)uVar20;
      uVar20 = uVar20 + 1;
    } while (iVar14 + 1 < iVar13);
    uVar2 = *(uint *)((long)plVar4 + 0x1c) & 0x3fffffff;
    if ((int)uVar2 < iVar13) {
      iVar14 = uVar2 * 2;
      if (iVar14 <= iVar13) {
        iVar14 = iVar13;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar4 + 2,iVar14,0x10);
    }
  }
  puVar5 = (undefined4 *)plVar4[2];
  iVar14 = iVar13 - (int)plVar4[3];
  puVar6 = puVar5 + (long)(int)plVar4[3] * 4;
  if (0 < iVar14) {
    puVar5 = puVar6 + (ulong)(iVar14 - 1) * 4 + 4;
    do {
      *puVar6 = 0xffffffff;
      puVar6[1] = 0;
      *(undefined8 *)(puVar6 + 2) = 0;
      puVar6 = puVar6 + 4;
    } while (puVar6 != puVar5);
    puVar5 = (undefined4 *)plVar4[2];
  }
  *(int *)(plVar4 + 3) = iVar13;
  uVar2 = iVar13 * 4;
  iVar13 = uVar2 - 1;
  if (-1 < iVar13) {
    uVar17 = -(((uint)puVar5 & 0xf) >> 2) & 3;
    if (uVar2 < uVar17) {
      uVar17 = uVar2;
    }
    if (uVar2 < 7) {
      uVar17 = uVar2;
    }
    puVar6 = puVar5;
    if (uVar17 != 0) {
      uVar10 = 0;
      do {
        uVar10 = uVar10 + 1;
        *puVar6 = 0;
        iVar13 = iVar13 + -1;
        puVar6 = puVar6 + 1;
      } while (uVar10 < uVar17);
      if (uVar2 == uVar17) goto LAB_01329b1f;
    }
    uVar10 = uVar2 - uVar17 >> 2;
    if (uVar10 != 0) {
      pauVar18 = (undefined1 (*) [16])(puVar5 + uVar17);
      uVar11 = 0;
      do {
        uVar11 = uVar11 + 1;
        *pauVar18 = (undefined1  [16])0x0;
        pauVar18 = pauVar18 + 1;
      } while (uVar11 < uVar10);
      iVar13 = iVar13 + uVar10 * -4;
      puVar6 = puVar6 + uVar10 * 4;
      if (uVar2 - uVar17 == uVar10 * 4) goto LAB_01329b1f;
    }
    do {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
      iVar13 = iVar13 + -1;
    } while (-1 < iVar13);
  }
LAB_01329b1f:
  if (0 < (int)param_3[1]) {
    local_2d0 = 0;
    local_2e0 = 0;
    do {
      local_280 = 0;
      local_27c = -0x80000000;
      local_270 = 0;
      local_26c = -0x80000000;
      local_288 = 0;
      local_278 = 0;
      iVar13 = hkpConstraintChainUtil::findConstraintLinkBetweenEntities
                         (param_2,*(hkpEntity **)(local_2e0 + *param_3),
                          (hkpEntity *)((undefined8 *)(local_2e0 + *param_3))[1],
                          (hkArray *)&local_288,(hkArray *)&local_278);
      if (iVar13 == 1) {
        hkErrStream::hkErrStream(local_268,local_248,0x200);
        hkOstream::operator<<
                  ((hkOstream *)local_268,
                   "Cannot find a chain of constraints linking one of the entity pairs.");
        hkErrorFwd::messageWarning
                  (-0x54455578,local_248,"Constraint/Chain/hkpPoweredChainMapper.cpp",0x44);
        hkErrStream::~hkErrStream(local_268);
        if (*(short *)((long)plVar4 + 10) != 0) {
          do {
            uVar2 = *(uint *)(plVar4 + 1);
            uVar17 = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
            LOCK();
            bVar22 = uVar2 == *(uint *)(plVar4 + 1);
            if (bVar22) {
              *(uint *)(plVar4 + 1) = uVar17;
            }
            UNLOCK();
          } while (!bVar22);
LAB_0132a009:
          if ((short)uVar17 == 0) {
LAB_0132a202:
            (**(code **)(*plVar4 + 0x20))(plVar4);
          }
        }
        goto LAB_0132a012;
      }
      plVar7 = (long *)hkpConstraintChainUtil::buildPoweredChain
                                 (&local_278,(char)((uint)param_1 >> 8));
      if (plVar7 == (long *)0x0) {
        hkErrStream::hkErrStream(local_268,local_248,0x200);
        hkOstream::operator<<((hkOstream *)local_268,"Failed to build a chain.");
        hkErrorFwd::messageWarning
                  (-0x54452256,local_248,"Constraint/Chain/hkpPoweredChainMapper.cpp",0x4e);
        hkErrStream::~hkErrStream(local_268);
        if (*(short *)((long)plVar4 + 10) != 0) {
          do {
            uVar2 = *(uint *)(plVar4 + 1);
            uVar17 = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
            LOCK();
            bVar22 = uVar2 == *(uint *)(plVar4 + 1);
            if (bVar22) {
              *(uint *)(plVar4 + 1) = uVar17;
            }
            UNLOCK();
          } while (!bVar22);
          goto LAB_0132a009;
        }
LAB_0132a012:
        local_270 = 0;
        if (-1 < local_26c) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,local_278,local_26c << 3);
        }
        local_278 = 0;
        local_26c = 0x80000000;
        local_280 = 0;
        if (-1 < local_27c) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,local_288,local_27c << 3);
        }
        plVar4 = (long *)0x0;
        goto LAB_0132a089;
      }
      uVar2 = *(uint *)(plVar4 + 7);
      if (uVar2 == (*(uint *)((long)plVar4 + 0x3c) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar4 + 6,8);
        uVar2 = *(uint *)(plVar4 + 7);
      }
      lVar21 = 0;
      *(long **)(plVar4[6] + (long)(int)uVar2 * 8) = plVar7;
      *(int *)(plVar4 + 7) = (int)plVar4[7] + 1;
      if (0 < local_270) {
        do {
          iVar14 = (int)lVar21;
          iVar13 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::findKey
                             ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                               *)&local_298,*(ulong *)(local_278 + lVar21 * 8));
          if (local_28c < iVar13) {
            hkErrStream::hkErrStream(local_268,local_248,0x200);
            hkOstream::operator<<((hkOstream *)local_268,"Internal error.");
            hkErrorFwd::messageWarning
                      (-0x54456623,local_248,"Constraint/Chain/hkpPoweredChainMapper.cpp",0x5d);
            hkErrStream::~hkErrStream(local_268);
            if (*(short *)((long)plVar7 + 10) != 0) {
              do {
                uVar2 = *(uint *)(plVar7 + 1);
                LOCK();
                bVar22 = uVar2 == *(uint *)(plVar7 + 1);
                if (bVar22) {
                  *(uint *)(plVar7 + 1) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
                }
                UNLOCK();
              } while (!bVar22);
              if ((short)(uVar2 - 1) == 0) {
                (**(code **)(*plVar7 + 0x20))(plVar7);
              }
            }
            if (*(short *)((long)plVar4 + 10) == 0) goto LAB_0132a012;
            do {
              uVar2 = *(uint *)(plVar4 + 1);
              uVar17 = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
              LOCK();
              bVar22 = uVar2 == *(uint *)(plVar4 + 1);
              if (bVar22) {
                *(uint *)(plVar4 + 1) = uVar17;
              }
              UNLOCK();
            } while (!bVar22);
            goto LAB_0132a009;
          }
          iVar13 = (int)*(undefined8 *)((long)iVar13 * 0x10 + local_298 + 8);
          lVar19 = plVar4[2];
          if (local_2b0 == (local_2ac & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_2b8,0x18);
          }
          lVar15 = (long)(int)local_2b0;
          local_2b0 = local_2b0 + 1;
          plVar1 = (long *)(local_2b8 + lVar15 * 0x18);
          *(int *)(plVar1 + 2) = iVar13;
          local_2a8[iVar13] = local_2a8[iVar13] + 1;
          iVar3 = (**(code **)(*(long *)plVar7[3] + 0x28))();
          if (iVar3 != 0x66) {
            hkErrStream::hkErrStream(local_268,local_248,0x200);
            hkOstream::operator<<((hkOstream *)local_268,"Internal error; invalid chain type.");
            hkErrorFwd::messageWarning
                      (-0x54456293,local_248,"Constraint/Chain/hkpPoweredChainMapper.cpp",0x6c);
            hkErrStream::~hkErrStream(local_268);
            if (*(short *)((long)plVar7 + 10) != 0) {
              do {
                uVar2 = *(uint *)(plVar7 + 1);
                LOCK();
                bVar22 = uVar2 == *(uint *)(plVar7 + 1);
                if (bVar22) {
                  *(uint *)(plVar7 + 1) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
                }
                UNLOCK();
              } while (!bVar22);
              if ((short)(uVar2 - 1) == 0) {
                (**(code **)(*plVar7 + 0x20))(plVar7);
              }
            }
            if (*(short *)((long)plVar4 + 10) != 0) {
              do {
                uVar2 = *(uint *)(plVar4 + 1);
                LOCK();
                bVar22 = uVar2 == *(uint *)(plVar4 + 1);
                if (bVar22) {
                  *(uint *)(plVar4 + 1) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
                }
                UNLOCK();
              } while (!bVar22);
              if ((short)(uVar2 - 1) != 0) goto LAB_0132a012;
              goto LAB_0132a202;
            }
            goto LAB_0132a012;
          }
          lVar15 = plVar7[3];
          *(int *)(plVar1 + 1) = iVar14;
          *plVar1 = lVar15;
          if (((char)param_1 != '\0') &&
             (lVar19 = lVar19 + (long)iVar13 * 0x10, *(long *)(lVar19 + 8) == 0)) {
            uVar8 = hkpConstraintUtils::convertToLimits
                              (*(hkpConstraintInstance **)(local_278 + lVar21 * 8));
            *(undefined8 *)(lVar19 + 8) = uVar8;
          }
          lVar21 = lVar21 + 1;
        } while (iVar14 + 1 < local_270);
      }
      local_270 = 0;
      if (-1 < local_26c) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_278,local_26c << 3);
      }
      local_278 = 0;
      local_26c = 0x80000000;
      local_280 = 0;
      if (-1 < local_27c) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_288,local_27c << 3);
      }
      local_2d0 = local_2d0 + 1;
      local_2e0 = local_2e0 + 0x10;
    } while (local_2d0 < (int)param_3[1]);
  }
  if ((int)plVar4[3] < 1) {
    iVar13 = 0;
  }
  else {
    lVar21 = 0;
    iVar14 = 0;
    iVar13 = 0;
    do {
      iVar14 = iVar14 + 1;
      *(int *)(plVar4[2] + lVar21 * 4) = iVar13;
      iVar13 = iVar13 + *(int *)((long)local_2a8 + lVar21);
      *(undefined4 *)(plVar4[2] + 4 + lVar21 * 4) = 0;
      lVar21 = lVar21 + 4;
    } while (iVar14 < (int)plVar4[3]);
    uVar2 = *(uint *)((long)plVar4 + 0x2c) & 0x3fffffff;
    if ((int)uVar2 < iVar13) {
      iVar14 = uVar2 * 2;
      if (iVar14 <= iVar13) {
        iVar14 = iVar13;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar4 + 4,iVar14,0x10);
    }
  }
  lVar21 = 0;
  iVar14 = 0;
  *(int *)(plVar4 + 5) = iVar13;
  if (0 < (int)local_2b0) {
    do {
      iVar14 = iVar14 + 1;
      puVar12 = (undefined8 *)(local_2b8 + lVar21);
      lVar21 = lVar21 + 0x18;
      piVar9 = (int *)((long)*(int *)(puVar12 + 2) * 0x10 + plVar4[2]);
      puVar16 = (undefined8 *)((long)(*piVar9 + piVar9[1]) * 0x10 + plVar4[4]);
      *puVar16 = *puVar12;
      puVar16[1] = puVar12[1];
      piVar9[1] = piVar9[1] + 1;
    } while (iVar14 < (int)local_2b0);
  }
  if ((param_4 != (long *)0x0) && (0 < (int)plVar4[3])) {
    lVar21 = 0;
    iVar13 = 0;
    do {
      if (*(int *)(plVar4[2] + 4 + lVar21 * 2) == 0) {
        lVar19 = *(long *)param_2;
        uVar2 = *(uint *)(param_4 + 1);
        if (uVar2 == (*(uint *)((long)param_4 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_4,8);
          uVar2 = *(uint *)(param_4 + 1);
        }
        *(undefined8 *)(*param_4 + (long)(int)uVar2 * 8) = *(undefined8 *)(lVar19 + lVar21);
        *(int *)(param_4 + 1) = (int)param_4[1] + 1;
      }
      iVar13 = iVar13 + 1;
      lVar21 = lVar21 + 8;
    } while (iVar13 < (int)plVar4[3]);
  }
LAB_0132a089:
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_298,
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_298);
  local_2a0 = 0;
  if (-1 < local_29c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_2a8,local_29c << 2);
  }
  local_29c = 0x80000000;
  local_2a8 = (undefined4 *)0x0;
  local_2b0 = 0;
  if (-1 < (int)local_2ac) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_2b8,local_2ac * 0x18);
  }
  if (local_40 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar4;
}


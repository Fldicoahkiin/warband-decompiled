// hkpConstraintChainUtil::findConstraintLinkBetweenEntities(hkArray<hkpConstraintInstance*, hkContainerHeapAllocator> const&, hkpEntity*, hkpEntity*, hkArray<hkpEntity*, hkContainerHeapAllocator>&, hkArray<hkpConstraintInstance*, hkContainerHeapAllocator>&)  Linux 0x1330d20

/* hkpConstraintChainUtil::findConstraintLinkBetweenEntities(hkArray<hkpConstraintInstance*,
   hkContainerHeapAllocator> const&, hkpEntity*, hkpEntity*, hkArray<hkpEntity*,
   hkContainerHeapAllocator>&, hkArray<hkpConstraintInstance*, hkContainerHeapAllocator>&) */

undefined8
hkpConstraintChainUtil::findConstraintLinkBetweenEntities
          (hkArray *param_1,hkpEntity *param_2,hkpEntity *param_3,hkArray *param_4,hkArray *param_5)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  int iVar14;
  int iVar15;
  long *plVar16;
  long in_FS_OFFSET;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *local_920;
  int local_8e8 [4];
  int local_8d8 [4];
  int local_8c8 [4];
  long local_8b8;
  uint local_8b0;
  uint local_8ac;
  long local_8a8;
  undefined4 local_8a0;
  int local_89c;
  undefined1 *local_898;
  int local_890;
  int local_88c;
  undefined1 local_888 [256];
  undefined1 *local_788;
  undefined4 local_780;
  int local_77c;
  undefined1 local_778 [256];
  undefined1 *local_678;
  uint local_670 [2];
  undefined1 local_668 [128];
  undefined1 *local_5e8;
  uint local_5e0;
  uint local_5dc;
  undefined1 local_5d8 [128];
  undefined1 *local_558;
  uint local_550;
  int local_54c;
  undefined1 local_548 [768];
  char local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_2 == param_3) {
    uVar10 = 1;
    hkErrStream::hkErrStream((hkErrStream *)&local_558,local_248,0x200);
    hkOstream::operator<<((hkOstream *)&local_558,"Specify two different end bodies.");
    hkErrorFwd::messageWarning
              (-0x5445c44d,local_248,"Constraint/Chain/hkpConstraintChainUtil.cpp",0x137);
    hkErrStream::~hkErrStream((hkErrStream *)&local_558);
    goto LAB_01331725;
  }
  local_8b8 = 0;
  local_8b0 = 0;
  local_8ac = 0x80000000;
  local_8a8 = 0;
  local_8a0 = 0;
  local_89c = -1;
  if (*(int *)(param_1 + 8) < 1) {
    local_558 = local_548;
    local_54c = -0x7fffffe0;
    local_550 = 0;
  }
  else {
    lVar11 = 0;
    iVar9 = 0;
    do {
      while( true ) {
        lVar13 = *(long *)(*(long *)param_1 + lVar11);
        iVar6 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::findKey
                          ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                           &local_8a8,*(ulong *)(lVar13 + 0x28));
        if (local_89c < iVar6) {
          hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                    ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                     &local_8a8,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                     *(ulong *)(lVar13 + 0x28),(long)(int)local_8b0);
          uVar10 = *(undefined8 *)(lVar13 + 0x28);
          if (local_8b0 == (local_8ac & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_8b8,8);
          }
          *(undefined8 *)(local_8b8 + (long)(int)local_8b0 * 8) = uVar10;
          local_8b0 = local_8b0 + 1;
        }
        iVar6 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::findKey
                          ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                           &local_8a8,*(ulong *)(lVar13 + 0x30));
        if (local_89c < iVar6) break;
        iVar9 = iVar9 + 1;
        lVar11 = lVar11 + 8;
        if (*(int *)(param_1 + 8) <= iVar9) goto LAB_01330edc;
      }
      hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_8a8
                 ,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,*(ulong *)(lVar13 + 0x30),
                 (long)(int)local_8b0);
      uVar10 = *(undefined8 *)(lVar13 + 0x30);
      if (local_8b0 == (local_8ac & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_8b8,8);
      }
      iVar9 = iVar9 + 1;
      lVar11 = lVar11 + 8;
      *(undefined8 *)(local_8b8 + (long)(int)local_8b0 * 8) = uVar10;
      local_8b0 = local_8b0 + 1;
    } while (iVar9 < *(int *)(param_1 + 8));
LAB_01330edc:
    uVar4 = local_8b0;
    local_558 = local_548;
    local_550 = 0;
    local_54c = -0x7fffffe0;
    if ((int)local_8b0 < 0x21) {
      local_550 = local_8b0;
      if ((int)local_8b0 < 1) goto LAB_01330f6f;
    }
    else {
      uVar8 = 0x40;
      if (0x3f < (int)local_8b0) {
        uVar8 = local_8b0;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_558,uVar8,0x18);
    }
    local_550 = uVar4;
    lVar11 = 0;
    iVar9 = 0;
    do {
      iVar9 = iVar9 + 1;
      *(undefined4 *)(local_558 + lVar11) = 0xffffffff;
      lVar11 = lVar11 + 0x18;
    } while (iVar9 < (int)uVar4);
  }
LAB_01330f6f:
  local_920 = (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_8a8;
  local_678 = local_668;
  local_5e8 = local_5d8;
  local_670[0] = 0;
  local_670[1] = 0x80000020;
  local_5e0 = 0;
  local_5dc = 0x80000020;
  local_8e8[0] = -1;
  local_8e8[1] = 0xffffffff;
  iVar9 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::findKey
                    (local_920,(ulong)param_2);
  uVar10 = *(undefined8 *)((long)iVar9 * 0x10 + local_8a8 + 8);
  iVar9 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::findKey
                    (local_920,(ulong)param_3);
  uVar5 = *(undefined8 *)((long)iVar9 * 0x10 + local_8a8 + 8);
  iVar9 = (int)uVar10;
  lVar11 = (long)iVar9 * 0x18;
  *(undefined4 *)(local_558 + lVar11) = 0;
  *(undefined4 *)(local_558 + lVar11 + 4) = 0xffffffff;
  *(undefined8 *)(local_558 + lVar11 + 8) = 0;
  *(undefined4 *)(local_558 + lVar11 + 0x10) = 0;
  iVar6 = (int)uVar5;
  lVar11 = (long)iVar6 * 0x18;
  *(undefined4 *)(local_558 + lVar11) = 1;
  *(undefined4 *)(local_558 + lVar11 + 4) = 0xffffffff;
  *(undefined8 *)(local_558 + lVar11 + 8) = 0;
  *(undefined4 *)(local_558 + lVar11 + 0x10) = 0;
  if (local_670[0] == (local_670[1] & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_678,4);
  }
  *(int *)(local_678 + (long)(int)local_670[0] * 4) = iVar9;
  local_670[0] = local_670[0] + 1;
  if (local_5e0 == (local_5dc & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_5e8,4);
  }
  *(int *)(local_5e8 + (long)(int)local_5e0 * 4) = iVar6;
  local_898 = local_888;
  local_5e0 = local_5e0 + 1;
  local_788 = local_778;
  iVar9 = -1;
  local_890 = 0;
  local_88c = -0x7fffffe0;
  local_780 = 0;
  local_77c = -0x7fffffe0;
  iVar6 = 0;
  while( true ) {
    lVar11 = (long)iVar6;
    iVar9 = iVar9 + 1;
    iVar14 = 1 - iVar6;
    local_8e8[lVar11] = iVar9;
    plVar16 = (long *)(local_778 + lVar11 * 0x90 + 0x100);
    if ((int)local_670[lVar11 * 0x24] <= iVar9) break;
    iVar3 = *(int *)(*plVar16 + (long)iVar9 * 4);
    lVar13 = (long)iVar3;
    local_890 = 0;
    local_780 = 0;
    getAdjointEntities(param_1,*(hkpEntity **)(local_8b8 + lVar13 * 8),(hkArray *)&local_898,
                       (hkArray *)&local_788);
    if (0 < local_890) {
      lVar12 = 0;
      do {
        iVar7 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::findKey
                          (local_920,*(ulong *)(local_898 + lVar12 * 8));
        iVar15 = (int)*(undefined8 *)((long)iVar7 * 0x10 + local_8a8 + 8);
        lVar2 = (long)iVar15 * 0x18;
        piVar1 = (int *)(local_558 + lVar2);
        iVar7 = *piVar1;
        if (iVar7 != iVar6) {
          if (iVar7 != iVar14) {
            uVar4 = local_670[lVar11 * 0x24];
            if (uVar4 == (local_670[lVar11 * 0x24 + 1] & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar16,4);
              uVar4 = local_670[lVar11 * 0x24];
            }
            *(int *)(*plVar16 + (long)(int)uVar4 * 4) = iVar15;
            local_670[lVar11 * 0x24] = local_670[lVar11 * 0x24] + 1;
            *(int *)(local_558 + (long)iVar15 * 0x18) = iVar6;
            *(undefined4 *)(local_558 + lVar2 + 4) = *(undefined4 *)(*plVar16 + (long)iVar9 * 4);
            *(undefined8 *)(local_558 + lVar2 + 8) = *(undefined8 *)(local_788 + lVar12 * 8);
            *(int *)(local_558 + lVar2 + 0x10) = *(int *)(local_558 + lVar13 * 0x18 + 0x10) + 1;
            goto LAB_013312e6;
          }
          uVar10 = *(undefined8 *)(local_788 + lVar12 * 8);
          uVar4 = *(uint *)(param_4 + 0xc);
          local_8d8[lVar11] = *(int *)(local_558 + lVar13 * 0x18 + 0x10) + 1;
          iVar9 = piVar1[4];
          *(undefined4 *)(param_4 + 8) = 0;
          local_8d8[iVar14] = iVar9 + 1;
          local_8c8[lVar11] = iVar3;
          local_8c8[iVar14] = iVar15;
          iVar9 = local_8d8[0] + local_8d8[1];
          if ((int)(uVar4 & 0x3fffffff) < iVar9) {
            iVar6 = (uVar4 & 0x3fffffff) * 2;
            iVar14 = iVar9;
            if (iVar9 <= iVar6) {
              iVar14 = iVar6;
            }
            hkArrayUtil::_reserve
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_4,iVar14,8);
          }
          *(int *)(param_4 + 8) = iVar9;
          *(undefined4 *)(param_5 + 8) = 0;
          if ((int)(*(uint *)(param_5 + 0xc) & 0x3fffffff) < iVar9) {
            iVar6 = (*(uint *)(param_5 + 0xc) & 0x3fffffff) * 2;
            iVar14 = iVar9;
            if (iVar9 <= iVar6) {
              iVar14 = iVar6;
            }
            hkArrayUtil::_reserve
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_5,iVar14,8);
          }
          iVar6 = local_8d8[0] + -1;
          lVar11 = (long)local_8c8[0];
          *(int *)(param_5 + 8) = iVar9;
          if (0 < iVar6) {
            lVar13 = (long)iVar6 * 8;
            do {
              *(undefined8 *)(*(long *)param_4 + lVar13) = *(undefined8 *)(local_8b8 + lVar11 * 8);
              *(undefined8 *)(*(long *)param_5 + -8 + lVar13) =
                   *(undefined8 *)(local_558 + lVar11 * 0x18 + 8);
              lVar13 = lVar13 + -8;
              lVar11 = (long)*(int *)(local_558 + lVar11 * 0x18 + 4);
            } while (lVar13 != ((long)iVar6 - (ulong)(local_8d8[0] - 2)) * 8 + -8);
          }
          **(undefined8 **)param_4 = *(undefined8 *)(local_8b8 + lVar11 * 8);
          *(undefined8 *)(*(long *)param_5 + (long)iVar6 * 8) = uVar10;
          if (0 < local_8d8[1]) {
            lVar11 = (long)local_8d8[0] * 8;
            do {
              lVar13 = (long)local_8c8[1] * 0x18;
              *(undefined8 *)(*(long *)param_4 + lVar11) =
                   *(undefined8 *)(local_8b8 + (long)local_8c8[1] * 8);
              *(undefined8 *)(*(long *)param_5 + lVar11) = *(undefined8 *)(local_558 + lVar13 + 8);
              lVar11 = lVar11 + 8;
              local_8c8[1] = *(int *)(local_558 + lVar13 + 4);
            } while (lVar11 != ((long)local_8d8[0] + 1 + (ulong)(local_8d8[1] - 1)) * 8);
          }
          uVar10 = 0;
          *(int *)(param_5 + 8) = *(int *)(param_5 + 8) + -1;
          goto LAB_01331568;
        }
LAB_013312e6:
        iVar7 = (int)lVar12;
        lVar12 = lVar12 + 1;
      } while (iVar7 + 1 < local_890);
    }
    iVar9 = local_8e8[iVar14];
    iVar6 = iVar14;
  }
  uVar10 = 1;
LAB_01331568:
  local_780 = 0;
  if (-1 < local_77c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_788,local_77c * 8);
  }
  local_788 = (undefined1 *)0x0;
  local_77c = 0x80000000;
  local_890 = 0;
  if (-1 < local_88c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_898,local_88c * 8);
  }
  local_898 = (undefined1 *)0x0;
  local_88c = 0x80000000;
  local_5e0 = 0;
  if (-1 < (int)local_5dc) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_5e8,local_5dc * 4);
  }
  local_5e8 = (undefined1 *)0x0;
  local_5dc = 0x80000000;
  local_670[0] = 0;
  if (-1 < (int)local_670[1]) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_678,local_670[1] << 2);
  }
  local_678 = (undefined1 *)0x0;
  local_670[1] = 0x80000000;
  local_550 = 0;
  if (-1 < local_54c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_558,local_54c * 0x18);
  }
  local_558 = (undefined1 *)0x0;
  local_54c = 0x80000000;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
            (local_920,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase(local_920);
  local_8b0 = 0;
  if (-1 < (int)local_8ac) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_8b8,local_8ac << 3);
  }
LAB_01331725:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar10;
}


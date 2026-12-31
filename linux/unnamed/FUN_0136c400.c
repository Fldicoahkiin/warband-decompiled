// FUN_0136c400  Linux 0x136c400

void FUN_0136c400(long *param_1,char *param_2,int param_3,long *param_4,
                 hkVersionPatchManager *param_5,
                 hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *param_6,
                 hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *param_7)

{
  ulong uVar1;
  undefined8 *puVar2;
  ulong *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  long *plVar9;
  ulong *puVar10;
  int *piVar11;
  uint uVar12;
  ulong *puVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  
  uVar8 = hkVersionPatchManager::getUid(param_5,param_2,param_3);
  plVar9 = (long *)(**(code **)(*param_4 + 0x58))(param_4,param_2);
  if ((plVar9 == (long *)0x0) || (iVar4 = (**(code **)(*plVar9 + 0x20))(plVar9), iVar4 != param_3))
  {
    iVar5 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                      (param_6,uVar8,0xffffffffffffffff);
    iVar4 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                      (param_7,uVar8,0);
    if ((iVar4 == 1) || (iVar5 == -1)) goto LAB_0136c5e5;
  }
  else {
    iVar4 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                      (param_7,uVar8,0);
LAB_0136c5e5:
    iVar5 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                      ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                       (param_5 + 0x28),uVar8,0xffffffffffffffff);
  }
  if (iVar4 != 2) {
    uVar6 = *(uint *)(param_1 + 1);
    if ((int)uVar6 < 1) {
LAB_0136c514:
      if (uVar6 == (*(uint *)((long)param_1 + 0xc) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,0x10);
        uVar6 = *(uint *)(param_1 + 1);
      }
      puVar13 = (ulong *)((long)(int)uVar6 * 0x10 + *param_1);
      *puVar13 = uVar8;
      *(int *)(puVar13 + 1) = iVar5;
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
    }
    else {
      puVar13 = (ulong *)*param_1;
      if (uVar8 != *puVar13) {
        puVar3 = puVar13 + 2;
        puVar10 = puVar3;
        do {
          if (puVar10 == puVar3 + (ulong)(uVar6 - 1) * 2) {
            lVar14 = 1;
            lVar15 = lVar14;
            if ((int)puVar13[1] <= iVar5) goto LAB_0136c50c;
            uVar7 = *(uint *)((long)param_1 + 0xc) & 0x3fffffff;
            uVar12 = uVar6;
            if ((int)(uVar6 + 1) <= (int)uVar7) {
              lVar16 = 0;
              puVar10 = puVar13;
              goto LAB_0136c624;
            }
            lVar16 = 0;
            lVar14 = 1;
            goto LAB_0136c686;
          }
          uVar1 = *puVar10;
          puVar10 = puVar10 + 2;
        } while (uVar8 != uVar1);
      }
    }
  }
LAB_0136c540:
  if (-1 < iVar5) {
    lVar15 = *(long *)(*(long *)(param_5 + 0x18) + (long)iVar5 * 8);
    uVar6 = *(int *)(lVar15 + 0x20) - 1;
    if (-1 < (int)uVar6) {
      lVar16 = (long)(int)uVar6 << 4;
      lVar14 = ((long)(int)uVar6 - (ulong)uVar6) * 0x10 + -0x10;
      do {
        while (piVar11 = (int *)(*(long *)(lVar15 + 0x18) + lVar16), *piVar11 != 7) {
          lVar16 = lVar16 + -0x10;
          if (lVar16 == lVar14) {
            return;
          }
        }
        puVar2 = *(undefined8 **)(piVar11 + 2);
        lVar16 = lVar16 + -0x10;
        FUN_0136c400(param_1,*puVar2,*(undefined4 *)(puVar2 + 1),param_4,param_5,param_6,param_7);
      } while (lVar16 != lVar14);
    }
  }
  return;
LAB_0136c50c:
  do {
    puVar10 = puVar3;
    iVar4 = (int)lVar15;
    if ((int)uVar6 <= iVar4) goto LAB_0136c514;
    lVar14 = lVar15 + 1;
    lVar16 = lVar15 << 4;
    puVar3 = puVar10 + 2;
    lVar15 = lVar14;
  } while ((int)puVar10[1] <= iVar5);
  uVar12 = uVar6 - iVar4;
  uVar7 = *(uint *)((long)param_1 + 0xc) & 0x3fffffff;
  if ((int)uVar7 < (int)(uVar6 + 1)) {
LAB_0136c686:
    iVar4 = uVar6 + 1;
    if ((int)(uVar6 + 1) <= (int)(uVar7 * 2)) {
      iVar4 = uVar7 * 2;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,iVar4,0x10);
    puVar13 = (ulong *)*param_1;
    puVar10 = (ulong *)((long)puVar13 + lVar16);
  }
LAB_0136c624:
  hkMemUtil::memMove(puVar13 + lVar14 * 2,puVar10,uVar12 << 4);
  lVar15 = *param_1;
  *(ulong *)(lVar16 + lVar15) = uVar8;
  *(int *)((ulong *)(lVar16 + lVar15) + 1) = iVar5;
  *(uint *)(param_1 + 1) = uVar6 + 1;
  goto LAB_0136c540;
}


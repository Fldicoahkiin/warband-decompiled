// FUN_01181a60  Linux 0x1181a60

int FUN_01181a60(hkArray *param_1,hkObjectUpdateTracker *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  hkClassNameRegistry *phVar4;
  ulong *puVar5;
  char *pcVar6;
  hkClass *this;
  long lVar7;
  undefined8 *puVar8;
  int iVar9;
  long lVar10;
  int iVar11;
  undefined8 *puVar12;
  long lVar13;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  long lStack_48;
  uint uStack_40;
  uint uStack_3c;
  
  phVar4 = (hkClassNameRegistry *)
           hkVersionRegistry::getClassNameRegistry
                     (hkSingleton<hkVersionRegistry>::s_instance,"Havok-4.0.0-b2");
  uStack_50 = 0;
  iVar3 = *(int *)(param_1 + 8);
  uStack_58 = 0;
  uStack_4c = 0xffffffff;
  lStack_48 = 0;
  uStack_40 = 0;
  uStack_3c = 0x80000000;
  if (0 < iVar3) {
    lVar13 = 0;
    iVar11 = 0;
    do {
      iVar11 = iVar11 + 1;
      puVar5 = (ulong *)(*(long *)param_1 + lVar13);
      lVar13 = lVar13 + 0x10;
      hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&uStack_58
                 ,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,*puVar5,puVar5[1]);
      iVar3 = *(int *)(param_1 + 8);
    } while (iVar11 < iVar3);
  }
  iVar11 = 0;
LAB_01181b12:
  if (iVar11 < iVar3) {
    do {
      lVar13 = (long)iVar11 * 0x10;
      this = *(hkClass **)(*(long *)param_1 + 8 + lVar13);
      if (this != (hkClass *)0x0) {
        do {
          pcVar6 = (char *)hkClass::getName(this);
          iVar3 = hkString::strCmp(pcVar6,"hkMotion");
          if (iVar3 == 0) {
            if (this != (hkClass *)0x0) {
              if (uStack_40 == (uStack_3c & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&lStack_48,0x10);
              }
              lVar7 = (long)(int)uStack_40;
              uStack_40 = uStack_40 + 1;
              lVar10 = *(long *)param_1;
              puVar8 = (undefined8 *)(lVar7 * 0x10 + lStack_48);
              *puVar8 = *(undefined8 *)(lVar10 + lVar13);
              puVar8[1] = *(undefined8 *)(lVar10 + 8 + lVar13);
              iVar3 = *(int *)(param_1 + 8) + -1;
              *(int *)(param_1 + 8) = iVar3;
              if (iVar11 != iVar3) {
                puVar8 = (undefined8 *)((long)iVar3 * 0x10 + *(long *)param_1);
                puVar12 = (undefined8 *)(lVar13 + *(long *)param_1);
                *puVar12 = *puVar8;
                puVar12[1] = puVar8[1];
                iVar3 = *(int *)(param_1 + 8);
              }
              goto LAB_01181b12;
            }
            break;
          }
          this = (hkClass *)hkClass::getParent(this);
        } while (this != (hkClass *)0x0);
        iVar3 = *(int *)(param_1 + 8);
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < iVar3);
  }
  DAT_044ef140 = (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&uStack_58
  ;
  iVar3 = hkVersionUtil::updateSingleVersion
                    (param_1,param_2,
                     (UpdateDescription *)&hkCompat_hk400b1_hk400b2::hkVersionUpdateDescription,
                     phVar4);
  DAT_044ef140 = (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)0x0;
  if (iVar3 == 0) {
    iVar3 = hkVersionUtil::updateSingleVersion
                      ((hkArray *)&lStack_48,param_2,
                       (UpdateDescription *)&hkCompat_hk400b1_hk400b2::hkVersionUpdateDescription,
                       phVar4);
    uVar2 = uStack_40;
    iVar1 = *(int *)(param_1 + 8);
    iVar11 = uStack_40 + iVar1;
    if ((int)(*(uint *)(param_1 + 0xc) & 0x3fffffff) < iVar11) {
      iVar9 = (*(uint *)(param_1 + 0xc) & 0x3fffffff) * 2;
      if (iVar9 < iVar11) {
        iVar9 = iVar11;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,iVar9,0x10);
      iVar11 = *(int *)(param_1 + 8) + uVar2;
    }
    *(int *)(param_1 + 8) = iVar11;
    lVar13 = (long)iVar1 * 0x10 + *(long *)param_1;
    if (0 < (int)uStack_40) {
      lVar10 = 0;
      iVar11 = 0;
      do {
        iVar11 = iVar11 + 1;
        *(undefined8 *)(lVar13 + lVar10) = *(undefined8 *)(lStack_48 + lVar10);
        *(undefined8 *)(lVar13 + 8 + lVar10) = *(undefined8 *)(lStack_48 + 8 + lVar10);
        lVar10 = lVar10 + 0x10;
      } while (iVar11 < (int)uStack_40);
    }
  }
  uStack_40 = 0;
  if (-1 < (int)uStack_3c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,lStack_48,uStack_3c << 4);
  }
  uStack_3c = 0x80000000;
  lStack_48 = 0;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&uStack_58,
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&uStack_58);
  return iVar3;
}


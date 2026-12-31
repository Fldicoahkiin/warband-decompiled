// FUN_011c8f50  Linux 0x11c8f50

undefined8 FUN_011c8f50(long param_1,ulong param_2,ulong param_3,long *param_4)

{
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *this;
  long *plVar1;
  ulong uVar2;
  int iVar3;
  ulong *puVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  uint uVar12;
  undefined8 *puVar13;
  int iVar14;
  long lStack_48;
  uint uStack_40;
  uint uStack_3c;
  
  plVar1 = *(long **)(param_1 + 8);
  uVar9 = *(uint *)(plVar1 + 1);
  if (uVar9 == (*(uint *)((long)plVar1 + 0xc) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar1,0x10);
    uVar9 = *(uint *)(plVar1 + 1);
  }
  *(uint *)(plVar1 + 1) = uVar9 + 1;
  puVar4 = (ulong *)((long)(int)uVar9 * 0x10 + *plVar1);
  puVar4[1] = param_3;
  *puVar4 = param_2;
  this = (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(param_1 + 0x18);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
            (this,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,2);
  uVar9 = *(uint *)(param_4 + 1);
  uVar12 = 0;
  lStack_48 = 0;
  uStack_40 = 0;
  uStack_3c = 0x80000000;
  if (0 < (int)uVar9) {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&lStack_48,uVar9,0x10);
    uVar9 = *(uint *)(param_4 + 1);
    if (0 < (int)uVar9) {
      lVar11 = 0;
      iVar14 = 0;
      do {
        puVar13 = (undefined8 *)(*param_4 + lVar11);
        uVar2 = *(ulong *)*puVar13;
        if (uVar2 != 0) {
          iVar3 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::findKey
                            (this,uVar2);
          if (*(int *)(param_1 + 0x24) < iVar3) {
            uVar7 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                    getWithDefault(*(hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                     **)(param_1 + 0x10),uVar2,puVar13[1]);
            puVar13[1] = uVar7;
            hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                      (this,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,uVar2,1);
            hkPackfileReader::updateMetaDataInplace
                      ((hkClass *)puVar13[1],*(int *)(param_1 + 0x28),*(char **)(param_1 + 0x30),
                       *(hkPointerMap **)(param_1 + 0x38));
            if (uStack_40 == (uStack_3c & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&lStack_48,0x10);
            }
            lVar5 = (long)(int)uStack_40;
            uStack_40 = uStack_40 + 1;
            puVar8 = (undefined8 *)(lVar5 * 0x10 + lStack_48);
            *puVar8 = *puVar13;
            puVar8[1] = puVar13[1];
          }
          uVar9 = *(uint *)(param_4 + 1);
        }
        iVar14 = iVar14 + 1;
        lVar11 = lVar11 + 0x10;
      } while (iVar14 < (int)uVar9);
    }
    uVar12 = uStack_40;
    if ((int)uStack_40 <= (int)uVar9) {
      uVar9 = uStack_40;
    }
    uVar10 = *(uint *)((long)param_4 + 0xc) & 0x3fffffff;
    if ((int)uVar10 < (int)uStack_40) {
      uVar10 = uVar10 * 2;
      if ((int)uVar10 <= (int)uStack_40) {
        uVar10 = uStack_40;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,param_4,uVar10,0x10);
    }
  }
  lVar11 = *param_4;
  if (0 < (int)uVar9) {
    lVar5 = 0;
    do {
      *(undefined8 *)(lVar11 + lVar5) = *(undefined8 *)(lStack_48 + lVar5);
      *(undefined8 *)(lVar11 + 8 + lVar5) = *(undefined8 *)(lStack_48 + 8 + lVar5);
      lVar5 = lVar5 + 0x10;
    } while (lVar5 != ((ulong)(uVar9 - 1) + 1) * 0x10);
    lVar11 = *param_4;
  }
  lVar5 = lStack_48 + (long)(int)uVar9 * 0x10;
  lVar11 = lVar11 + (long)(int)uVar9 * 0x10;
  if (0 < (int)(uVar12 - uVar9)) {
    lVar6 = 0;
    do {
      *(undefined8 *)(lVar11 + lVar6) = *(undefined8 *)(lVar5 + lVar6);
      *(undefined8 *)(lVar11 + 8 + lVar6) = *(undefined8 *)(lVar5 + 8 + lVar6);
      lVar6 = lVar6 + 0x10;
    } while (lVar6 != ((ulong)((uVar12 - uVar9) - 1) + 1) * 0x10);
  }
  *(uint *)(param_4 + 1) = uVar12;
  FUN_011c8c10(param_2,param_3,*(undefined8 *)(param_1 + 0x10),1);
  uStack_40 = 0;
  if (-1 < (int)uStack_3c) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,lStack_48,uStack_3c << 4);
  }
  return 0;
}


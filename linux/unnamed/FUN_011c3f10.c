// FUN_011c3f10  Linux 0x11c3f10

undefined8 FUN_011c3f10(long param_1,ulong param_2,undefined8 param_3,long *param_4)

{
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *this;
  ulong uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  hkClass *phVar6;
  long lVar7;
  undefined8 *puVar8;
  uint uVar9;
  int iVar10;
  long lVar11;
  undefined8 *puVar12;
  long lStack_48;
  uint uStack_40;
  uint uStack_3c;
  
  this = (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(param_1 + 0x30);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
            (this,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,2);
  uStack_40 = 0;
  lStack_48 = 0;
  uStack_3c = 0x80000000;
  lVar11 = 0;
  uVar3 = 0x80000000;
  uVar9 = 0;
  if (0 < (int)param_4[1]) {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&lStack_48,(int)param_4[1],
               0x10);
    if (0 < (int)param_4[1]) {
      lVar11 = 0;
      iVar10 = 0;
LAB_011c4002:
      do {
        puVar12 = (undefined8 *)(*param_4 + lVar11);
        uVar1 = *(ulong *)*puVar12;
        (**(code **)(**(long **)(param_1 + 8) + 0x38))(*(long **)(param_1 + 8),uVar1);
        if (uVar1 != 0) {
          iVar4 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::findKey
                            (this,uVar1);
          if (*(int *)(param_1 + 0x3c) < iVar4) {
            hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                      (this,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,uVar1,1);
            uVar1 = *(ulong *)*puVar12;
            hkPackfileReader::updateMetaDataInplace
                      ((hkClass *)puVar12[1],*(int *)(param_1 + 0x18),*(char **)(param_1 + 0x20),
                       *(hkPointerMap **)(param_1 + 0x28));
            cVar2 = hkClass::hasVtable((hkClass *)puVar12[1]);
            if (cVar2 != '\0') {
              uVar5 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                      getWithDefault((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                      *)(*(long *)(param_1 + 8) + 0x40),uVar1,0);
              phVar6 = (hkClass *)
                       (**(code **)(**(long **)(param_1 + 0x10) + 0x30))
                                 (*(long **)(param_1 + 0x10),uVar5);
              puVar12[1] = phVar6;
              hkPackfileReader::updateMetaDataInplace
                        (phVar6,*(int *)(param_1 + 0x18),*(char **)(param_1 + 0x20),
                         *(hkPointerMap **)(param_1 + 0x28));
            }
            if (uStack_40 == (uStack_3c & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&lStack_48,0x10);
            }
            lVar7 = (long)(int)uStack_40;
            uStack_40 = uStack_40 + 1;
            iVar10 = iVar10 + 1;
            lVar11 = lVar11 + 0x10;
            puVar8 = (undefined8 *)(lVar7 * 0x10 + lStack_48);
            *puVar8 = *puVar12;
            puVar8[1] = puVar12[1];
            if ((int)param_4[1] <= iVar10) break;
            goto LAB_011c4002;
          }
        }
        iVar10 = iVar10 + 1;
        lVar11 = lVar11 + 0x10;
      } while (iVar10 < (int)param_4[1]);
    }
    lVar11 = lStack_48;
    uVar3 = uStack_3c;
    uVar9 = uStack_40;
  }
  uStack_3c = *(int *)((long)param_4 + 0xc);
  *(uint *)(param_4 + 1) = uVar9;
  lStack_48 = *param_4;
  *(uint *)((long)param_4 + 0xc) = uVar3;
  *param_4 = lVar11;
  uStack_40 = 0;
  if (-1 < (int)uStack_3c) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,lStack_48,uStack_3c << 4);
  }
  return 0;
}


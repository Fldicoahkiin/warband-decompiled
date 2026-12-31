// FUN_011c3420  Linux 0x11c3420

void FUN_011c3420(long param_1,ulong param_2,ulong *param_3)

{
  uint uVar1;
  int iVar2;
  ulong *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  uint uVar10;
  undefined8 *puVar11;
  long lVar12;
  long lVar13;
  
  uVar8 = *param_3;
  if (uVar8 != 0) {
    iVar4 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                      ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                       (param_1 + 0x38),uVar8,0xffffffffffffffff);
    if (iVar4 != -1) {
      lVar7 = *(long *)(param_1 + 0x28);
      lVar12 = (long)iVar4 * 0x10;
      puVar11 = (undefined8 *)(lVar7 + lVar12);
      puVar3 = (ulong *)*puVar11;
      while (puVar3 != param_3) {
        iVar4 = *(int *)(puVar11 + 1);
        if (iVar4 == -1) goto LAB_011c34ac;
        lVar12 = (long)iVar4 * 0x10;
        puVar11 = (undefined8 *)(lVar7 + lVar12);
        puVar3 = (ulong *)*puVar11;
      }
      if (param_2 == uVar8) {
        return;
      }
      iVar6 = *(int *)(puVar11 + 1);
      if (iVar6 == -1) {
        iVar6 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::findKey
                          ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                           (param_1 + 0x38),uVar8);
        lVar7 = (long)iVar6 * 0x10 + *(long *)(param_1 + 0x38);
        iVar6 = (int)*(undefined8 *)(lVar7 + 8);
        if (iVar4 == iVar6) {
          *(undefined8 *)(lVar7 + 8) = 0xffffffffffffffff;
        }
        else {
          lVar9 = (long)iVar6 * 0x10;
          lVar13 = *(long *)(param_1 + 0x28) + lVar9;
          iVar2 = *(int *)(lVar13 + 8);
          if (iVar4 == iVar2) {
            *(undefined4 *)(lVar13 + 8) = 0xffffffff;
            iVar6 = iVar4;
          }
          else {
            *(long *)(lVar7 + 8) = (long)iVar2;
            *(undefined8 *)(*(long *)(param_1 + 0x28) + lVar12) =
                 *(undefined8 *)(*(long *)(param_1 + 0x28) + lVar9);
            lVar12 = lVar9;
          }
        }
      }
      else {
        lVar12 = (long)iVar6 * 0x10;
        *puVar11 = *(undefined8 *)(lVar7 + lVar12);
        *(undefined4 *)(puVar11 + 1) = *(undefined4 *)(lVar7 + 8 + lVar12);
      }
      *(undefined4 *)(*(long *)(param_1 + 0x28) + 8 + lVar12) = *(undefined4 *)(param_1 + 0x48);
      *(int *)(param_1 + 0x48) = iVar6;
    }
  }
LAB_011c34ac:
  if (param_2 != 0) {
    uVar5 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                      ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                       (param_1 + 0x38),param_2,0xffffffffffffffff);
    uVar8 = (ulong)*(int *)(param_1 + 0x48);
    if (*(int *)(param_1 + 0x48) == -1) {
      uVar1 = *(uint *)(param_1 + 0x30);
      if (uVar1 == (*(uint *)(param_1 + 0x34) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(param_1 + 0x28),
                   0x10);
        uVar10 = *(uint *)(param_1 + 0x30);
      }
      else {
        uVar10 = uVar1;
      }
      uVar8 = (ulong)(int)uVar1;
      *(uint *)(param_1 + 0x30) = uVar10 + 1;
      puVar11 = (undefined8 *)(uVar8 * 0x10 + *(long *)(param_1 + 0x28));
    }
    else {
      puVar11 = (undefined8 *)(uVar8 * 0x10 + *(long *)(param_1 + 0x28));
      *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(puVar11 + 1);
    }
    *puVar11 = param_3;
    *(undefined4 *)(puVar11 + 1) = uVar5;
    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
              ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
               (param_1 + 0x38),(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,
               uVar8);
  }
  *param_3 = param_2;
  return;
}


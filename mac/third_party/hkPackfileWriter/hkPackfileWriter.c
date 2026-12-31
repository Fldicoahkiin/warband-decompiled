// hkPackfileWriter::hkPackfileWriter(hkPackfileWriter::Options const&)  macOS 0x10085e3f0

void FUN_10085e3f0(undefined8 *param_1,undefined4 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined2 *puVar10;
  int iVar11;
  undefined2 *puVar12;
  hkMemoryAllocator *phVar13;
  ulong uVar14;
  long lVar15;
  
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  *param_1 = &PTR_thunk_FUN_10085e6c0_100dc8850;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *(undefined4 *)((long)param_1 + 0x1c) = 0x80000000;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 5) = 0;
  *(undefined4 *)((long)param_1 + 0x2c) = 0xffffffff;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  *(undefined4 *)((long)param_1 + 0x3c) = 0xffffffff;
  param_1[8] = 0;
  param_1[9] = 0xffffffff00000000;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(param_1 + 10);
  param_1[0xd] = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  *(undefined4 *)((long)param_1 + 0x74) = 0xffffffff;
  param_1[0xf] = 0;
  param_1[0x10] = 0x8000000000000000;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(param_1 + 0x11);
  param_1[0x14] = 0;
  *(undefined4 *)(param_1 + 0x15) = 0;
  *(undefined4 *)((long)param_1 + 0xac) = 0x80000000;
  param_1[0x16] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x19) = 0;
  param_1[0x18] = 0;
  param_1[0x17] = 0;
  *(undefined4 *)((long)param_1 + 0xcc) = 0xffffffff;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(param_1 + 0x1a);
  param_1[0x1d] = 0;
  *(undefined4 *)(param_1 + 0x1e) = 0;
  *(undefined4 *)((long)param_1 + 0xf4) = 0x80000000;
  param_1[0x1f] = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)((long)param_1 + 0x104) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x21) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x22) = *param_2;
  *(undefined4 *)((long)param_1 + 0x114) = param_2[1];
  *(undefined1 *)(param_1 + 0x23) = *(undefined1 *)(param_2 + 2);
  *(undefined1 *)((long)param_1 + 0x119) = *(undefined1 *)((long)param_2 + 9);
  param_1[0x24] = *(undefined8 *)(param_2 + 4);
  param_1[0x25] = 0;
  param_1[0x26] = 0x8000000000000000;
  iVar4 = param_2[8];
  if (0 < iVar4) {
    uVar5 = *(ulong *)(param_2 + 6);
    FUN_1007fb270(&DAT_103b87f60,param_1 + 0x25,iVar4,2);
    lVar15 = (long)*(int *)(param_1 + 0x26);
    lVar6 = param_1[0x25];
    uVar8 = (ulong)(iVar4 - 1);
    uVar14 = uVar8 + 1 & 0x1fffffff8;
    uVar9 = 0;
    if (uVar14 != 0) {
      uVar1 = lVar6 + lVar15 * 2;
      if ((uVar5 + uVar8 * 2 < uVar1) || (uVar9 = 0, lVar6 + (uVar8 + lVar15) * 2 < uVar5)) {
        uVar9 = 0;
        do {
          puVar2 = (undefined8 *)(uVar5 + uVar9 * 2);
          uVar7 = puVar2[1];
          puVar3 = (undefined8 *)(uVar1 + uVar9 * 2);
          *puVar3 = *puVar2;
          puVar3[1] = uVar7;
          uVar9 = uVar9 + 8;
        } while (uVar14 != uVar9);
        uVar9 = uVar14;
      }
    }
    if (uVar8 + 1 != uVar9) {
      iVar11 = iVar4 - (int)uVar9;
      puVar10 = (undefined2 *)(lVar6 + (lVar15 + uVar9) * 2);
      puVar12 = (undefined2 *)(uVar5 + uVar9 * 2);
      do {
        *puVar10 = *puVar12;
        puVar10 = puVar10 + 1;
        puVar12 = puVar12 + 1;
        iVar11 = iVar11 + -1;
      } while (iVar11 != 0);
    }
  }
  *(int *)(param_1 + 0x26) = iVar4;
  phVar13 = (hkMemoryAllocator *)(param_1 + 4);
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::insert
            (phVar13,0x103b87f60,0x103b87ed0);
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::insert
            (phVar13,0x103b87f60,0x103b88a08);
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::insert
            (phVar13,0x103b87f60,0x103b89b00);
  return;
}


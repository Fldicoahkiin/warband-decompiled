// hkDataWorldDict::newObject(hkDataClass const&, bool) const  Linux 0x134ccc0

/* hkDataWorldDict::newObject(hkDataClass const&, bool) const */

undefined8 * __thiscall
hkDataWorldDict::newObject(hkDataWorldDict *this,hkDataClass *param_1,bool param_2)

{
  uint uVar1;
  long lVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined **ppuVar5;
  ulong uVar6;
  ulong uVar7;
  uint uVar8;
  undefined8 *puVar9;
  undefined8 *in_FS_OFFSET;
  
  lVar2 = *(long *)param_1;
  puVar4 = (undefined8 *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x30);
  *(undefined4 *)(puVar4 + 1) = 0xffff0000;
  *(undefined4 *)((long)puVar4 + 0xc) = 0;
  ppuVar5 = &PTR__hkDataObjectDict_019d6290;
  *puVar4 = &PTR__hkDataObjectDict_019d6290;
  if (lVar2 != 0) {
    *(int *)(lVar2 + 0xc) = *(int *)(lVar2 + 0xc) + 1;
    ppuVar5 = (undefined **)*puVar4;
  }
  *(int *)((long)puVar4 + 0xc) = *(int *)((long)puVar4 + 0xc) + 1;
  puVar4[2] = lVar2;
  *(uint *)(puVar4 + 5) = (uint)param_2;
  puVar4[3] = 0;
  *(undefined4 *)(puVar4 + 4) = 0;
  *(undefined4 *)((long)puVar4 + 0x24) = 0x80000000;
  lVar2 = *(long *)(this + 0x10);
  uVar6 = (*(code *)ppuVar5[3])(puVar4);
  uVar3 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                    ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                     (lVar2 + 0x60),uVar6,0xffffffffffffffff);
  uVar7 = (ulong)*(int *)(lVar2 + 0x70);
  if (*(int *)(lVar2 + 0x70) == -1) {
    uVar1 = *(uint *)(lVar2 + 0x58);
    if (uVar1 == (*(uint *)(lVar2 + 0x5c) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar2 + 0x50),0x10
                );
      uVar8 = *(uint *)(lVar2 + 0x58);
    }
    else {
      uVar8 = uVar1;
    }
    uVar7 = (ulong)(int)uVar1;
    *(uint *)(lVar2 + 0x58) = uVar8 + 1;
    puVar9 = (undefined8 *)(uVar7 * 0x10 + *(long *)(lVar2 + 0x50));
  }
  else {
    puVar9 = (undefined8 *)(uVar7 * 0x10 + *(long *)(lVar2 + 0x50));
    *(undefined4 *)(lVar2 + 0x70) = *(undefined4 *)(puVar9 + 1);
  }
  *puVar9 = puVar4;
  *(undefined4 *)(puVar9 + 1) = uVar3;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(lVar2 + 0x60)
             ,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,uVar6,uVar7);
  if (*(long *)(lVar2 + 0x48) == 0) {
    *(undefined8 **)(lVar2 + 0x48) = puVar4;
  }
  return puVar4;
}


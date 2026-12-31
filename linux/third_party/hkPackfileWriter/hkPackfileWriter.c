// hkPackfileWriter::hkPackfileWriter(hkPackfileWriter::Options const&)  Linux 0x1367010

/* hkPackfileWriter::hkPackfileWriter(hkPackfileWriter::Options const&) */

void __thiscall hkPackfileWriter::hkPackfileWriter(hkPackfileWriter *this,Options *param_1)

{
  ulong uVar1;
  uint uVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *this_00;
  uint uVar8;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0x80000000;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined ***)this = &PTR__hkPackfileWriter_019d85d0;
  *(undefined4 *)(this + 0x2c) = 0xffffffff;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0xffffffff;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0xffffffff;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(this + 0x50);
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0xffffffff;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0x80000000;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(this + 0x88);
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0x80000000;
  *(undefined4 *)(this + 0xb0) = 0xffffffff;
  *(undefined4 *)(this + 0xb4) = 0xffffffff;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xcc) = 0xffffffff;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(this + 0xd0);
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0xf0) = 0;
  *(undefined4 *)(this + 0xf4) = 0x80000000;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0x100) = 0;
  *(undefined4 *)(this + 0x104) = 0xffffffff;
  *(undefined4 *)(this + 0x108) = 0xffffffff;
  *(undefined4 *)(this + 0x110) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x114) = *(undefined4 *)(param_1 + 4);
  *(Options *)(this + 0x118) = param_1[8];
  *(Options *)(this + 0x119) = param_1[9];
  uVar3 = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(this + 0x128) = 0;
  *(undefined4 *)(this + 0x130) = 0;
  *(undefined4 *)(this + 0x134) = 0x80000000;
  *(undefined8 *)(this + 0x120) = uVar3;
  uVar2 = *(uint *)(param_1 + 0x20);
  uVar4 = *(ulong *)(param_1 + 0x18);
  if (0 < (int)uVar2) {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x128,uVar2,2);
    uVar8 = uVar2 >> 3;
    uVar1 = *(long *)(this + 0x128) + (long)*(int *)(this + 0x130) * 2;
    uVar7 = uVar8 * 8;
    if ((uVar1 < uVar4 + 0x10 && uVar4 < uVar1 + 0x10 || uVar2 < 0xb) || (uVar8 == 0)) {
      uVar7 = 0;
    }
    else {
      lVar5 = 0;
      uVar6 = 0;
      do {
        uVar3 = ((undefined8 *)(uVar4 + lVar5))[1];
        uVar6 = uVar6 + 1;
        *(undefined8 *)(uVar1 + lVar5) = *(undefined8 *)(uVar4 + lVar5);
        ((undefined8 *)(uVar1 + lVar5))[1] = uVar3;
        lVar5 = lVar5 + 0x10;
      } while (uVar6 < uVar8);
      if (uVar7 == uVar2) goto LAB_013671fe;
    }
    lVar5 = 0;
    do {
      *(undefined2 *)(uVar1 + (long)(int)uVar7 * 2 + lVar5 * 2) =
           *(undefined2 *)(uVar4 + (long)(int)uVar7 * 2 + lVar5 * 2);
      lVar5 = lVar5 + 1;
    } while ((int)(uVar7 + (int)lVar5) < (int)uVar2);
  }
LAB_013671fe:
  *(uint *)(this + 0x130) = uVar2;
  this_00 = (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(this + 0x20);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
            (this_00,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,0x44e03a0,
             0xffffffffffffffff);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
            (this_00,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,0x44e0840,
             0xffffffffffffffff);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
            (this_00,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,0x44e08e0,
             0xffffffffffffffff);
  return;
}


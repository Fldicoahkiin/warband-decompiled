// hkpBvCompressedMeshShape::~hkpBvCompressedMeshShape()  Linux 0x12a4000

/* hkpBvCompressedMeshShape::~hkpBvCompressedMeshShape() */

void __thiscall hkpBvCompressedMeshShape::~hkpBvCompressedMeshShape(hkpBvCompressedMeshShape *this)

{
  hkStringPtr *this_00;
  long lVar1;
  uint uVar2;
  long lVar3;
  
  *(undefined ***)this = &PTR__hkpBvCompressedMeshShape_019cded0;
  *(undefined ***)(this + 0x20) = &PTR__hkpBvCompressedMeshShape_019cdfb8;
  hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>
  ::~hkcdStaticMeshTree
            ((hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>
              *)(this + 0x60));
  lVar1 = *(long *)(this + 0x50);
  uVar2 = *(int *)(this + 0x58) - 1;
  if (-1 < (int)uVar2) {
    lVar3 = 0;
    do {
      this_00 = (hkStringPtr *)(lVar3 + lVar1 + (long)(int)uVar2 * 8);
      lVar3 = lVar3 + -8;
      hkStringPtr::~hkStringPtr(this_00);
    } while (lVar3 != (ulong)uVar2 * -8 + -8);
  }
  *(undefined4 *)(this + 0x58) = 0;
  if (-1 < *(int *)(this + 0x5c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x50),
               *(int *)(this + 0x5c) << 3);
  }
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x5c) = 0x80000000;
  *(undefined4 *)(this + 0x48) = 0;
  if (-1 < *(int *)(this + 0x4c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x40),
               *(int *)(this + 0x4c) << 2);
  }
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x4c) = 0x80000000;
  *(undefined4 *)(this + 0x38) = 0;
  if (-1 < *(int *)(this + 0x3c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x30),
               *(int *)(this + 0x3c) << 2);
  }
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x3c) = 0x80000000;
  *(undefined ***)(this + 0x20) = &PTR__hkpShapeContainer_019c1e50;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}


// hkpFastMeshShape::~hkpFastMeshShape()  Linux 0x1235f40

/* hkpFastMeshShape::~hkpFastMeshShape() */

void __thiscall hkpFastMeshShape::~hkpFastMeshShape(hkpFastMeshShape *this)

{
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined ***)this = &PTR__hkpMeshShape_019c4590;
  *(undefined ***)(this + 0x18) = &PTR__hkpMeshShape_019c4678;
  if (-1 < (int)*(uint *)(this + 100)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x58),
               (*(uint *)(this + 100) & 0x3fffffff) * 2);
  }
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 100) = 0x80000000;
  *(undefined4 *)(this + 0x50) = 0;
  if (-1 < *(int *)(this + 0x54)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x48),
               *(int *)(this + 0x54) * 0x50);
  }
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x54) = 0x80000000;
  *(undefined ***)(this + 0x18) = &PTR__hkpShapeContainer_019c1e50;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}


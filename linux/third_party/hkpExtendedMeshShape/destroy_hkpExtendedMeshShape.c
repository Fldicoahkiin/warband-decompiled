// hkpExtendedMeshShape::~hkpExtendedMeshShape()  Linux 0x1235080

/* hkpExtendedMeshShape::~hkpExtendedMeshShape() */

void __thiscall hkpExtendedMeshShape::~hkpExtendedMeshShape(hkpExtendedMeshShape *this)

{
  ShapesSubpart *this_00;
  long lVar1;
  uint uVar2;
  long lVar3;
  
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined ***)this = &PTR__hkpExtendedMeshShape_019c42b0;
  *(undefined ***)(this + 0x18) = &PTR__hkpExtendedMeshShape_019c43a8;
  if (-1 < (int)*(uint *)(this + 0x11c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x110),
               (*(uint *)(this + 0x11c) & 0x3fffffff) * 2);
  }
  *(undefined4 *)(this + 0x11c) = 0x80000000;
  *(undefined8 *)(this + 0x110) = 0;
  lVar1 = *(long *)(this + 0x100);
  uVar2 = *(int *)(this + 0x108) - 1;
  if (-1 < (int)uVar2) {
    lVar3 = 0;
    do {
      this_00 = (ShapesSubpart *)(lVar3 + lVar1 + (long)(int)uVar2 * 0x50);
      lVar3 = lVar3 + -0x50;
      ShapesSubpart::~ShapesSubpart(this_00);
    } while (lVar3 != (ulong)uVar2 * -0x50 + -0x50);
  }
  *(undefined4 *)(this + 0x108) = 0;
  if (-1 < *(int *)(this + 0x10c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x100),
               *(int *)(this + 0x10c) * 0x50);
  }
  *(undefined4 *)(this + 0x10c) = 0x80000000;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined4 *)(this + 0xf8) = 0;
  if (-1 < *(int *)(this + 0xfc)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0xf0),
               *(int *)(this + 0xfc) * 0x90);
  }
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined4 *)(this + 0xfc) = 0x80000000;
  *(undefined ***)(this + 0x18) = &PTR__hkpShapeContainer_019c1e50;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}


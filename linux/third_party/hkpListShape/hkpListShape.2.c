// hkpListShape::hkpListShape(hkpShape const* const*, int, hkpShapeContainer::ReferencePolicy)  Linux 0x120aee0

/* hkpListShape::hkpListShape(hkpShape const* const*, int, hkpShapeContainer::ReferencePolicy) */

void __thiscall
hkpListShape::hkpListShape
          (hkpListShape *this,undefined8 param_1,undefined4 param_2,undefined4 param_4)

{
  hkpShapeCollection::hkpShapeCollection((hkpShapeCollection *)this,8,0);
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0x80000000;
  *(undefined ***)this = &PTR__hkpListShape_019c06f0;
  *(undefined ***)(this + 0x18) = &PTR__hkpListShape_019c07d8;
  hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x28,4,0x20);
  setShapes(this,param_1,param_2,0,param_4);
  *(undefined4 *)(this + 0x60) = 0xffffffff;
  *(undefined4 *)(this + 100) = 0xffffffff;
  *(undefined4 *)(this + 0x68) = 0xffffffff;
  *(undefined4 *)(this + 0x6c) = 0xffffffff;
  *(undefined4 *)(this + 0x70) = 0xffffffff;
  *(undefined4 *)(this + 0x74) = 0xffffffff;
  *(undefined4 *)(this + 0x78) = 0xffffffff;
  *(undefined4 *)(this + 0x7c) = 0xffffffff;
  *(undefined2 *)(this + 0x3a) = 0;
  *(undefined2 *)(this + 0x38) = 0;
  return;
}


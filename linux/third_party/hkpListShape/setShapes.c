// hkpListShape::setShapes(hkpShape const* const*, int, unsigned int const*, hkpShapeContainer::ReferencePolicy)  Linux 0x120ada0

/* hkpListShape::setShapes(hkpShape const* const*, int, unsigned int const*,
   hkpShapeContainer::ReferencePolicy) */

float __thiscall
hkpListShape::setShapes(hkpListShape *this,long param_1,int param_2,long param_3,int param_5)

{
  long lVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  float fVar6;
  
  if ((int)(*(uint *)(this + 0x34) & 0x3fffffff) < param_2) {
    iVar2 = (*(uint *)(this + 0x34) & 0x3fffffff) * 2;
    iVar4 = param_2;
    if (param_2 <= iVar2) {
      iVar4 = iVar2;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x28,iVar4,0x20);
    *(int *)(this + 0x30) = param_2;
  }
  else {
    *(int *)(this + 0x30) = param_2;
    if (param_2 < 1) goto joined_r0x0120aebe;
  }
  lVar3 = 0;
  if (param_3 == 0) {
    lVar3 = 0;
    do {
      lVar1 = *(long *)(param_1 + lVar3 * 8);
      if (lVar1 != 0) {
        lVar5 = lVar3 * 0x20;
        *(long *)(*(long *)(this + 0x28) + lVar5) = lVar1;
        *(undefined4 *)(*(long *)(this + 0x28) + 8 + lVar5) = 0;
        *(int *)(*(long *)(this + 0x28) + 0x10 + lVar5) = param_2;
        *(undefined2 *)(*(long *)(this + 0x28) + 0xe + lVar5) = 0;
        *(undefined2 *)(*(long *)(this + 0x28) + 0xc + lVar5) = 0;
      }
      lVar3 = lVar3 + 1;
    } while ((int)lVar3 < param_2);
  }
  else {
    do {
      lVar1 = *(long *)(param_1 + lVar3 * 8);
      if (lVar1 != 0) {
        lVar5 = lVar3 * 0x20;
        *(long *)(*(long *)(this + 0x28) + lVar5) = lVar1;
        *(undefined4 *)(*(long *)(this + 0x28) + 8 + lVar5) = *(undefined4 *)(param_3 + lVar3 * 4);
        *(int *)(*(long *)(this + 0x28) + 0x10 + lVar5) = param_2;
        *(undefined2 *)(*(long *)(this + 0x28) + 0xe + lVar5) = 0;
        *(undefined2 *)(*(long *)(this + 0x28) + 0xc + lVar5) = 0;
      }
      lVar3 = lVar3 + 1;
    } while ((int)lVar3 < param_2);
  }
joined_r0x0120aebe:
  if (param_5 == 1) {
    hkReferencedObject::addReferences
              (*(hkReferencedObject ***)(this + 0x28),*(int *)(this + 0x30),0x20);
  }
  fVar6 = (float)recalcAabbExtents(this);
  return fVar6;
}


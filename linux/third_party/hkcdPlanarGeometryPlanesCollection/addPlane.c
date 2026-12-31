// hkcdPlanarGeometryPlanesCollection::addPlane(hkcdPlanarGeometryPrimitives::Plane const&)  Linux 0x1154fa0

/* hkcdPlanarGeometryPlanesCollection::addPlane(hkcdPlanarGeometryPrimitives::Plane const&) */

uint __thiscall
hkcdPlanarGeometryPlanesCollection::addPlane
          (hkcdPlanarGeometryPlanesCollection *this,Plane *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined8 *puVar3;
  
  uVar1 = *(uint *)(this + 0x28);
  uVar2 = uVar1;
  if (uVar1 == (*(uint *)(this + 0x2c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x20,0x40);
    uVar2 = *(uint *)(this + 0x28);
  }
  puVar3 = (undefined8 *)((long)(int)uVar2 * 0x40 + *(long *)(this + 0x20));
  *puVar3 = *(undefined8 *)param_1;
  puVar3[1] = *(undefined8 *)(param_1 + 8);
  puVar3[2] = *(undefined8 *)(param_1 + 0x10);
  puVar3[3] = *(undefined8 *)(param_1 + 0x18);
  puVar3[4] = *(undefined8 *)(param_1 + 0x20);
  puVar3[5] = *(undefined8 *)(param_1 + 0x28);
  puVar3[6] = *(undefined8 *)(param_1 + 0x30);
  puVar3[7] = *(undefined8 *)(param_1 + 0x38);
  *(int *)(this + 0x28) = *(int *)(this + 0x28) + 1;
  return uVar1;
}


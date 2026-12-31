// hkArrayBase<hkcdPlanarGeometryPrimitives::Plane>::_pushBack(hkMemoryAllocator&, hkcdPlanarGeometryPrimitives::Plane const&)  Linux 0x1155810

/* hkArrayBase<hkcdPlanarGeometryPrimitives::Plane>::_pushBack(hkMemoryAllocator&,
   hkcdPlanarGeometryPrimitives::Plane const&) */

void __thiscall
hkArrayBase<hkcdPlanarGeometryPrimitives::Plane>::_pushBack
          (hkArrayBase<hkcdPlanarGeometryPrimitives::Plane> *this,hkMemoryAllocator *param_1,
          Plane *param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  
  uVar1 = *(uint *)(this + 8);
  if (uVar1 == (*(uint *)(this + 0xc) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore(param_1,this,0x40);
    uVar1 = *(uint *)(this + 8);
  }
  puVar2 = (undefined8 *)((long)(int)uVar1 * 0x40 + *(long *)this);
  *puVar2 = *(undefined8 *)param_2;
  puVar2[1] = *(undefined8 *)(param_2 + 8);
  puVar2[2] = *(undefined8 *)(param_2 + 0x10);
  puVar2[3] = *(undefined8 *)(param_2 + 0x18);
  puVar2[4] = *(undefined8 *)(param_2 + 0x20);
  puVar2[5] = *(undefined8 *)(param_2 + 0x28);
  puVar2[6] = *(undefined8 *)(param_2 + 0x30);
  puVar2[7] = *(undefined8 *)(param_2 + 0x38);
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  return;
}


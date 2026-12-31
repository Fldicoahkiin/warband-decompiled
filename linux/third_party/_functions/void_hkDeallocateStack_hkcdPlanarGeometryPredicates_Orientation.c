// void hkDeallocateStack<hkcdPlanarGeometryPredicates::Orientation>(hkcdPlanarGeometryPredicates::Orientation*, int)  Linux 0x11638c0

/* void 
   hkDeallocateStack<hkcdPlanarGeometryPredicates::Orientation>(hkcdPlanarGeometryPredicates::Orientation*,
   int) */

void hkDeallocateStack<hkcdPlanarGeometryPredicates::Orientation>(Orientation *param_1,int param_2)

{
  hkLifoAllocator *this;
  uint uVar1;
  undefined8 *in_FS_OFFSET;
  
  uVar1 = param_2 * 4 + 0x7fU & 0xffffff80;
  this = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(this + 0x10) < (int)uVar1) ||
      (*(Orientation **)(this + 0x18) != param_1 + (int)uVar1)) ||
     (param_1 == *(Orientation **)(this + 0x28))) {
    hkLifoAllocator::slowBlockFree(this,param_1,uVar1);
    return;
  }
  *(Orientation **)(this + 0x18) = param_1;
  return;
}


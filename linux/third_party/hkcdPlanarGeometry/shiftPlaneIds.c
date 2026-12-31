// hkcdPlanarGeometry::shiftPlaneIds(int)  Linux 0x1128160

/* hkcdPlanarGeometry::shiftPlaneIds(int) */

void __thiscall hkcdPlanarGeometry::shiftPlaneIds(hkcdPlanarGeometry *this,int param_1)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  Collection<28> *this_00;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  
  this_00 = *(Collection<28> **)(this + 0x20);
  for (uVar4 = hkcdPlanarGeometryPrimitives::Collection<28>::getNextAllocatedAddress(this_00,0);
      uVar4 != 0;
      uVar4 = hkcdPlanarGeometryPrimitives::Collection<28>::getNextAllocatedAddress(this_00,uVar4))
  {
    lVar1 = *(long *)(this_00 + 0x10) + (long)(int)uVar4 * 4;
    puVar6 = (uint *)(*(long *)(this_00 + 0x10) + (long)(int)(uVar4 + 2) * 4);
    iVar5 = 0;
    if ((*puVar6 & 0x20000000) == 0) {
      do {
        puVar6 = puVar6 + 2;
        iVar5 = iVar5 + 2;
      } while ((*puVar6 & 0x20000000) == 0);
      iVar5 = (iVar5 >> 1) + -1;
      if (iVar5 != -1) {
        do {
          lVar2 = (long)(iVar5 * 2) * 4 + 4;
          uVar3 = *(uint *)(lVar1 + 8 + lVar2);
          if (5 < (uVar3 & 0xfffffff)) {
            puVar6 = (uint *)(lVar2 + lVar1 + 8);
            *puVar6 = (uVar3 & 0x1fffffff) + param_1 & 0x1fffffff | *puVar6 & 0xe0000000;
          }
          iVar5 = iVar5 + -1;
        } while (iVar5 != -1);
      }
    }
    uVar3 = *(uint *)(lVar1 + 8);
    if (5 < (uVar3 & 0xfffffff)) {
      *(uint *)(lVar1 + 8) = (uVar3 & 0x1fffffff) + param_1 & 0x1fffffff | uVar3 & 0xe0000000;
    }
    this_00 = *(Collection<28> **)(this + 0x20);
  }
  return;
}


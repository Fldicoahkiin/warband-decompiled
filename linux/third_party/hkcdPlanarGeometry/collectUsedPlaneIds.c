// hkcdPlanarGeometry::collectUsedPlaneIds(hkBitField&) const  Linux 0x1128300

/* hkcdPlanarGeometry::collectUsedPlaneIds(hkBitField&) const */

void __thiscall
hkcdPlanarGeometry::collectUsedPlaneIds(hkcdPlanarGeometry *this,hkBitField *param_1)

{
  long lVar1;
  uint uVar2;
  Collection<28> *this_00;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  
  this_00 = *(Collection<28> **)(this + 0x20);
  for (uVar4 = hkcdPlanarGeometryPrimitives::Collection<28>::getNextAllocatedAddress(this_00,0);
      uVar4 != 0;
      uVar4 = hkcdPlanarGeometryPrimitives::Collection<28>::getNextAllocatedAddress(this_00,uVar4))
  {
    lVar1 = *(long *)(this_00 + 0x10) + (long)(int)uVar4 * 4;
    puVar6 = (uint *)(*(long *)(this_00 + 0x10) + (long)(int)(uVar4 + 2) * 4);
    if ((*puVar6 & 0x20000000) == 0) {
      iVar5 = 0;
      do {
        puVar6 = puVar6 + 2;
        iVar5 = iVar5 + 2;
      } while ((*puVar6 & 0x20000000) == 0);
      iVar5 = iVar5 >> 1;
    }
    else {
      iVar5 = 0;
    }
    uVar2 = *(uint *)(lVar1 + 8);
    iVar7 = 0;
    puVar6 = (uint *)((ulong)(uVar2 >> 3 & 0x1fffffc) + *(long *)param_1);
    *puVar6 = *puVar6 | 1 << ((byte)uVar2 & 0x1f);
    if (0 < iVar5) {
      do {
        iVar3 = iVar7 * 2;
        iVar7 = iVar7 + 1;
        uVar2 = *(uint *)(lVar1 + 0xc + (long)iVar3 * 4);
        puVar6 = (uint *)((ulong)(uVar2 >> 3 & 0x1fffffc) + *(long *)param_1);
        *puVar6 = *puVar6 | 1 << ((byte)uVar2 & 0x1f);
      } while (iVar7 != iVar5);
    }
    this_00 = *(Collection<28> **)(this + 0x20);
  }
  return;
}


// hkcdPlanarGeometry::checkPlanesConsistency() const  Linux 0x1128090

/* hkcdPlanarGeometry::checkPlanesConsistency() const */

undefined8 __thiscall hkcdPlanarGeometry::checkPlanesConsistency(hkcdPlanarGeometry *this)

{
  long lVar1;
  int iVar2;
  Collection<28> *this_00;
  long lVar3;
  code *pcVar4;
  uint uVar5;
  undefined8 uVar6;
  uint *puVar7;
  int iVar8;
  
  this_00 = *(Collection<28> **)(this + 0x20);
  uVar5 = hkcdPlanarGeometryPrimitives::Collection<28>::getNextAllocatedAddress(this_00,0);
  if (uVar5 != 0) {
    lVar3 = *(long *)(this_00 + 0x10);
    iVar2 = *(int *)(*(long *)(this + 0x18) + 0x28);
    do {
      lVar1 = lVar3 + (long)(int)uVar5 * 4;
      puVar7 = (uint *)(lVar3 + (long)(int)(uVar5 + 2) * 4);
      if ((*puVar7 & 0x20000000) == 0) {
        iVar8 = 0;
        do {
          puVar7 = puVar7 + 2;
          iVar8 = iVar8 + 2;
        } while ((*puVar7 & 0x20000000) == 0);
        iVar8 = iVar8 >> 1;
        while (iVar8 = iVar8 + -1, iVar8 != -1) {
          if (iVar2 <= (int)(*(uint *)(lVar1 + 0xc + (long)(iVar8 * 2) * 4) & 0xfffffff))
          goto LAB_01128124;
        }
      }
      if (iVar2 <= (int)(*(uint *)(lVar1 + 8) & 0xfffffff)) {
LAB_01128124:
        pcVar4 = (code *)swi(3);
        uVar6 = (*pcVar4)();
        return uVar6;
      }
      uVar5 = hkcdPlanarGeometryPrimitives::Collection<28>::getNextAllocatedAddress(this_00,uVar5);
    } while (uVar5 != 0);
  }
  return 1;
}


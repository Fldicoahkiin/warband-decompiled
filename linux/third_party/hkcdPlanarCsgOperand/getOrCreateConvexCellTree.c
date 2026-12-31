// hkcdPlanarCsgOperand::getOrCreateConvexCellTree(bool, bool)  Linux 0x1125070

/* hkcdPlanarCsgOperand::getOrCreateConvexCellTree(bool, bool) */

long __thiscall
hkcdPlanarCsgOperand::getOrCreateConvexCellTree
          (hkcdPlanarCsgOperand *this,bool param_1,bool param_2)

{
  uint uVar1;
  hkcdPlanarGeometryPlanesCollection *phVar2;
  hkcdConvexCellsTree3D *phVar3;
  hkcdConvexCellsTree3D *this_00;
  long lVar4;
  undefined8 *in_FS_OFFSET;
  bool bVar5;
  
  lVar4 = *(long *)(this + 0x20);
  if ((lVar4 == 0) || ((param_2 && ((bool)*(char *)(lVar4 + 0x30) != param_1)))) {
    phVar2 = *(hkcdPlanarGeometryPlanesCollection **)(*(long *)(this + 0x10) + 0x20);
    this_00 = (hkcdConvexCellsTree3D *)
              (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                        (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x38);
    hkcdConvexCellsTree3D::hkcdConvexCellsTree3D(this_00,phVar2,param_1,false);
    phVar3 = *(hkcdConvexCellsTree3D **)(this + 0x20);
    if ((phVar3 != (hkcdConvexCellsTree3D *)0x0) &&
       ((this_00 != phVar3 && (*(short *)(phVar3 + 10) != 0)))) {
      do {
        uVar1 = *(uint *)(phVar3 + 8);
        LOCK();
        bVar5 = uVar1 == *(uint *)(phVar3 + 8);
        if (bVar5) {
          *(uint *)(phVar3 + 8) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar5);
      if ((short)(uVar1 - 1) == 0) {
        (**(code **)(*(long *)phVar3 + 0x20))();
      }
    }
    *(hkcdConvexCellsTree3D **)(this + 0x20) = this_00;
    hkcdConvexCellsTree3D::buildFromSolid(this_00,*(hkcdPlanarSolid **)(this + 0x10));
    lVar4 = *(long *)(this + 0x20);
  }
  return lVar4;
}


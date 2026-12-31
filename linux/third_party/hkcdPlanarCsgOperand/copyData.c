// hkcdPlanarCsgOperand::copyData(hkcdPlanarCsgOperand const&, bool)  Linux 0x1125280

/* hkcdPlanarCsgOperand::copyData(hkcdPlanarCsgOperand const&, bool) */

void __thiscall
hkcdPlanarCsgOperand::copyData
          (hkcdPlanarCsgOperand *this,hkcdPlanarCsgOperand *param_1,bool param_2)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  undefined8 *puVar4;
  hkcdPlanarSolid *phVar5;
  hkcdConvexCellsTree3D *phVar6;
  hkcdPlanarGeometry *phVar7;
  ulong uVar8;
  undefined8 uVar9;
  hkcdPlanarSolid *this_00;
  hkcdConvexCellsTree3D *this_01;
  hkcdPlanarGeometry *this_02;
  uint uVar10;
  undefined7 in_register_00000011;
  hkcdPlanarSolid *phVar11;
  hkcdPlanarSolid *extraout_RDX;
  hkcdPlanarSolid *extraout_RDX_00;
  hkcdPlanarSolid *extraout_RDX_01;
  hkcdPlanarSolid *extraout_RDX_02;
  hkcdPlanarSolid *extraout_RDX_03;
  hkcdPlanarSolid *extraout_RDX_04;
  undefined8 *in_FS_OFFSET;
  bool bVar12;
  
  phVar11 = (hkcdPlanarSolid *)CONCAT71(in_register_00000011,param_2);
  plVar2 = (long *)*in_FS_OFFSET;
  lVar3 = *plVar2;
  puVar4 = *(undefined8 **)(lVar3 + 8);
  if (puVar4 < *(undefined8 **)(lVar3 + 0x18)) {
    *puVar4 = "TtClone operand";
    uVar8 = rdtsc();
    phVar11 = (hkcdPlanarSolid *)(uVar8 >> 0x20);
    *(int *)(puVar4 + 1) = (int)uVar8;
    *(undefined8 **)(lVar3 + 8) = puVar4 + 2;
    lVar3 = *plVar2;
    puVar4 = *(undefined8 **)(lVar3 + 8);
    if (puVar4 < *(undefined8 **)(lVar3 + 0x18)) {
      *puVar4 = "TtClone solid";
      uVar8 = rdtsc();
      phVar11 = (hkcdPlanarSolid *)(uVar8 >> 0x20);
      *(int *)(puVar4 + 1) = (int)uVar8;
      *(undefined8 **)(lVar3 + 8) = puVar4 + 2;
    }
  }
  phVar5 = *(hkcdPlanarSolid **)(param_1 + 0x10);
  if (phVar5 != (hkcdPlanarSolid *)0x0) {
    this_00 = (hkcdPlanarSolid *)
              (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                        (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x30,phVar11);
    hkcdPlanarSolid::hkcdPlanarSolid(this_00,phVar5);
    phVar11 = extraout_RDX;
    if ((this_00 != (hkcdPlanarSolid *)0x0) && (*(short *)(this_00 + 10) != 0)) {
      do {
        uVar1 = *(uint *)(this_00 + 8);
        uVar10 = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        phVar11 = (hkcdPlanarSolid *)(ulong)uVar10;
        LOCK();
        bVar12 = uVar1 == *(uint *)(this_00 + 8);
        if (bVar12) {
          *(uint *)(this_00 + 8) = uVar10;
        }
        UNLOCK();
      } while (!bVar12);
    }
    plVar2 = *(long **)(this + 0x10);
    if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
      phVar11 = (hkcdPlanarSolid *)(plVar2 + 1);
      do {
        uVar10 = *(uint *)(plVar2 + 1);
        LOCK();
        uVar1 = *(uint *)phVar11;
        if (uVar10 == uVar1) {
          *(uint *)phVar11 = uVar10 - 1 & 0xffff | uVar10 & 0xffff0000;
        }
        UNLOCK();
      } while (uVar10 != uVar1);
      if ((short)(uVar10 - 1) == 0) {
        (**(code **)(*plVar2 + 0x20))();
        phVar11 = extraout_RDX_03;
      }
    }
    *(hkcdPlanarSolid **)(this + 0x10) = this_00;
    if (*(short *)(this_00 + 10) != 0) {
      phVar11 = this_00 + 8;
      do {
        uVar10 = *(uint *)(this_00 + 8);
        LOCK();
        uVar1 = *(uint *)phVar11;
        if (uVar10 == uVar1) {
          *(uint *)phVar11 = uVar10 - 1 & 0xffff | uVar10 & 0xffff0000;
        }
        UNLOCK();
      } while (uVar10 != uVar1);
      if ((short)(uVar10 - 1) == 0) {
        (**(code **)(*(long *)this_00 + 0x20))(this_00);
        phVar11 = extraout_RDX_02;
      }
    }
  }
  plVar2 = (long *)*in_FS_OFFSET;
  lVar3 = *plVar2;
  puVar4 = *(undefined8 **)(lVar3 + 8);
  if (puVar4 < *(undefined8 **)(lVar3 + 0x18)) {
    *puVar4 = &DAT_01448397;
    uVar8 = rdtsc();
    phVar11 = (hkcdPlanarSolid *)(uVar8 >> 0x20);
    *(int *)(puVar4 + 1) = (int)uVar8;
    *(undefined8 **)(lVar3 + 8) = puVar4 + 2;
    lVar3 = *plVar2;
    puVar4 = *(undefined8 **)(lVar3 + 8);
    if (puVar4 < *(undefined8 **)(lVar3 + 0x18)) {
      *puVar4 = "TtClone regions";
      uVar8 = rdtsc();
      phVar11 = (hkcdPlanarSolid *)(uVar8 >> 0x20);
      *(int *)(puVar4 + 1) = (int)uVar8;
      *(undefined8 **)(lVar3 + 8) = puVar4 + 2;
    }
  }
  if ((param_2) &&
     (phVar6 = *(hkcdConvexCellsTree3D **)(param_1 + 0x20), phVar6 != (hkcdConvexCellsTree3D *)0x0))
  {
    this_01 = (hkcdConvexCellsTree3D *)
              (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                        (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x38,phVar11);
    hkcdConvexCellsTree3D::hkcdConvexCellsTree3D(this_01,phVar6);
    phVar11 = extraout_RDX_00;
    if ((this_01 != (hkcdConvexCellsTree3D *)0x0) && (*(short *)(this_01 + 10) != 0)) {
      do {
        uVar1 = *(uint *)(this_01 + 8);
        uVar10 = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        phVar11 = (hkcdPlanarSolid *)(ulong)uVar10;
        LOCK();
        bVar12 = uVar1 == *(uint *)(this_01 + 8);
        if (bVar12) {
          *(uint *)(this_01 + 8) = uVar10;
        }
        UNLOCK();
      } while (!bVar12);
    }
    plVar2 = *(long **)(this + 0x20);
    if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
      do {
        uVar1 = *(uint *)(plVar2 + 1);
        uVar10 = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
        phVar11 = (hkcdPlanarSolid *)(ulong)uVar10;
        LOCK();
        bVar12 = uVar1 == *(uint *)(plVar2 + 1);
        if (bVar12) {
          *(uint *)(plVar2 + 1) = uVar10;
        }
        UNLOCK();
      } while (!bVar12);
      if ((short)(uVar1 - 1) == 0) {
        (**(code **)(*plVar2 + 0x20))();
        phVar11 = extraout_RDX_04;
      }
    }
    *(hkcdConvexCellsTree3D **)(this + 0x20) = this_01;
    if (*(short *)(this_01 + 10) != 0) {
      do {
        uVar1 = *(uint *)(this_01 + 8);
        uVar10 = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
        phVar11 = (hkcdPlanarSolid *)(ulong)uVar10;
        LOCK();
        bVar12 = uVar1 == *(uint *)(this_01 + 8);
        if (bVar12) {
          *(uint *)(this_01 + 8) = uVar10;
        }
        UNLOCK();
      } while (!bVar12);
      if ((short)(uVar1 - 1) == 0) {
        (**(code **)(*(long *)this_01 + 0x20))(this_01);
        phVar11 = extraout_RDX_01;
      }
    }
  }
  plVar2 = (long *)*in_FS_OFFSET;
  lVar3 = *plVar2;
  puVar4 = *(undefined8 **)(lVar3 + 8);
  if (puVar4 < *(undefined8 **)(lVar3 + 0x18)) {
    *puVar4 = &DAT_01448397;
    uVar8 = rdtsc();
    phVar11 = (hkcdPlanarSolid *)(uVar8 >> 0x20);
    *(int *)(puVar4 + 1) = (int)uVar8;
    *(undefined8 **)(lVar3 + 8) = puVar4 + 2;
    lVar3 = *plVar2;
    puVar4 = *(undefined8 **)(lVar3 + 8);
    if (puVar4 < *(undefined8 **)(lVar3 + 0x18)) {
      *puVar4 = "TtClone dangling polys";
      uVar8 = rdtsc();
      phVar11 = (hkcdPlanarSolid *)(uVar8 >> 0x20);
      *(int *)(puVar4 + 1) = (int)uVar8;
      *(undefined8 **)(lVar3 + 8) = puVar4 + 2;
    }
  }
  phVar7 = *(hkcdPlanarGeometry **)(param_1 + 0x18);
  if (phVar7 != (hkcdPlanarGeometry *)0x0) {
    this_02 = (hkcdPlanarGeometry *)
              (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                        (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x30,phVar11);
    hkcdPlanarGeometry::hkcdPlanarGeometry(this_02,phVar7);
    if ((this_02 != (hkcdPlanarGeometry *)0x0) && (*(short *)(this_02 + 10) != 0)) {
      do {
        uVar1 = *(uint *)(this_02 + 8);
        LOCK();
        bVar12 = uVar1 == *(uint *)(this_02 + 8);
        if (bVar12) {
          *(uint *)(this_02 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar12);
    }
    plVar2 = *(long **)(this + 0x18);
    if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
      do {
        uVar1 = *(uint *)(plVar2 + 1);
        LOCK();
        bVar12 = uVar1 == *(uint *)(plVar2 + 1);
        if (bVar12) {
          *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar12);
      if ((short)(uVar1 - 1) == 0) {
        (**(code **)(*plVar2 + 0x20))();
      }
    }
    *(hkcdPlanarGeometry **)(this + 0x18) = this_02;
    if (*(short *)(this_02 + 10) != 0) {
      do {
        uVar1 = *(uint *)(this_02 + 8);
        LOCK();
        bVar12 = uVar1 == *(uint *)(this_02 + 8);
        if (bVar12) {
          *(uint *)(this_02 + 8) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar12);
      if ((short)(uVar1 - 1) == 0) {
        (**(code **)(*(long *)this_02 + 0x20))(this_02);
      }
    }
  }
  plVar2 = (long *)*in_FS_OFFSET;
  lVar3 = *plVar2;
  puVar4 = *(undefined8 **)(lVar3 + 8);
  if (puVar4 < *(undefined8 **)(lVar3 + 0x18)) {
    *puVar4 = &DAT_01448397;
    uVar9 = rdtsc();
    *(int *)(puVar4 + 1) = (int)uVar9;
    *(undefined8 **)(lVar3 + 8) = puVar4 + 2;
    lVar3 = *plVar2;
    puVar4 = *(undefined8 **)(lVar3 + 8);
    if (puVar4 < *(undefined8 **)(lVar3 + 0x18)) {
      *puVar4 = &DAT_01448397;
      uVar9 = rdtsc();
      *(int *)(puVar4 + 1) = (int)uVar9;
      *(undefined8 **)(lVar3 + 8) = puVar4 + 2;
    }
  }
  return;
}


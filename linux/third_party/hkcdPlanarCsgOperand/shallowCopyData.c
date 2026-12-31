// hkcdPlanarCsgOperand::shallowCopyData(hkcdPlanarCsgOperand const&, hkcdPlanarGeometryPlanesCollection*)  Linux 0x1125700

/* hkcdPlanarCsgOperand::shallowCopyData(hkcdPlanarCsgOperand const&,
   hkcdPlanarGeometryPlanesCollection*) */

void __thiscall
hkcdPlanarCsgOperand::shallowCopyData
          (hkcdPlanarCsgOperand *this,hkcdPlanarCsgOperand *param_1,
          hkcdPlanarGeometryPlanesCollection *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  long *plVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  hkcdPlanarSolid *phVar9;
  hkcdPlanarGeometryPlanesCollection *phVar10;
  undefined8 *in_FS_OFFSET;
  bool bVar11;
  
  plVar3 = (long *)*in_FS_OFFSET;
  lVar4 = *plVar3;
  puVar5 = *(undefined8 **)(lVar4 + 8);
  phVar10 = param_2;
  if (puVar5 < *(undefined8 **)(lVar4 + 0x18)) {
    *puVar5 = "TtCopy operand";
    uVar8 = rdtsc();
    phVar10 = (hkcdPlanarGeometryPlanesCollection *)(uVar8 >> 0x20);
    lVar6 = *plVar3;
    *(int *)(puVar5 + 1) = (int)uVar8;
    *(undefined8 **)(lVar4 + 8) = puVar5 + 2;
    puVar5 = *(undefined8 **)(lVar6 + 8);
    if (puVar5 < *(undefined8 **)(lVar6 + 0x18)) {
      *puVar5 = "TtCopy solid";
      uVar8 = rdtsc();
      phVar10 = (hkcdPlanarGeometryPlanesCollection *)(uVar8 >> 0x20);
      *(int *)(puVar5 + 1) = (int)uVar8;
      *(undefined8 **)(lVar6 + 8) = puVar5 + 2;
    }
  }
  lVar4 = *(long *)(param_1 + 0x10);
  if (lVar4 != 0) {
    uVar7 = *(undefined8 *)(lVar4 + 0x18);
    uVar1 = *(undefined4 *)(lVar4 + 0x28);
    phVar9 = (hkcdPlanarSolid *)
             (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                       (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x30,phVar10);
    hkcdPlanarSolid::hkcdPlanarSolid(phVar9,uVar7,uVar1,param_2,0);
    if ((phVar9 != (hkcdPlanarSolid *)0x0) && (*(short *)(phVar9 + 10) != 0)) {
      do {
        uVar2 = *(uint *)(phVar9 + 8);
        LOCK();
        bVar11 = uVar2 == *(uint *)(phVar9 + 8);
        if (bVar11) {
          *(uint *)(phVar9 + 8) = uVar2 + 1 & 0xffff | uVar2 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar11);
    }
    plVar3 = *(long **)(this + 0x10);
    if ((plVar3 != (long *)0x0) && (*(short *)((long)plVar3 + 10) != 0)) {
      do {
        uVar2 = *(uint *)(plVar3 + 1);
        LOCK();
        bVar11 = uVar2 == *(uint *)(plVar3 + 1);
        if (bVar11) {
          *(uint *)(plVar3 + 1) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar11);
      if ((short)(uVar2 - 1) == 0) {
        (**(code **)(*plVar3 + 0x20))();
      }
    }
    *(hkcdPlanarSolid **)(this + 0x10) = phVar9;
    if (*(short *)(phVar9 + 10) != 0) {
      do {
        uVar2 = *(uint *)(phVar9 + 8);
        LOCK();
        bVar11 = uVar2 == *(uint *)(phVar9 + 8);
        if (bVar11) {
          *(uint *)(phVar9 + 8) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar11);
      if ((short)(uVar2 - 1) == 0) {
        (**(code **)(*(long *)phVar9 + 0x20))(phVar9);
      }
    }
  }
  plVar3 = (long *)*in_FS_OFFSET;
  lVar4 = *plVar3;
  puVar5 = *(undefined8 **)(lVar4 + 8);
  if (puVar5 < *(undefined8 **)(lVar4 + 0x18)) {
    *puVar5 = &DAT_01448397;
    uVar7 = rdtsc();
    *(int *)(puVar5 + 1) = (int)uVar7;
    *(undefined8 **)(lVar4 + 8) = puVar5 + 2;
    lVar4 = *plVar3;
    puVar5 = *(undefined8 **)(lVar4 + 8);
    if (puVar5 < *(undefined8 **)(lVar4 + 0x18)) {
      *puVar5 = &DAT_01448397;
      uVar7 = rdtsc();
      *(int *)(puVar5 + 1) = (int)uVar7;
      *(undefined8 **)(lVar4 + 8) = puVar5 + 2;
    }
  }
  return;
}


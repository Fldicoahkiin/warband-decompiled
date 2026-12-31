// hkcdPlanarCsgOperand::createOperandWithSharedDataAndClonedPlanes(hkcdPlanarCsgOperand const*, hkRefPtr<hkcdPlanarCsgOperand>&)  Linux 0x11258e0

/* hkcdPlanarCsgOperand::createOperandWithSharedDataAndClonedPlanes(hkcdPlanarCsgOperand const*,
   hkRefPtr<hkcdPlanarCsgOperand>&) */

ulong hkcdPlanarCsgOperand::createOperandWithSharedDataAndClonedPlanes
                (hkcdPlanarCsgOperand *param_1,hkRefPtr *param_2)

{
  uint uVar1;
  uint uVar2;
  long *plVar3;
  hkcdPlanarSolid *phVar4;
  hkcdPlanarCsgOperand *phVar5;
  hkcdPlanarGeometryPlanesCollection *phVar6;
  hkcdPlanarGeometryPlanesCollection *this;
  hkcdPlanarCsgOperand *this_00;
  ulong uVar7;
  hkcdPlanarSolid *this_01;
  undefined8 *in_FS_OFFSET;
  bool bVar8;
  
  phVar6 = (hkcdPlanarGeometryPlanesCollection *)getPlanesCollection(param_1);
  plVar3 = (long *)*in_FS_OFFSET;
  this = (hkcdPlanarGeometryPlanesCollection *)
         (**(code **)(**(long **)(*plVar3 + 0x58) + 0x10))(*(long **)(*plVar3 + 0x58),0x40);
  hkcdPlanarGeometryPlanesCollection::hkcdPlanarGeometryPlanesCollection(this,phVar6);
  this_00 = (hkcdPlanarCsgOperand *)
            (**(code **)(**(long **)(*plVar3 + 0x58) + 0x10))(*(long **)(*plVar3 + 0x58),0x28);
  hkcdPlanarCsgOperand(this_00);
  uVar7 = setPlanesCollection(this_00,this,(int *)0x0);
  phVar4 = *(hkcdPlanarSolid **)(param_1 + 0x10);
  if (phVar4 != (hkcdPlanarSolid *)0x0) {
    this_01 = (hkcdPlanarSolid *)
              (**(code **)(**(long **)(*plVar3 + 0x58) + 0x10))(*(long **)(*plVar3 + 0x58),0x30);
    hkcdPlanarSolid::hkcdPlanarSolid(this_01,phVar4);
    uVar7 = hkcdPlanarSolid::setPlanesCollection(this_01,this,(int *)0x0,false);
    if ((this_01 != (hkcdPlanarSolid *)0x0) && (*(short *)(this_01 + 10) != 0)) {
      do {
        uVar2 = *(uint *)(this_01 + 8);
        LOCK();
        uVar1 = *(uint *)(this_01 + 8);
        bVar8 = uVar2 == uVar1;
        if (bVar8) {
          *(uint *)(this_01 + 8) = uVar2 + 1 & 0xffff | uVar2 & 0xffff0000;
          uVar1 = uVar2;
        }
        uVar7 = (ulong)uVar1;
        UNLOCK();
      } while (!bVar8);
    }
    plVar3 = *(long **)(this_00 + 0x10);
    if ((plVar3 != (long *)0x0) && (*(short *)((long)plVar3 + 10) != 0)) {
      do {
        uVar2 = *(uint *)(plVar3 + 1);
        LOCK();
        uVar1 = *(uint *)(plVar3 + 1);
        bVar8 = uVar2 == uVar1;
        if (bVar8) {
          *(uint *)(plVar3 + 1) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
          uVar1 = uVar2;
        }
        uVar7 = (ulong)uVar1;
        UNLOCK();
      } while (!bVar8);
      if ((short)(uVar2 - 1) == 0) {
        uVar7 = (**(code **)(*plVar3 + 0x20))();
      }
    }
    *(hkcdPlanarSolid **)(this_00 + 0x10) = this_01;
    if ((this_01 != (hkcdPlanarSolid *)0x0) && (*(short *)(this_01 + 10) != 0)) {
      do {
        uVar2 = *(uint *)(this_01 + 8);
        LOCK();
        uVar1 = *(uint *)(this_01 + 8);
        bVar8 = uVar2 == uVar1;
        if (bVar8) {
          *(uint *)(this_01 + 8) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
          uVar1 = uVar2;
        }
        uVar7 = (ulong)uVar1;
        UNLOCK();
      } while (!bVar8);
      if ((short)(uVar2 - 1) == 0) {
        uVar7 = (**(code **)(*(long *)this_01 + 0x20))(this_01);
      }
    }
  }
  phVar5 = *(hkcdPlanarCsgOperand **)param_2;
  if (((phVar5 != (hkcdPlanarCsgOperand *)0x0) && (this_00 != phVar5)) &&
     (*(short *)(phVar5 + 10) != 0)) {
    do {
      uVar2 = *(uint *)(phVar5 + 8);
      LOCK();
      uVar1 = *(uint *)(phVar5 + 8);
      bVar8 = uVar2 == uVar1;
      if (bVar8) {
        *(uint *)(phVar5 + 8) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
        uVar1 = uVar2;
      }
      uVar7 = (ulong)uVar1;
      UNLOCK();
    } while (!bVar8);
    if ((short)(uVar2 - 1) == 0) {
      uVar7 = (**(code **)(*(long *)phVar5 + 0x20))();
    }
  }
  *(hkcdPlanarCsgOperand **)param_2 = this_00;
  if (*(short *)(this + 10) != 0) {
    do {
      uVar2 = *(uint *)(this + 8);
      LOCK();
      uVar1 = *(uint *)(this + 8);
      bVar8 = uVar2 == uVar1;
      if (bVar8) {
        *(uint *)(this + 8) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
        uVar1 = uVar2;
      }
      uVar7 = (ulong)uVar1;
      UNLOCK();
    } while (!bVar8);
    if ((short)(uVar2 - 1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x01125adb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar7 = (**(code **)(*(long *)this + 0x20))(this);
      return uVar7;
    }
  }
  return uVar7;
}


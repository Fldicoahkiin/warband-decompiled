// hkpVehicleDefaultSimulation::clone(hkpVehicleInstance*)  Linux 0x1337130

/* hkpVehicleDefaultSimulation::clone(hkpVehicleInstance*) */

hkpVehicleDefaultSimulation * hkpVehicleDefaultSimulation::clone(hkpVehicleInstance *param_1)

{
  uint uVar1;
  long lVar2;
  long *plVar3;
  hkpVehicleDefaultSimulation *this;
  undefined8 *in_FS_OFFSET;
  bool bVar4;
  
  this = (hkpVehicleDefaultSimulation *)
         (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                   (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x60);
  hkpVehicleDefaultSimulation(this);
  lVar2 = *(long *)(param_1 + 0x58);
  if ((lVar2 != 0) && (*(short *)(lVar2 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(lVar2 + 8);
      LOCK();
      bVar4 = uVar1 == *(uint *)(lVar2 + 8);
      if (bVar4) {
        *(uint *)(lVar2 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar4);
  }
  plVar3 = *(long **)(this + 0x58);
  if ((plVar3 != (long *)0x0) && (*(short *)((long)plVar3 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(plVar3 + 1);
      LOCK();
      bVar4 = uVar1 == *(uint *)(plVar3 + 1);
      if (bVar4) {
        *(uint *)(plVar3 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar4);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*plVar3 + 0x20))();
    }
  }
  *(undefined8 *)(this + 0x58) = *(undefined8 *)(param_1 + 0x58);
  return this;
}


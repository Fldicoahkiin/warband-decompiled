// hkpVehiclePerWheelSimulation::~hkpVehiclePerWheelSimulation()  Linux 0x133e770

/* hkpVehiclePerWheelSimulation::~hkpVehiclePerWheelSimulation() */

void __thiscall
hkpVehiclePerWheelSimulation::~hkpVehiclePerWheelSimulation(hkpVehiclePerWheelSimulation *this)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  long lVar4;
  
  *(undefined ***)this = &PTR__hkpVehiclePerWheelSimulation_019d3cf0;
  *(undefined ***)(this + 0x10) = &PTR__hkpVehiclePerWheelSimulation_019d3d58;
  if (*(long *)(this + 0x20) != 0) {
    removeFromWorld(this);
  }
  iVar3 = *(int *)(this + 0x48) + -1;
  if (-1 < iVar3) {
    puVar1 = (undefined8 *)(*(long *)(this + 0x40) + 0x30 + (long)iVar3 * 0x160);
    puVar2 = puVar1;
    do {
      iVar3 = iVar3 + -1;
      *puVar2 = &PTR__hkpWheelFrictionConstraintData_019c7ef0;
      lVar4 = (long)puVar2 - (long)puVar1;
      puVar2 = puVar2 + -0x2c;
      *(undefined ***)(lVar4 + (long)puVar1) = &PTR__hkpConstraintData_019c5590;
      *(undefined ***)(lVar4 + (long)puVar1) = &PTR__hkReferencedObject_0196c630;
      *(undefined ***)(lVar4 + (long)puVar1) = &PTR__hkBaseObject_0196b1b0;
    } while (iVar3 != -1);
  }
  *(undefined4 *)(this + 0x48) = 0;
  if (-1 < (int)*(uint *)(this + 0x4c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x40),
               (*(uint *)(this + 0x4c) & 0x3fffffff) * 0x160);
  }
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x4c) = 0x80000000;
  *(undefined ***)(this + 0x10) = &PTR__hkpWorldPostSimulationListener_019cc2d0;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}


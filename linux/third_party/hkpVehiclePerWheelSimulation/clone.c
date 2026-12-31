// hkpVehiclePerWheelSimulation::clone(hkpVehicleInstance*)  Linux 0x133e3b0

/* hkpVehiclePerWheelSimulation::clone(hkpVehicleInstance*) */

hkpVehiclePerWheelSimulation * __thiscall
hkpVehiclePerWheelSimulation::clone(hkpVehiclePerWheelSimulation *this,hkpVehicleInstance *param_1)

{
  hkpVehiclePerWheelSimulation *this_00;
  undefined8 *in_FS_OFFSET;
  
  this_00 = (hkpVehiclePerWheelSimulation *)
            (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x50);
  hkpVehiclePerWheelSimulation(this_00);
  *(undefined4 *)(this_00 + 0x28) = *(undefined4 *)(this + 0x28);
  *(undefined4 *)(this_00 + 0x2c) = *(undefined4 *)(this + 0x2c);
  *(undefined4 *)(this_00 + 0x30) = *(undefined4 *)(this + 0x30);
  *(undefined4 *)(this_00 + 0x34) = *(undefined4 *)(this + 0x34);
  *(undefined4 *)(this_00 + 0x38) = *(undefined4 *)(this + 0x38);
  (**(code **)(*(long *)this_00 + 0x28))(this_00,param_1);
  return this_00;
}


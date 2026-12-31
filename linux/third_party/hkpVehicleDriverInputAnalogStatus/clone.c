// hkpVehicleDriverInputAnalogStatus::clone() const  Linux 0x13363b0

/* hkpVehicleDriverInputAnalogStatus::clone() const */

void __thiscall hkpVehicleDriverInputAnalogStatus::clone(hkpVehicleDriverInputAnalogStatus *this)

{
  undefined8 *puVar1;
  undefined8 *in_FS_OFFSET;
  
  puVar1 = (undefined8 *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x18);
  *(undefined4 *)(puVar1 + 1) = 0xffff0001;
  *puVar1 = &PTR__hkpVehicleDriverInputAnalogStatus_019d3630;
  *(undefined4 *)((long)puVar1 + 0xc) = *(undefined4 *)(this + 0xc);
  *(undefined4 *)(puVar1 + 2) = *(undefined4 *)(this + 0x10);
  *(hkpVehicleDriverInputAnalogStatus *)((long)puVar1 + 0x14) = this[0x14];
  *(hkpVehicleDriverInputAnalogStatus *)((long)puVar1 + 0x15) = this[0x15];
  return;
}


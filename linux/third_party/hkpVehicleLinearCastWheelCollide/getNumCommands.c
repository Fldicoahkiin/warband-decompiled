// hkpVehicleLinearCastWheelCollide::getNumCommands(unsigned char) const  Linux 0x133c4b0

/* hkpVehicleLinearCastWheelCollide::getNumCommands(unsigned char) const */

undefined4 __thiscall
hkpVehicleLinearCastWheelCollide::getNumCommands
          (hkpVehicleLinearCastWheelCollide *this,uchar param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)((ulong)param_1 * 0x60 + *(long *)(this + 0x18));
  (**(code **)(*plVar1 + 0x68))(plVar1);
  return (int)plVar1[0x23];
}


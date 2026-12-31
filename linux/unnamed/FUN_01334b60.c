// FUN_01334b60  Linux 0x1334b60

void FUN_01334b60(undefined8 *param_1,int param_2)

{
  hkpVehicleDefaultSimulation *this;
  undefined8 *in_FS_OFFSET;
  
  *param_1 = &PTR__hkpAction_019c8970;
  hkStringPtr::hkStringPtr((hkStringPtr *)(param_1 + 5));
  *param_1 = &PTR__hkpVehicleInstance_019d3a10;
  if ((param_2 == 0) || (param_1[0x12] != 0)) {
    return;
  }
  this = (hkpVehicleDefaultSimulation *)
         (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                   (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x60);
  hkpVehicleDefaultSimulation::hkpVehicleDefaultSimulation(this);
  param_1[0x12] = this;
                    /* WARNING: Could not recover jumptable at 0x01334c0a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x28))(this,param_1);
  return;
}


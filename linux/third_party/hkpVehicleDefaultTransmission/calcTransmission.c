// hkpVehicleDefaultTransmission::calcTransmission(float, hkpVehicleInstance const*, hkpVehicleTransmission::TransmissionOutput&)  Linux 0x1339030

/* hkpVehicleDefaultTransmission::calcTransmission(float, hkpVehicleInstance const*,
   hkpVehicleTransmission::TransmissionOutput&) */

void __thiscall
hkpVehicleDefaultTransmission::calcTransmission
          (hkpVehicleDefaultTransmission *this,float param_1,hkpVehicleInstance *param_2,
          TransmissionOutput *param_3)

{
  TransmissionOutput TVar1;
  long lVar2;
  int iVar3;
  undefined4 uVar4;
  
  TVar1 = (TransmissionOutput)(**(code **)(*(long *)this + 0x40))();
  param_3[0x11] = TVar1;
  uVar4 = (**(code **)(*(long *)this + 0x30))(this,param_2,param_3);
  *(undefined4 *)(param_3 + 4) = uVar4;
  uVar4 = (**(code **)(*(long *)this + 0x38))(this,param_2,param_3);
  lVar2 = 0;
  iVar3 = 0;
  *(undefined4 *)param_3 = uVar4;
  if (0 < *(int *)(this + 0x38)) {
    do {
      iVar3 = iVar3 + 1;
      *(float *)(*(long *)(param_3 + 8) + lVar2) =
           *(float *)(*(long *)(this + 0x30) + lVar2) * *(float *)(param_3 + 4);
      lVar2 = lVar2 + 4;
    } while (iVar3 < *(int *)(this + 0x38));
  }
                    /* WARNING: Could not recover jumptable at 0x013390ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x48))(param_1,this,param_2,param_3);
  return;
}


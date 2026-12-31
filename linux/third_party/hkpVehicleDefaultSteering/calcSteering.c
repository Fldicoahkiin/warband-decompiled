// hkpVehicleDefaultSteering::calcSteering(float, hkpVehicleInstance const*, hkpVehicleDriverInput::FilteredDriverInputOutput const&, hkpVehicleSteering::SteeringAnglesOutput&)  Linux 0x1338b40

/* hkpVehicleDefaultSteering::calcSteering(float, hkpVehicleInstance const*,
   hkpVehicleDriverInput::FilteredDriverInputOutput const&,
   hkpVehicleSteering::SteeringAnglesOutput&) */

void __thiscall
hkpVehicleDefaultSteering::calcSteering
          (hkpVehicleDefaultSteering *this,float param_1,hkpVehicleInstance *param_2,
          FilteredDriverInputOutput *param_3,SteeringAnglesOutput *param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  
  (**(code **)(*(long *)this + 0x30))();
  lVar3 = 0;
  lVar2 = 0;
  if (0 < *(int *)(this + 0x20)) {
    do {
      while (iVar1 = (int)lVar2, *(char *)(*(long *)(this + 0x18) + lVar2) != '\0') {
        lVar2 = lVar2 + 1;
        *(undefined4 *)(*(long *)(param_4 + 8) + lVar3) = *(undefined4 *)param_4;
        lVar3 = lVar3 + 4;
        if (*(int *)(this + 0x20) <= iVar1 + 1) {
          return;
        }
      }
      lVar2 = lVar2 + 1;
      *(undefined4 *)(*(long *)(param_4 + 8) + lVar3) = 0;
      lVar3 = lVar3 + 4;
    } while (iVar1 + 1 < *(int *)(this + 0x20));
  }
  return;
}


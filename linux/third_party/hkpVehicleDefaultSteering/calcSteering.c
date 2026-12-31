// hkpVehicleDefaultSteering::calcSteering(float, hkpVehicleInstance const*, hkpVehicleDriverInput::FilteredDriverInputOutput const&, hkpVehicleSteering::SteeringAnglesOutput&)  Linux 0x1338b40

/* hkpVehicleDefaultSteering::calcSteering(float, hkpVehicleInstance const*,
   hkpVehicleDriverInput::FilteredDriverInputOutput const&,
   hkpVehicleSteering::SteeringAnglesOutput&) */

void hkpVehicleDefaultSteering::calcSteering
               (float param_1,hkpVehicleInstance *param_2,FilteredDriverInputOutput *param_3,
               SteeringAnglesOutput *param_4)

{
  int iVar1;
  long lVar2;
  undefined4 *in_RCX;
  long lVar3;
  
  (**(code **)(*(long *)param_2 + 0x30))();
  lVar3 = 0;
  lVar2 = 0;
  if (0 < *(int *)(param_2 + 0x20)) {
    do {
      while (iVar1 = (int)lVar2, *(char *)(*(long *)(param_2 + 0x18) + lVar2) != '\0') {
        lVar2 = lVar2 + 1;
        *(undefined4 *)(*(long *)(in_RCX + 2) + lVar3) = *in_RCX;
        lVar3 = lVar3 + 4;
        if (*(int *)(param_2 + 0x20) <= iVar1 + 1) {
          return;
        }
      }
      lVar2 = lVar2 + 1;
      *(undefined4 *)(*(long *)(in_RCX + 2) + lVar3) = 0;
      lVar3 = lVar3 + 4;
    } while (iVar1 + 1 < *(int *)(param_2 + 0x20));
  }
  return;
}


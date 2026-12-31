// hkpMultithreadedVehicleManager::buildVehicleCommand(hkpVehicleWheelCollide*, hkpVehicleInstance const*, hkpVehicleCommand*, hkpVehicleJobResults*)  Linux 0x1334fe0

/* hkpMultithreadedVehicleManager::buildVehicleCommand(hkpVehicleWheelCollide*, hkpVehicleInstance
   const*, hkpVehicleCommand*, hkpVehicleJobResults*) */

void hkpMultithreadedVehicleManager::buildVehicleCommand
               (hkpVehicleWheelCollide *param_1,hkpVehicleInstance *param_2,
               hkpVehicleCommand *param_3,hkpVehicleJobResults *param_4)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  
  if (param_1[0xd] == (hkpVehicleWheelCollide)0x2) {
    iVar2 = *(int *)(param_1 + 0x20);
    if (0 < iVar2) {
      lVar3 = 0;
      do {
        puVar1 = (undefined8 *)(*(long *)(param_1 + 0x18) + lVar3);
        lVar3 = lVar3 + 0x60;
        (**(code **)(*(long *)*puVar1 + 0x68))();
      } while (lVar3 != ((ulong)(iVar2 - 1) * 3 + 3) * 0x20);
    }
  }
  else {
    (**(code **)(**(long **)(param_1 + 0x18) + 0x68))();
  }
  *(hkpVehicleJobResults **)param_3 = param_4;
  return;
}


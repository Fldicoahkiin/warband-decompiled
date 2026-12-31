// registerPhysicsPatches_2013_1(hkVersionPatchManager&)  macOS 0x1006f1410

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1006f1410(undefined8 param_1)

{
  int iVar1;
  
  if (DAT_101441050 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_101441050);
    if (iVar1 != 0) {
      _DAT_101441028 = 0;
      _DAT_101441030 = "hkpVehicleSimulation";
      _DAT_101441038 = 0xffffffff;
      _DAT_10144103c = 0;
      _DAT_101441040 = &DAT_100da5120;
      _DAT_101441048 = 3;
      ___cxa_guard_release(&DAT_101441050);
    }
  }
  FUN_100862d70(param_1,&DAT_101441028);
  if (DAT_101441080 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_101441080);
    if (iVar1 != 0) {
      _DAT_101441058 = 0;
      _DAT_101441060 = "hkpVehicleDefaultSimulation";
      _DAT_101441068 = 0xffffffff;
      _DAT_10144106c = 0;
      _DAT_101441070 = &DAT_100da5160;
      _DAT_101441078 = 8;
      ___cxa_guard_release(&DAT_101441080);
    }
  }
  FUN_100862d70(param_1,&DAT_101441058);
  if (DAT_1014410b0 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_1014410b0);
    if (iVar1 != 0) {
      _DAT_101441088 = 0;
      _DAT_101441090 = "hkpVehiclePerWheelSimulationWheelData";
      _DAT_101441098 = 0xffffffff;
      _DAT_10144109c = 0;
      _DAT_1014410a0 = &DAT_100da51f0;
      _DAT_1014410a8 = 0xb;
      ___cxa_guard_release(&DAT_1014410b0);
    }
  }
  FUN_100862d70(param_1,&DAT_101441088);
  if (DAT_1014410e0 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_1014410e0);
    if (iVar1 != 0) {
      _DAT_1014410b8 = 0;
      _DAT_1014410c0 = "hkpVehiclePerWheelSimulation";
      _DAT_1014410c8 = 0xffffffff;
      _DAT_1014410cc = 0;
      _DAT_1014410d0 = &DAT_100da52b0;
      _DAT_1014410d8 = 0xf;
      ___cxa_guard_release(&DAT_1014410e0);
    }
  }
  FUN_100862d70(param_1,&DAT_1014410b8);
  if (DAT_101441110 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_101441110);
    if (iVar1 != 0) {
      _DAT_1014410e8 = 0;
      _DAT_1014410f0 = "hkpVehicleSteeringAckerman";
      _DAT_1014410f8 = 0xffffffff;
      _DAT_1014410fc = 0;
      _DAT_101441100 = &DAT_100da53b0;
      _DAT_101441108 = 9;
      ___cxa_guard_release(&DAT_101441110);
    }
  }
  FUN_100862d70(param_1,&DAT_1014410e8);
  if (DAT_101441148 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_101441148);
    if (iVar1 != 0) {
      _DAT_101441120 = "hkpVehicleInstance";
      pcRam0000000101441128 = "hkpVehicleInstance";
      _DAT_101441130 = 1;
      _DAT_101441134 = 2;
      _DAT_101441138 = &DAT_100da5450;
      _DAT_101441140 = 4;
      ___cxa_guard_release(&DAT_101441148);
    }
  }
  FUN_100862d70(param_1,&DAT_101441120);
  if (DAT_101441178 == '\0') {
    iVar1 = ___cxa_guard_acquire(&DAT_101441178);
    if (iVar1 != 0) {
      _DAT_101441150 = "hkpVehicleData";
      pcRam0000000101441158 = "hkpVehicleData";
      _DAT_101441160 = 1;
      _DAT_101441164 = 2;
      _DAT_101441168 = &DAT_100da54a0;
      _DAT_101441170 = 2;
      ___cxa_guard_release(&DAT_101441178);
    }
  }
  FUN_100862d70(param_1,&DAT_101441150);
  return;
}


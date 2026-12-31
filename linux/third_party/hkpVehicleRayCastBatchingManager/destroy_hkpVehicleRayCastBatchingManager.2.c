// hkpVehicleRayCastBatchingManager::~hkpVehicleRayCastBatchingManager()  Linux 0x133f7a0

/* hkpVehicleRayCastBatchingManager::~hkpVehicleRayCastBatchingManager() */

void __thiscall
hkpVehicleRayCastBatchingManager::~hkpVehicleRayCastBatchingManager
          (hkpVehicleRayCastBatchingManager *this)

{
  code *UNRECOVERED_JUMPTABLE;
  short sVar1;
  undefined8 *in_FS_OFFSET;
  
  *(undefined ***)this = &PTR__hkpVehicleCastBatchingManager_019d3f90;
  hkpVehicleManager::~hkpVehicleManager((hkpVehicleManager *)this);
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar1 = 0x28;
  if (*(short *)(this + 10) != -1) {
    sVar1 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x0133f7ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,sVar1,UNRECOVERED_JUMPTABLE);
  return;
}


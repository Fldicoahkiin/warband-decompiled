// hkpMultithreadedVehicleManager::~hkpMultithreadedVehicleManager()  Linux 0x1335640

/* hkpMultithreadedVehicleManager::~hkpMultithreadedVehicleManager() */

void __thiscall
hkpMultithreadedVehicleManager::~hkpMultithreadedVehicleManager
          (hkpMultithreadedVehicleManager *this)

{
  code *UNRECOVERED_JUMPTABLE;
  short sVar1;
  undefined8 *in_FS_OFFSET;
  
  *(undefined ***)this = &PTR__hkpMultithreadedVehicleManager_019d3370;
  hkpVehicleManager::~hkpVehicleManager((hkpVehicleManager *)this);
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar1 = 0x20;
  if (*(short *)(this + 10) != -1) {
    sVar1 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x0133568a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,sVar1,UNRECOVERED_JUMPTABLE);
  return;
}


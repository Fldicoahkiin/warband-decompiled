// hkpMultithreadedVehicleManager::buildAndAddJobs(hkArray<hkpVehicleInstance*, hkContainerHeapAllocator>&, hkpWorld const*, hkStepInfo const&, int, hkJobQueue*, void*)  Linux 0x13350a0

/* hkpMultithreadedVehicleManager::buildAndAddJobs(hkArray<hkpVehicleInstance*,
   hkContainerHeapAllocator>&, hkpWorld const*, hkStepInfo const&, int, hkJobQueue*, void*) */

int hkpMultithreadedVehicleManager::buildAndAddJobs
              (hkArray *param_1,hkpWorld *param_2,hkStepInfo *param_3,int param_4,
              hkJobQueue *param_5,void *param_6)

{
  undefined8 *puVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  hkpVehicleJobResults *phVar6;
  hkpVehicleCommand *phVar7;
  int iVar8;
  int local_80;
  hkpVehicleCommand *local_78;
  hkpVehicleJobResults *local_70;
  undefined1 local_68;
  undefined1 local_67;
  undefined1 local_66;
  undefined2 local_64;
  undefined2 local_62;
  hkpVehicleCommand *local_60;
  long local_58;
  int local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  getVehicleBatchFromBuffer(param_1,param_6,(VehicleCommandBatch *)&local_78);
  local_80 = *(int *)(param_1 + 8);
  if (local_80 < 1) {
    local_80 = 0;
  }
  else {
    lVar4 = 0;
    phVar6 = local_70;
    phVar7 = local_78;
    do {
      puVar1 = (undefined8 *)(*(long *)param_1 + lVar4);
      lVar4 = lVar4 + 8;
      buildVehicleCommand(*(hkpVehicleWheelCollide **)((hkpVehicleInstance *)*puVar1 + 0x78),
                          (hkpVehicleInstance *)*puVar1,phVar7,phVar6);
      phVar6 = phVar6 + 0x270;
      phVar7 = phVar7 + 0x10;
    } while (lVar4 != (ulong)(local_80 - 1) * 8 + 8);
  }
  if (local_80 <= param_4) {
    param_4 = local_80;
  }
  if (param_4 != 0) {
    if (0 < param_4) {
      iVar5 = 0;
      iVar3 = 0;
      phVar7 = local_78;
      do {
        local_68 = 0;
        local_67 = 0xc;
        local_58 = *(long *)param_1 + (long)iVar3 * 8;
        local_48 = *(undefined8 *)param_3;
        local_66 = 2;
        bVar2 = iVar5 < local_80 % param_4;
        iVar5 = iVar5 + 1;
        iVar8 = local_80 / param_4 + (uint)bVar2;
        local_64 = 0x30;
        local_62 = 0xffff;
        iVar3 = iVar3 + iVar8;
        local_40 = *(undefined8 *)(param_3 + 8);
        local_60 = phVar7;
        local_50 = iVar8;
        hkpVehicleIntegrateJob::setRunsOnSpuOrPpu();
        hkJobQueue::addJob(param_5,&local_68,0);
        phVar7 = phVar7 + (long)iVar8 * 0x10;
      } while (iVar5 != param_4);
    }
  }
  return param_4;
}


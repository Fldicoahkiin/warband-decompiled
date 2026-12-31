// hkpVehicleLinearCastBatchingManager::buildAndAddCastJobs(hkpWorld const*, int, int, hkJobQueue*, hkSemaphore*, void*, hkArray<hkpVehicleInstance*, hkContainerHeapAllocator>&)  Linux 0x133be40

/* hkpVehicleLinearCastBatchingManager::buildAndAddCastJobs(hkpWorld const*, int, int, hkJobQueue*,
   hkSemaphore*, void*, hkArray<hkpVehicleInstance*, hkContainerHeapAllocator>&) */

int __thiscall
hkpVehicleLinearCastBatchingManager::buildAndAddCastJobs
          (hkpVehicleLinearCastBatchingManager *this,hkpWorld *param_1,int param_2,int param_3,
          hkJobQueue *param_4,hkSemaphore *param_5,void *param_6,hkArray *param_7)

{
  undefined8 uVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  int *piVar8;
  int iVar9;
  long lVar10;
  int local_b8;
  long local_a8;
  long local_a0;
  long local_98;
  int *local_90;
  undefined1 local_88;
  undefined1 local_87;
  undefined1 local_86;
  undefined2 local_84;
  undefined2 local_82;
  hkSemaphore *local_80;
  int *local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  long local_48;
  int local_40;
  
  uVar1 = *(undefined8 *)(param_1 + 0xc0);
  iVar9 = *(int *)(param_7 + 8);
  getLinearCastBatchFromBuffer(this,param_6,param_3,(LinearCastBatch *)&local_a8,param_7);
  if (iVar9 < 1) {
    local_b8 = 0;
  }
  else {
    local_b8 = 0;
    lVar4 = 0;
    lVar5 = local_a8;
    lVar7 = local_98;
    lVar10 = local_a0;
    do {
      lVar2 = *(long *)(*(long *)param_7 + lVar4);
      lVar4 = lVar4 + 8;
      iVar3 = (**(code **)(**(long **)(lVar2 + 0x78) + 0x80))
                        (*(long **)(lVar2 + 0x78),lVar2,uVar1,lVar5,lVar10,lVar7);
      local_b8 = local_b8 + iVar3;
      lVar5 = lVar5 + (ulong)*(byte *)(*(long *)(lVar2 + 0x38) + 0x20) * 0x70;
      lVar7 = lVar7 + (long)iVar3 * 0x40;
      lVar10 = lVar10 + (long)iVar3 * 0x50;
    } while (lVar4 != (ulong)(iVar9 - 1) * 8 + 8);
  }
  if (local_b8 <= param_3) {
    param_3 = local_b8;
  }
  if (param_3 != 0) {
    if (0 < param_3) {
      iVar9 = 0;
      lVar5 = local_a0;
      local_78 = local_90;
      do {
        local_70 = *(undefined8 *)(param_1 + 0xb8);
        local_88 = 3;
        local_87 = 2;
        local_86 = 2;
        iVar6 = local_b8 / param_3 + (uint)(iVar9 < local_b8 % param_3);
        local_84 = 0x50;
        local_82 = 0xffff;
        iVar3 = iVar6 + -1;
        if (iVar6 + -1 < 0) {
          iVar3 = iVar6 + 0x7e;
        }
        local_60 = 0;
        iVar9 = iVar9 + 1;
        local_68 = 0;
        local_50 = 0x80;
        local_5c = 0x34000000;
        local_58 = 0x3c23d70a;
        local_54 = 10;
        *local_78 = (iVar3 >> 7) + 1;
        piVar8 = local_78 + 4;
        local_80 = param_5;
        local_48 = lVar5;
        local_40 = iVar6;
        hkpPairLinearCastJob::setRunsOnSpuOrPpu();
        hkJobQueue::addJob(param_4,&local_88,1);
        lVar5 = lVar5 + (long)iVar6 * 0x50;
        local_78 = piVar8;
      } while (iVar9 != param_3);
    }
  }
  return param_3;
}


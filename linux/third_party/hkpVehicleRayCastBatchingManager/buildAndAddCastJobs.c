// hkpVehicleRayCastBatchingManager::buildAndAddCastJobs(hkpWorld const*, int, int, hkJobQueue*, hkSemaphore*, void*, hkArray<hkpVehicleInstance*, hkContainerHeapAllocator>&)  Linux 0x133f280

/* hkpVehicleRayCastBatchingManager::buildAndAddCastJobs(hkpWorld const*, int, int, hkJobQueue*,
   hkSemaphore*, void*, hkArray<hkpVehicleInstance*, hkContainerHeapAllocator>&) */

int __thiscall
hkpVehicleRayCastBatchingManager::buildAndAddCastJobs
          (hkpVehicleRayCastBatchingManager *this,hkpWorld *param_1,int param_2,int param_3,
          hkJobQueue *param_4,hkSemaphore *param_5,void *param_6,hkArray *param_7)

{
  undefined8 uVar1;
  long lVar2;
  long *plVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  int *piVar11;
  long local_98;
  long local_90;
  long local_88;
  int *local_80;
  undefined1 local_78;
  undefined1 local_77;
  undefined1 local_76;
  undefined2 local_74;
  undefined2 local_72;
  hkSemaphore *local_70;
  int *local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined4 local_50;
  long local_48;
  int local_40;
  
  uVar1 = *(undefined8 *)(param_1 + 0xc0);
  iVar9 = *(int *)(param_7 + 8);
  getRaycastBatchFromBuffer(this,param_6,param_3,(RaycastBatch *)&local_98,param_7);
  if (iVar9 < 1) {
    iVar7 = 0;
  }
  else {
    lVar10 = 0;
    iVar7 = 0;
    lVar8 = local_98;
    lVar6 = local_90;
    do {
      while (lVar2 = *(long *)(*(long *)param_7 + lVar10 * 8), plVar3 = *(long **)(lVar2 + 0x78),
            iVar5 = (**(code **)(*plVar3 + 0x70))(plVar3,lVar2,uVar1,param_2,lVar8,lVar6), iVar5 < 1
            ) {
        *(undefined1 *)(local_88 + lVar10) = 0;
        lVar10 = lVar10 + 1;
        if (iVar9 <= (int)lVar10) goto LAB_0133f384;
      }
      iVar7 = iVar7 + iVar5;
      *(char *)(local_88 + lVar10) = (char)iVar5;
      lVar10 = lVar10 + 1;
      lVar8 = lVar8 + (long)iVar5 * 0x70;
      lVar6 = lVar6 + (long)iVar5 * 0x50;
    } while ((int)lVar10 < iVar9);
  }
LAB_0133f384:
  if (iVar7 <= param_3) {
    param_3 = iVar7;
  }
  if (param_3 != 0) {
    if (0 < param_3) {
      iVar9 = 0;
      lVar8 = local_98;
      local_68 = local_80;
      do {
        local_58 = *(undefined8 *)(param_1 + 0xb8);
        local_78 = 0;
        local_77 = 3;
        bVar4 = iVar9 < iVar7 % param_3;
        local_76 = 1;
        iVar9 = iVar9 + 1;
        iVar5 = iVar7 / param_3 + (uint)bVar4;
        local_74 = 0x40;
        local_72 = 0xffff;
        local_50 = 0x5a;
        local_60 = 0;
        *local_68 = (iVar5 + -1) / 0x5a + 1;
        piVar11 = local_68 + 4;
        local_70 = param_5;
        local_48 = lVar8;
        local_40 = iVar5;
        hkpShapeRayCastJob::setRunsOnSpuOrPpu();
        hkJobQueue::addJob(param_4,&local_78,1);
        lVar8 = lVar8 + (long)iVar5 * 0x70;
        local_68 = piVar11;
      } while (iVar9 != param_3);
    }
  }
  return param_3;
}


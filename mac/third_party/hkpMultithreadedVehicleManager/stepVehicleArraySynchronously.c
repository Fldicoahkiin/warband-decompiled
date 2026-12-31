// hkpMultithreadedVehicleManager::stepVehicleArraySynchronously(hkArray<hkpVehicleInstance*, hkContainerHeapAllocator>&, hkpWorld*, hkStepInfo const&, hkThreadPool*, hkJobQueue*, int)  macOS 0x100024650

void FUN_100024650(long *param_1,undefined8 param_2,undefined8 param_3,long *param_4,
                  undefined8 param_5,undefined4 param_6)

{
  ulong uVar1;
  int iVar2;
  void *pvVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  
  iVar5 = (int)param_1[1] * 0x280;
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
  if (iVar5 <= *(int *)((long)pvVar3 + 0x10)) {
    lVar4 = *(long *)((long)pvVar3 + 0x18);
    uVar1 = lVar4 + iVar5;
    if (uVar1 <= *(ulong *)((long)pvVar3 + 0x20)) {
      *(ulong *)((long)pvVar3 + 0x18) = uVar1;
      goto LAB_1000246c6;
    }
  }
  lVar4 = FUN_1008137f0(pvVar3,iVar5);
LAB_1000246c6:
  lVar7 = param_1[1];
  if (0 < (int)lVar7) {
    lVar6 = 0;
    do {
      FUN_100028330(*(undefined8 *)(*param_1 + lVar6 * 8));
      lVar6 = lVar6 + 1;
    } while ((int)lVar7 != (int)lVar6);
  }
  iVar2 = FUN_1000247c0(param_1,param_2,param_3,param_6,param_5,lVar4);
  if (iVar2 != 0) {
    FUN_1007c1d40(param_2);
    (**(code **)(*param_4 + 0x28))(param_4,param_5,0xf);
    FUN_1007f3930(param_5,1);
    (**(code **)(*param_4 + 0x40))(param_4);
    FUN_1007c1d50(param_2);
    iVar2 = (int)param_1[1];
    if (0 < iVar2) {
      lVar7 = 0;
      do {
        FUN_100024240(*(undefined8 *)(lVar4 + lVar7 * 2),*(undefined8 *)(*param_1 + lVar7));
        lVar7 = lVar7 + 8;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
  if (((*(int *)((long)pvVar3 + 0x10) < iVar5) || (iVar5 + lVar4 != *(long *)((long)pvVar3 + 0x18)))
     || (*(long *)((long)pvVar3 + 0x28) == lVar4)) {
    FUN_100813ba0(pvVar3,lVar4);
    return;
  }
  *(long *)((long)pvVar3 + 0x18) = lVar4;
  return;
}


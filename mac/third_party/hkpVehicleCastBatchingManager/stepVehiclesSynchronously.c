// hkpVehicleCastBatchingManager::stepVehiclesSynchronously(hkpWorld*, hkStepInfo const&, hkThreadPool*, hkJobQueue*, int, hkArray<hkpVehicleInstance*, hkContainerHeapAllocator>&)  macOS 0x100023b20

void FUN_100023b20(long *param_1,long param_2,undefined8 param_3,long *param_4,undefined8 param_5,
                  undefined4 param_6,undefined8 param_7)

{
  ulong uVar1;
  int iVar2;
  void *pvVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  uint uVar7;
  
  (**(code **)(*param_1 + 0x48))(param_1,param_7);
  iVar2 = (**(code **)(*param_1 + 0x50))(param_1,param_6,param_7);
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
  uVar7 = iVar2 + 0x7fU & 0xffffff80;
  if ((int)uVar7 <= *(int *)((long)pvVar3 + 0x10)) {
    lVar4 = *(long *)((long)pvVar3 + 0x18);
    uVar1 = lVar4 + (int)uVar7;
    if (uVar1 <= *(ulong *)((long)pvVar3 + 0x20)) {
      *(ulong *)((long)pvVar3 + 0x18) = uVar1;
      goto LAB_100023bb6;
    }
  }
  lVar4 = FUN_1008137f0(pvVar3,uVar7);
LAB_100023bb6:
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
  lVar5 = (**(code **)(**(long **)((long)pvVar3 + 0x58) + 0x10))
                    (*(long **)((long)pvVar3 + 0x58),0x80);
  thunk_FUN_100815fb0(lVar5,0,1000,0);
  uVar6 = 0x110;
  if (*(int *)(*(long *)(param_2 + 0xc0) + 0x38) != 2) {
    uVar6 = 0;
  }
  iVar2 = (**(code **)(*param_1 + 0x58))(param_1,param_2,uVar6,param_6,param_5,lVar5,lVar4,param_7);
  if (iVar2 != 0) {
    FUN_1007c1d40(param_2);
    (**(code **)(*param_4 + 0x28))(param_4,param_5,0xf);
    FUN_1007f3930(param_5,0);
    (**(code **)(*param_4 + 0x40))(param_4);
    FUN_1008161a0(lVar5);
    FUN_1007c1d50(param_2);
  }
  if (lVar5 != 0) {
    FUN_100816160(lVar5);
    pvVar3 = _pthread_getspecific(DAT_103b88b88);
    (**(code **)(**(long **)((long)pvVar3 + 0x58) + 0x18))
              (*(long **)((long)pvVar3 + 0x58),lVar5,0x80);
  }
  (**(code **)(*param_1 + 0x60))(param_1,param_3,iVar2,lVar4,param_7);
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
  if (((*(int *)((long)pvVar3 + 0x10) < (int)uVar7) ||
      ((int)uVar7 + lVar4 != *(long *)((long)pvVar3 + 0x18))) ||
     (*(long *)((long)pvVar3 + 0x28) == lVar4)) {
    FUN_100813ba0(pvVar3,lVar4,uVar7);
    return;
  }
  *(long *)((long)pvVar3 + 0x18) = lVar4;
  return;
}


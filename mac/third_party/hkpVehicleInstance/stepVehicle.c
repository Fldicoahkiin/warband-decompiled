// hkpVehicleInstance::stepVehicle(hkStepInfo const&)  macOS 0x100029020

void FUN_100029020(long param_1,long param_2)

{
  void *pvVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  
  FUN_100028330();
  iVar3 = (int)*(char *)(*(long *)(param_1 + 0x38) + 0x20);
  if (iVar3 == 0) {
    uVar4 = 0;
    lVar2 = 0;
  }
  else {
    pvVar1 = _pthread_getspecific(DAT_103b88b88);
    uVar4 = iVar3 * 0x60 + 0x7fU & 0xffffff80;
    if ((int)uVar4 <= *(int *)((long)pvVar1 + 0x10)) {
      lVar2 = *(long *)((long)pvVar1 + 0x18);
      if ((ulong)((int)uVar4 + lVar2) <= *(ulong *)((long)pvVar1 + 0x20)) {
        *(long *)((long)pvVar1 + 0x18) = (int)uVar4 + lVar2;
        goto LAB_10002908d;
      }
    }
    lVar2 = FUN_1008137f0(pvVar1,uVar4);
  }
LAB_10002908d:
  (**(code **)(**(long **)(param_1 + 0x78) + 0x30))
            (*(undefined4 *)(param_2 + 8),*(long **)(param_1 + 0x78),param_1,lVar2);
  FUN_100028e40(param_1,param_2,lVar2);
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  if (((*(int *)((long)pvVar1 + 0x10) < (int)uVar4) ||
      ((int)uVar4 + lVar2 != *(long *)((long)pvVar1 + 0x18))) ||
     (*(long *)((long)pvVar1 + 0x28) == lVar2)) {
    FUN_100813ba0(pvVar1,lVar2,uVar4);
    return;
  }
  *(long *)((long)pvVar1 + 0x18) = lVar2;
  return;
}


// hkpVehicleManager::getActiveVehicles(hkArray<hkpVehicleInstance*, hkContainerHeapAllocator>&) const  macOS 0x100024fd0

void FUN_100024fd0(long param_1,long *param_2)

{
  long lVar1;
  char cVar2;
  uint uVar3;
  long lVar4;
  
  if (0 < *(int *)(param_1 + 0x18)) {
    lVar4 = 0;
    do {
      lVar1 = *(long *)(*(long *)(param_1 + 0x10) + lVar4 * 8);
      cVar2 = FUN_1007c2f70(*(undefined8 *)(lVar1 + 0x30));
      if (cVar2 != '\0') {
        uVar3 = *(uint *)(param_2 + 1);
        if (uVar3 == (*(uint *)((long)param_2 + 0xc) & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f60,param_2,8);
          uVar3 = *(uint *)(param_2 + 1);
        }
        *(long *)(*param_2 + (long)(int)uVar3 * 8) = lVar1;
        *(int *)(param_2 + 1) = (int)param_2[1] + 1;
      }
      lVar4 = lVar4 + 1;
    } while ((int)lVar4 < *(int *)(param_1 + 0x18));
  }
  return;
}


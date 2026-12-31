// hkpTriggerVolume::triggerBodyEnteredWorld(hkpWorld*)  macOS 0x1007c1de0

/* void hkpWorldExtension::requireExtension<hkpCollisionCallbackUtil>(hkpWorld*) */

void hkpWorldExtension::requireExtension<hkpCollisionCallbackUtil>(hkpWorld *param_1)

{
  uint *puVar1;
  char cVar2;
  uint uVar3;
  void *pvVar4;
  long *plVar5;
  long lVar6;
  uint uVar7;
  
  if (0 < *(int *)(param_1 + 0x270)) {
    lVar6 = 0;
    do {
      plVar5 = *(long **)(*(long *)(param_1 + 0x268) + lVar6 * 8);
      if ((int)plVar5[3] == 0x3e9) {
        if (plVar5 != (long *)0x0) goto LAB_1007c1f3e;
        break;
      }
      lVar6 = lVar6 + 1;
    } while ((int)lVar6 < *(int *)(param_1 + 0x270));
  }
  pvVar4 = _pthread_getspecific(DAT_103b88b88);
  plVar5 = (long *)(**(code **)(**(long **)((long)pvVar4 + 0x58) + 0x10))
                             (*(long **)((long)pvVar4 + 0x58),0x78);
  FUN_1007c4b90(plVar5,0x3e9);
  *plVar5 = (long)&PTR_FUN_100db5040;
  plVar5[4] = (long)&PTR_FUN_100db5098;
  FUN_1007eb6c0(plVar5 + 5);
  uVar3 = *(uint *)(param_1 + 0x270);
  if (uVar3 == (*(uint *)(param_1 + 0x274) & 0x3fffffff)) {
    FUN_1007fb310(&DAT_103b87f60,param_1 + 0x268,8);
    uVar3 = *(uint *)(param_1 + 0x270);
  }
  *(long **)(*(long *)(param_1 + 0x268) + (long)(int)uVar3 * 8) = plVar5;
  *(int *)(param_1 + 0x270) = *(int *)(param_1 + 0x270) + 1;
  puVar1 = (uint *)(plVar5 + 1);
  if (0xffff < *(uint *)(plVar5 + 1)) {
    do {
      uVar3 = *puVar1;
      cVar2 = _OSAtomicCompareAndSwap32(uVar3,uVar3 + 1 & 0xffff | uVar3 & 0xffff0000,puVar1);
    } while (cVar2 == '\0');
  }
  plVar5[2] = (long)param_1;
  (**(code **)(*plVar5 + 0x28))(plVar5,param_1);
  if (0xffff < *(uint *)(plVar5 + 1)) {
    do {
      uVar3 = *puVar1;
      uVar7 = uVar3 + 0xffff & 0xffff;
      cVar2 = _OSAtomicCompareAndSwap32(uVar3,uVar3 & 0xffff0000 | uVar7,puVar1);
    } while (cVar2 == '\0');
    if (uVar7 == 0) {
      (**(code **)(*plVar5 + 0x20))(plVar5);
    }
  }
LAB_1007c1f3e:
  *(short *)((long)plVar5 + 0x1c) = *(short *)((long)plVar5 + 0x1c) + 1;
  return;
}


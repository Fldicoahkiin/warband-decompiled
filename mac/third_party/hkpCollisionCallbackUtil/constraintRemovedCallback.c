// hkpCollisionCallbackUtil::constraintRemovedCallback(hkpConstraintInstance*)  macOS 0x1007abb80

void FUN_1007abb80(undefined8 param_1,long param_2)

{
  undefined8 *puVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  int iVar5;
  void *pvVar6;
  undefined4 local_40 [2];
  long local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  pvVar6 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar6 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar6 + 0x18)) {
    *puVar1 = "TtCollLfUtil";
    uVar4 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar4;
    *(undefined8 **)((long)pvVar6 + 8) = puVar1 + 2;
  }
  plVar2 = *(long **)(param_2 + 0x18);
  iVar5 = (**(code **)(*plVar2 + 0x28))(plVar2);
  if (iVar5 == 0xb) {
    local_28 = FUN_1007b6ef0(plVar2);
    lVar3 = *(long *)(param_2 + 0x28);
    uVar4 = *(undefined8 *)(param_2 + 0x30);
    local_40[0] = 2;
    local_38 = lVar3;
    local_30 = uVar4;
    FUN_1007cfd00(*(undefined8 *)(lVar3 + 0x10),local_40);
    local_40[0] = 0;
    FUN_1007c4660(lVar3,local_40);
    local_40[0] = 1;
    FUN_1007c4660(uVar4,local_40);
  }
  pvVar6 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar6 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar6 + 0x18)) {
    *puVar1 = "Et";
    uVar4 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar4;
    *(undefined8 **)((long)pvVar6 + 8) = puVar1 + 2;
  }
  return;
}


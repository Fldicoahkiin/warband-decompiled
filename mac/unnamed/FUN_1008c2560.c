// FUN_1008c2560  macOS 0x1008c2560

void FUN_1008c2560(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  long *param_5)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  ushort uVar4;
  int iVar5;
  void *pvVar6;
  
  pvVar6 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar6 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar6 + 0x18)) {
    *puVar1 = "TtSphereCapsule";
    uVar3 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar3;
    *(undefined8 **)((long)pvVar6 + 8) = puVar1 + 2;
  }
  lVar2 = *param_5;
  iVar5 = FUN_1008c2170(param_2,param_3,param_4,lVar2);
  uVar4 = *(ushort *)(param_1 + 0x18);
  if (iVar5 == 0) {
    if (uVar4 != 0xffff) {
      (**(code **)(**(long **)(param_1 + 0x10) + 0x38))(*(long **)(param_1 + 0x10),uVar4,param_5[1])
      ;
      *(undefined2 *)(param_1 + 0x18) = 0xffff;
    }
  }
  else {
    if (uVar4 == 0xffff) {
      uVar4 = (**(code **)(**(long **)(param_1 + 0x10) + 0x28))
                        (*(long **)(param_1 + 0x10),param_2,param_3,param_4,param_5,0,lVar2);
      *(ushort *)(param_1 + 0x18) = uVar4;
      if (uVar4 == 0xffff) goto LAB_1008c2632;
    }
    *(uint *)(lVar2 + 0x20) = (uint)uVar4;
    *(undefined4 *)(lVar2 + 0x24) = 0;
    *param_5 = *param_5 + 0x30;
  }
LAB_1008c2632:
  pvVar6 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar6 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar6 + 0x18)) {
    *puVar1 = "Et";
    uVar3 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar3;
    *(undefined8 **)((long)pvVar6 + 8) = puVar1 + 2;
  }
  return;
}


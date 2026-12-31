// hkpResponseModifier::disableConstraint(hkpConstraintInstance*, hkpConstraintOwner&)  macOS 0x1007d5170

void FUN_1007d5170(undefined8 param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  void *pvVar3;
  long lVar4;
  undefined2 *puVar5;
  
  (**(code **)(*param_2 + 0x40))(param_2);
  pvVar3 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar3 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar3 + 0x18)) {
    *puVar1 = "TtDsblConstr";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar3 + 8) = puVar1 + 2;
  }
  lVar4 = FUN_1007e85a0(param_1,0x23);
  if (lVar4 == 0) {
    pvVar3 = _pthread_getspecific(DAT_103b88b88);
    puVar5 = (undefined2 *)
             (**(code **)(**(long **)((long)pvVar3 + 0x58) + 0x10))
                       (*(long **)((long)pvVar3 + 0x58),0x30);
    *puVar5 = 0x23;
    puVar5[8] = 0x30;
    FUN_1007e83b0(param_1,param_2,puVar5);
  }
  pvVar3 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar3 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar3 + 0x18)) {
    *puVar1 = "Et";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar3 + 8) = puVar1 + 2;
  }
  return;
}


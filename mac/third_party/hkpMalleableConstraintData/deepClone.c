// hkpMalleableConstraintData::deepClone() const  macOS 0x1007d63e0

undefined8 * FUN_1007d63e0(long *param_1)

{
  uint uVar1;
  char cVar2;
  undefined8 uVar3;
  long *plVar4;
  void *pvVar5;
  undefined8 *puVar6;
  uint uVar7;
  
  uVar3 = (**(code **)(*param_1 + 0xd8))();
  plVar4 = (long *)FUN_1008380c0(uVar3);
  pvVar5 = _pthread_getspecific(DAT_103b88b88);
  puVar6 = (undefined8 *)
           (**(code **)(**(long **)((long)pvVar5 + 0x58) + 0x10))
                     (*(long **)((long)pvVar5 + 0x58),0x50);
  FUN_10083a170(puVar6,plVar4);
  *puVar6 = &PTR_FUN_100db8a60;
  *(undefined2 *)(puVar6 + 4) = 1;
  puVar6[6] = 0;
  *(undefined4 *)(puVar6 + 8) = 0x3c23d70a;
  FUN_10083e9a0(puVar6 + 4,puVar6);
  if (0xffff < *(uint *)(plVar4 + 1)) {
    do {
      uVar1 = *(uint *)(plVar4 + 1);
      uVar7 = uVar1 + 0xffff & 0xffff;
      cVar2 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar7,plVar4 + 1);
    } while (cVar2 == '\0');
    if (uVar7 == 0) {
      (**(code **)(*plVar4 + 0x20))(plVar4);
    }
  }
  *(int *)(puVar6 + 8) = (int)param_1[8];
  return puVar6;
}


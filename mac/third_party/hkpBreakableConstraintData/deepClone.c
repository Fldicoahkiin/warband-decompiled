// hkpBreakableConstraintData::deepClone() const  macOS 0x1007e7920

undefined8 * FUN_1007e7920(long *param_1)

{
  uint uVar1;
  char cVar2;
  undefined8 uVar3;
  long *plVar4;
  void *pvVar5;
  undefined8 *puVar6;
  uint uVar7;
  undefined2 local_30 [2];
  undefined2 local_2c;
  
  uVar3 = (**(code **)(*param_1 + 0xd8))();
  plVar4 = (long *)FUN_1008380c0(uVar3);
  pvVar5 = _pthread_getspecific(DAT_103b88b88);
  puVar6 = (undefined8 *)
           (**(code **)(**(long **)((long)pvVar5 + 0x58) + 0x10))
                     (*(long **)((long)pvVar5 + 0x58),0x50);
  FUN_10083a170(puVar6,plVar4);
  *puVar6 = &PTR_FUN_100db9750;
  *(undefined2 *)(puVar6 + 4) = 1;
  puVar6[6] = 0;
  *(undefined4 *)((long)puVar6 + 0x44) = 0x41200000;
  *(undefined2 *)(puVar6 + 9) = 0;
  (**(code **)(*(long *)puVar6[3] + 0xa0))((long *)puVar6[3],1,local_30);
  *(undefined2 *)(puVar6 + 8) = local_30[0];
  *(undefined2 *)((long)puVar6 + 0x42) = local_2c;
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
  *(undefined4 *)((long)puVar6 + 0x44) = *(undefined4 *)((long)param_1 + 0x44);
  *(char *)(puVar6 + 9) = (char)param_1[9];
  *(undefined1 *)((long)puVar6 + 0x49) = *(undefined1 *)((long)param_1 + 0x49);
  return puVar6;
}


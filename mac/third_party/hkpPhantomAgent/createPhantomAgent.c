// hkpPhantomAgent::createPhantomAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*)  macOS 0x1008bdba0

undefined8 * FUN_1008bdba0(long *param_1,long *param_2,undefined8 param_3,undefined8 param_4)

{
  byte bVar1;
  long *plVar2;
  uint uVar3;
  void *pvVar4;
  undefined8 *puVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  
  pvVar4 = _pthread_getspecific(DAT_103b88b88);
  puVar5 = (undefined8 *)
           (**(code **)(**(long **)((long)pvVar4 + 0x58) + 0x10))
                     (*(long **)((long)pvVar4 + 0x58),0x40);
  *(undefined4 *)(puVar5 + 1) = 0xffff0001;
  puVar5[2] = param_4;
  *puVar5 = &PTR_FUN_100dcdc80;
  plVar2 = param_1;
  do {
    plVar6 = plVar2;
    plVar2 = (long *)plVar6[3];
  } while (plVar2 != (long *)0x0);
  puVar5[3] = plVar6;
  plVar2 = param_2;
  do {
    plVar6 = plVar2;
    plVar2 = (long *)plVar6[3];
  } while (plVar2 != (long *)0x0);
  puVar5[4] = plVar6;
  bVar1 = *(byte *)(*param_1 + 0xc);
  *(uint *)(puVar5 + 7) = (uint)bVar1;
  uVar3 = (uint)*(byte *)(*param_2 + 0xc);
  *(uint *)((long)puVar5 + 0x3c) = (uint)*(byte *)(*param_2 + 0xc);
  if (bVar1 == 0x20) {
    plVar2 = (long *)*param_1;
    plVar6 = param_1;
    do {
      plVar7 = plVar6;
      plVar6 = (long *)plVar7[3];
    } while (plVar6 != (long *)0x0);
    plVar6 = param_2;
    do {
      plVar8 = plVar6;
      plVar6 = (long *)plVar8[3];
    } while (plVar6 != (long *)0x0);
    (**(code **)(*plVar2 + 0x98))(plVar2,plVar7,plVar8,param_3);
    puVar5[5] = plVar2;
    uVar3 = *(uint *)((long)puVar5 + 0x3c);
  }
  if (uVar3 == 0x20) {
    plVar2 = (long *)*param_2;
    do {
      plVar6 = param_2;
      param_2 = (long *)plVar6[3];
    } while (param_2 != (long *)0x0);
    do {
      plVar7 = param_1;
      param_1 = (long *)plVar7[3];
    } while (param_1 != (long *)0x0);
    (**(code **)(*plVar2 + 0x98))(plVar2,plVar6,plVar7,param_3);
    puVar5[6] = plVar2;
  }
  return puVar5;
}


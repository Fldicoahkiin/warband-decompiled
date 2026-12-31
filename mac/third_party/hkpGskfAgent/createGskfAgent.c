// hkpGskfAgent::createGskfAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*)  macOS 0x1008ac480

undefined8 * FUN_1008ac480(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  long *plVar1;
  void *pvVar2;
  undefined8 *puVar3;
  
  pvVar2 = _pthread_getspecific(DAT_103b88b88);
  plVar1 = *(long **)((long)pvVar2 + 0x58);
  if (param_4 == 0) {
    puVar3 = (undefined8 *)(**(code **)(*plVar1 + 0x10))(plVar1,0x40);
    FUN_1008cd3b0(puVar3,param_1,param_2,0);
  }
  else {
    puVar3 = (undefined8 *)(**(code **)(*plVar1 + 0x10))(plVar1,0x90);
    FUN_1008cd2d0(puVar3,param_1,param_2,param_4);
    *puVar3 = &PTR_FUN_100dcc160;
    *(undefined4 *)(puVar3 + 8) = 0;
  }
  return puVar3;
}


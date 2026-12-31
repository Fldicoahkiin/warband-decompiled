// hkpBvCompressedMeshAgent::createStaticMeshVsStaticMeshAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*)  macOS 0x100890160

undefined8 *
FUN_100890160(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  undefined8 *puVar5;
  undefined **ppuVar6;
  
  plVar1 = (long *)*param_2;
  iVar2 = (**(code **)(*(long *)*param_1 + 0xb0))();
  iVar3 = (**(code **)(*plVar1 + 0xb0))(plVar1);
  pvVar4 = _pthread_getspecific(DAT_103b88b88);
  puVar5 = (undefined8 *)
           (**(code **)(**(long **)((long)pvVar4 + 0x58) + 0x10))
                     (*(long **)((long)pvVar4 + 0x58),0x50);
  FUN_1008a7b90(puVar5,param_4);
  ppuVar6 = &PTR_FUN_100dca9b0;
  if (iVar3 <= iVar2) {
    ppuVar6 = (undefined **)(PTR_vtable_100c10310 + 0x10);
  }
  *puVar5 = ppuVar6;
  return puVar5;
}


// hkpSimpleConstraintContactMgr::Factory::createContactMgr(hkpCollidable const&, hkpCollidable const&, hkpCollisionInput const&)  macOS 0x1007d4a50

undefined8 FUN_1007d4a50(long param_1,long param_2,long param_3)

{
  char cVar1;
  char cVar2;
  void *pvVar3;
  undefined8 uVar4;
  
  cVar1 = *(char *)(param_2 + 0x20);
  cVar2 = *(char *)(param_3 + 0x20);
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
  uVar4 = (**(code **)(**(long **)((long)pvVar3 + 0x58) + 0x10))
                    (*(long **)((long)pvVar3 + 0x58),0xe8);
  FUN_1007d3660(uVar4,*(undefined8 *)(param_1 + 0x10),cVar1 + param_2,cVar2 + param_3);
  return uVar4;
}


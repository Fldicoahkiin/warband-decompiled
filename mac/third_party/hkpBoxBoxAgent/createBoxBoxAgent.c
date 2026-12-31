// hkpBoxBoxAgent::createBoxBoxAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*)  macOS 0x10087a050

undefined8 * FUN_10087a050(long *param_1,long *param_2,long param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 *puVar2;
  void *pvVar3;
  int iVar4;
  
  iVar4 = 0;
  if (*(float *)(*param_1 + 0x2c) * 1.999 <= *(float *)(param_3 + 0x10)) {
    iVar4 = 0xf;
  }
  iVar1 = 0;
  if (*(float *)(*param_2 + 0x2c) * 1.999 <= *(float *)(param_3 + 0x10)) {
    iVar1 = 0xf;
  }
  if (iVar1 == 0 && iVar4 == 0) {
    pvVar3 = _pthread_getspecific(DAT_103b88b88);
    puVar2 = (undefined8 *)
             (**(code **)(**(long **)((long)pvVar3 + 0x58) + 0x10))
                       (*(long **)((long)pvVar3 + 0x58),0x60);
    *(undefined4 *)(puVar2 + 1) = 0xffff0001;
    puVar2[2] = param_4;
    *puVar2 = &PTR_FUN_100dc9300;
    FUN_1008c8220(puVar2 + 4);
    return puVar2;
  }
  puVar2 = (undefined8 *)FUN_1008ac480();
  return puVar2;
}


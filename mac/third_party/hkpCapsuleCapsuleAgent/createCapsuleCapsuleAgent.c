// hkpCapsuleCapsuleAgent::createCapsuleCapsuleAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*)  macOS 0x1008cc590

void FUN_1008cc590(void)

{
  void *pvVar1;
  undefined8 *puVar2;
  undefined8 in_RCX;
  
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  puVar2 = (undefined8 *)
           (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x10))
                     (*(long **)((long)pvVar1 + 0x58),0x20);
  *(undefined4 *)(puVar2 + 1) = 0xffff0001;
  puVar2[2] = in_RCX;
  *puVar2 = &PTR_FUN_100dcf0a0;
  *(undefined4 *)(puVar2 + 3) = 0xffffffff;
  *(undefined2 *)((long)puVar2 + 0x1c) = 0xffff;
  return;
}


// hkpBvTreeAgent::createBvBvAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*)  macOS 0x1008a87a0

void FUN_1008a87a0(long param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  float fVar1;
  float fVar2;
  void *pvVar3;
  undefined8 *puVar4;
  
  fVar1 = *(float *)(*(long *)(param_2 + 0x10) + 0xa0);
  fVar2 = *(float *)(*(long *)(param_1 + 0x10) + 0xa0);
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
  puVar4 = (undefined8 *)
           (**(code **)(**(long **)((long)pvVar3 + 0x58) + 0x10))
                     (*(long **)((long)pvVar3 + 0x58),0x50);
  *(undefined4 *)(puVar4 + 1) = 0xffff0001;
  puVar4[2] = param_4;
  *puVar4 = &PTR_FUN_100dcbf80;
  puVar4[3] = 0;
  puVar4[4] = 0x8000000000000000;
  *(undefined4 *)(puVar4 + 8) = 0x7f7fffee;
  *(undefined4 *)((long)puVar4 + 0x44) = 0x7f7fffee;
  *(undefined4 *)(puVar4 + 9) = 0x7f7fffee;
  *(undefined4 *)(puVar4 + 6) = 0x7f7fffee;
  *(undefined4 *)((long)puVar4 + 0x34) = 0x7f7fffee;
  *(undefined4 *)(puVar4 + 7) = 0x7f7fffee;
  if (fVar1 <= fVar2) {
    *puVar4 = PTR_vtable_100c102d8 + 0x10;
  }
  return;
}


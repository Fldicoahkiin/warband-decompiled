// FUN_1000016f0  macOS 0x1000016f0

void FUN_1000016f0(undefined8 *param_1)

{
  int iVar1;
  void *pvVar2;
  undefined1 *puVar3;
  
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  *param_1 = &PTR_FUN_100c124a0;
  pvVar2 = _pthread_getspecific(DAT_103b88b88);
  puVar3 = (undefined1 *)
           (**(code **)(**(long **)((long)pvVar2 + 0x58) + 0x10))
                     (*(long **)((long)pvVar2 + 0x58),0x1e0);
  *puVar3 = 0;
  puVar3[1] = 0;
  *(undefined4 *)(puVar3 + 4) = 0x3f7fff58;
  puVar3[8] = 0;
  puVar3[9] = 1;
  puVar3[10] = 0;
  puVar3[0xb] = 1;
  puVar3[0xc] = 0;
  puVar3[0xd] = 0;
  puVar3[0xe] = 0;
  *(undefined4 *)(puVar3 + 0x20) = 0xffff0001;
  *(undefined **)(puVar3 + 0x18) = PTR_vtable_100c10270 + 0x10;
  *(undefined4 *)(puVar3 + 0x38) = 0;
  *(undefined8 *)(puVar3 + 0x30) = 0;
  *(undefined8 *)(puVar3 + 0x28) = 0;
  *(undefined4 *)(puVar3 + 0x50) = 0;
  *(undefined8 *)(puVar3 + 0x48) = 0;
  *(undefined8 *)(puVar3 + 0x40) = 0;
  *(undefined8 *)(puVar3 + 0x58) = 0;
  *(undefined4 *)(puVar3 + 0x60) = 0;
  *(undefined4 *)(puVar3 + 100) = 0x80000000;
  *(undefined8 *)(puVar3 + 0x68) = 0;
  *(undefined4 *)(puVar3 + 0x70) = 0;
  *(undefined4 *)(puVar3 + 0x74) = 0x80000000;
  *(undefined8 *)(puVar3 + 0x78) = 0;
  *(undefined8 *)(puVar3 + 0x80) = 0x8000000000000000;
  LOCK();
  UNLOCK();
  iVar1 = DAT_103886df0 + 1;
  *(int *)(puVar3 + 0x1d0) = DAT_103886df0;
  DAT_103886df0 = iVar1;
  FUN_100003590(puVar3,0);
  param_1[2] = puVar3;
  *(undefined8 **)(puVar3 + 0x10) = param_1;
  param_1[4] = 0;
  param_1[3] = 0;
  return;
}


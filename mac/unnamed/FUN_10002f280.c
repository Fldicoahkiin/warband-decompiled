// FUN_10002f280  macOS 0x10002f280

undefined8 * FUN_10002f280(long param_1,undefined8 param_2)

{
  void *pvVar1;
  undefined8 *puVar2;
  
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  puVar2 = (undefined8 *)
           (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x10))
                     (*(long **)((long)pvVar1 + 0x58),0x50);
  *(undefined4 *)(puVar2 + 1) = 0xffff0001;
  *puVar2 = &PTR_thunk_FUN_10002ee50_100c17250;
  puVar2[2] = &PTR_FUN_100c172b8;
  puVar2[8] = 0;
  *(undefined4 *)(puVar2 + 9) = 0;
  *(undefined4 *)((long)puVar2 + 0x4c) = 0x80000000;
  *(undefined4 *)(puVar2 + 5) = 0x3e99999a;
  *(undefined4 *)((long)puVar2 + 0x2c) = 0x3d4ccccd;
  *(undefined4 *)(puVar2 + 6) = 0x40000000;
  *(undefined4 *)((long)puVar2 + 0x34) = 0x3f800000;
  *(undefined4 *)(puVar2 + 7) = 0x41200000;
  puVar2[4] = 0;
  *(undefined4 *)(puVar2 + 5) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)((long)puVar2 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(puVar2 + 6) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)((long)puVar2 + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(puVar2 + 7) = *(undefined4 *)(param_1 + 0x38);
  FUN_10002f080(puVar2,param_2);
  return puVar2;
}


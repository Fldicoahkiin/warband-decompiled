// FUN_1007e2c40  macOS 0x1007e2c40

void FUN_1007e2c40(long param_1)

{
  void *pvVar1;
  undefined8 *puVar2;
  
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  puVar2 = (undefined8 *)
           (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x10))
                     (*(long **)((long)pvVar1 + 0x58),0x20);
  *(undefined4 *)(puVar2 + 1) = 0xffff0001;
  *puVar2 = &PTR_FUN_100db8980;
  *(undefined4 *)((long)puVar2 + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(param_1 + 0x10);
  puVar2[3] = *(undefined8 *)(param_1 + 0x18);
  *puVar2 = &PTR_thunk_FUN_1007d5a30_100db94d0;
  return;
}


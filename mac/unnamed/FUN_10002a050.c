// FUN_10002a050  macOS 0x10002a050

void FUN_10002a050(long param_1)

{
  void *pvVar1;
  undefined8 *puVar2;
  
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  puVar2 = (undefined8 *)
           (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x10))
                     (*(long **)((long)pvVar1 + 0x58),0x18);
  *(undefined4 *)(puVar2 + 1) = 0xffff0001;
  *puVar2 = &PTR_FUN_100c16740;
  *(undefined2 *)((long)puVar2 + 0x14) = *(undefined2 *)(param_1 + 0x14);
  *(undefined8 *)((long)puVar2 + 0xc) = *(undefined8 *)(param_1 + 0xc);
  return;
}


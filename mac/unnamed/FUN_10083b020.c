// FUN_10083b020  macOS 0x10083b020

void FUN_10083b020(long param_1)

{
  void *pvVar1;
  undefined8 *puVar2;
  
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  puVar2 = (undefined8 *)
           (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x10))
                     (*(long **)((long)pvVar1 + 0x58),0x20);
  *(undefined4 *)(puVar2 + 1) = 0xffff0001;
  *puVar2 = PTR_vtable_100c10360 + 0x10;
  *(undefined1 *)((long)puVar2 + 0xc) = *(undefined1 *)(param_1 + 0xc);
  *puVar2 = PTR_vtable_100c10538 + 0x10;
  puVar2[2] = *(undefined8 *)(param_1 + 0x10);
  *puVar2 = &PTR_FUN_100dc4c50;
  puVar2[3] = *(undefined8 *)(param_1 + 0x18);
  return;
}


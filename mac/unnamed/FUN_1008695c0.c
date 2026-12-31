// FUN_1008695c0  macOS 0x1008695c0

void FUN_1008695c0(undefined8 param_1,undefined4 param_2)

{
  void *pvVar1;
  undefined8 *puVar2;
  
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  puVar2 = (undefined8 *)
           (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x10))
                     (*(long **)((long)pvVar1 + 0x58),0x20);
  *(undefined4 *)(puVar2 + 1) = 0xffff0000;
  *(undefined4 *)((long)puVar2 + 0xc) = 0;
  *puVar2 = PTR_vtable_100c105f8 + 0x10;
  puVar2[2] = param_1;
  *(undefined4 *)(puVar2 + 3) = param_2;
  return;
}


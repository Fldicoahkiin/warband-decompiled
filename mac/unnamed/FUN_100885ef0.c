// FUN_100885ef0  macOS 0x100885ef0

undefined8 * FUN_100885ef0(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  void *pvVar1;
  undefined8 *puVar2;
  
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  puVar2 = (undefined8 *)
           (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x10))
                     (*(long **)((long)pvVar1 + 0x58),0x30);
  *(undefined4 *)(puVar2 + 1) = 0xffff0001;
  puVar2[2] = param_4;
  *puVar2 = &PTR_FUN_100dca000;
  *(undefined2 *)(puVar2 + 3) = 0xffff;
  FUN_1008b9970(*param_1 + 0x20,(long)puVar2 + 0x1c);
  *puVar2 = PTR_vtable_100c10500 + 0x10;
  return puVar2;
}


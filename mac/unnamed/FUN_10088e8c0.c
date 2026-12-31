// FUN_10088e8c0  macOS 0x10088e8c0

undefined8 * FUN_10088e8c0(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  void *pvVar1;
  undefined8 *puVar2;
  
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  puVar2 = (undefined8 *)
           (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x10))
                     (*(long **)((long)pvVar1 + 0x58),0x38);
  *(undefined4 *)(puVar2 + 1) = 0xffff0001;
  puVar2[2] = param_4;
  *puVar2 = &PTR_FUN_100dca900;
  puVar2[6] = 0xffffffffffffffff;
  puVar2[5] = 0xffffffffffffffff;
  FUN_1008b9970(*param_1 + 0x20,puVar2 + 3);
  *puVar2 = PTR_vtable_100c10510 + 0x10;
  return puVar2;
}


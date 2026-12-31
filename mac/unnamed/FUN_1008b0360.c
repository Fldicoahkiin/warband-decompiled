// FUN_1008b0360  macOS 0x1008b0360

undefined8 *
FUN_1008b0360(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4)

{
  void *pvVar1;
  undefined8 *puVar2;
  
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  puVar2 = (undefined8 *)
           (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x10))
                     (*(long **)((long)pvVar1 + 0x58),0x30);
  *(undefined4 *)(puVar2 + 1) = 0xffff0001;
  puVar2[2] = param_4;
  *puVar2 = &PTR_FUN_100dccb60;
  puVar2[4] = 0;
  puVar2[5] = 0x8000000000000000;
  puVar2[3] = *param_3;
  FUN_1008be540(puVar2 + 4);
  *puVar2 = PTR_vtable_100c102c8 + 0x10;
  return puVar2;
}


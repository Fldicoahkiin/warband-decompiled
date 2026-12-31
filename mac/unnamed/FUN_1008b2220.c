// FUN_1008b2220  macOS 0x1008b2220

undefined8 *
FUN_1008b2220(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  void *pvVar1;
  undefined8 *puVar2;
  
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  puVar2 = (undefined8 *)
           (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x10))
                     (*(long **)((long)pvVar1 + 0x58),0x68);
  FUN_1008b27a0(puVar2,param_2,param_1,param_3,param_4);
  *puVar2 = PTR_vtable_100c10308 + 0x10;
  return puVar2;
}


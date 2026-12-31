// FUN_10088ffb0  macOS 0x10088ffb0

undefined8 * FUN_10088ffb0(void)

{
  void *pvVar1;
  undefined8 *puVar2;
  undefined8 in_RCX;
  
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  puVar2 = (undefined8 *)
           (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x10))
                     (*(long **)((long)pvVar1 + 0x58),0x50);
  FUN_1008a7b90(puVar2,in_RCX);
  *puVar2 = &PTR_FUN_100dca9b0;
  return puVar2;
}


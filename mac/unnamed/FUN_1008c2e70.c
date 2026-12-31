// FUN_1008c2e70  macOS 0x1008c2e70

undefined8
FUN_1008c2e70(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  void *pvVar1;
  undefined8 uVar2;
  
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  uVar2 = (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x10))
                    (*(long **)((long)pvVar1 + 0x58),0x68);
  FUN_1008c3520(uVar2,param_1,param_2,param_3,param_4);
  return uVar2;
}


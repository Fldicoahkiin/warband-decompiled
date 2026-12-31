// FUN_10078cb00  macOS 0x10078cb00

undefined8 FUN_10078cb00(undefined8 param_1)

{
  void *pvVar1;
  undefined8 uVar2;
  
  DAT_103b84c80 = 1;
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  uVar2 = (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x10))
                    (*(long **)((long)pvVar1 + 0x58),0x1a0);
  FUN_100788530(uVar2,param_1);
  return uVar2;
}


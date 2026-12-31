// hkpContinuousSimulation::create(hkpWorld*)  macOS 0x1007d9db0

undefined8 FUN_1007d9db0(undefined8 param_1)

{
  void *pvVar1;
  undefined8 uVar2;
  
  DAT_103b86928 = 1;
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  uVar2 = (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x10))
                    (*(long **)((long)pvVar1 + 0x58),0x70);
  FUN_1007d9b40(uVar2,param_1);
  return uVar2;
}


// hkpMoppCodeGenerator::hkpMoppCodeGenerator(int)  macOS 0x10077c960

void FUN_10077c960(undefined8 *param_1,undefined4 param_2)

{
  void *pvVar1;
  undefined8 uVar2;
  
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  *param_1 = &PTR_FUN_100db3770;
  param_1[4] = 0;
  param_1[5] = 0x8000000000000000;
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  uVar2 = (**(code **)(**(long **)((long)pvVar1 + 0x50) + 0x10))
                    (*(long **)((long)pvVar1 + 0x50),param_2);
  param_1[3] = uVar2;
  *(undefined4 *)((long)param_1 + 0xc) = param_2;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


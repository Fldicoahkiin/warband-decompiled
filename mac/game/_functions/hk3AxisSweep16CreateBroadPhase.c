// hk3AxisSweep16CreateBroadPhase(hkVector4f const&, hkVector4f const&, int)  macOS 0x100877470

undefined8 FUN_100877470(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  void *pvVar1;
  undefined8 uVar2;
  
  DAT_103b8ed30 = 1;
  pvVar1 = _pthread_getspecific(DAT_103b88b88);
  uVar2 = (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x10))
                    (*(long **)((long)pvVar1 + 0x58),0x110);
  FUN_10086feb0(uVar2,param_1,param_2,param_3);
  return uVar2;
}


// hkFreeListMemorySystem::mainInit(hkMemorySystem::FrameInfo const&, hkFlags<hkMemorySystem::FlagBits, int>)  macOS 0x100813f50

long * FUN_100813f50(long *param_1,long *param_2,uint param_3)

{
  undefined8 uVar1;
  
  param_1[2] = *param_2;
  if ((param_3 & 1) != 0) {
    (**(code **)(*param_1 + 0x20))(param_1,param_1 + 0x17,"main",param_3);
  }
  if (((param_3 & 2) != 0) && ((int)*param_2 != 0)) {
    uVar1 = (**(code **)(*(long *)param_1[1] + 0x10))();
    FUN_10080a980(param_1 + 0x27,uVar1,(int)*param_2);
  }
  return param_1 + 0x17;
}


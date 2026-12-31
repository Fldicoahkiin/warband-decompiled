// FUN_10093ccda  macOS 0x10093ccda

void FUN_10093ccda(long param_1,long *param_2)

{
  ulong uVar1;
  
  (**(code **)(*param_2 + 0x30))(param_2);
  for (uVar1 = *(ulong *)(param_1 + 0x14238); uVar1 < *(ulong *)(param_1 + 0x14240);
      uVar1 = uVar1 + 0x5c) {
    FUN_10093db22(uVar1,param_2);
  }
  return;
}


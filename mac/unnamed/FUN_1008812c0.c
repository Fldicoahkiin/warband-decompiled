// FUN_1008812c0  macOS 0x1008812c0

void FUN_1008812c0(undefined4 param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 local_58 [64];
  
  FUN_1008046f0(local_58,param_3,param_2 + 0x40);
  (**(code **)(**(long **)(param_2 + 0x20) + 0x30))
            (param_1,*(long **)(param_2 + 0x20),local_58,param_4);
  return;
}


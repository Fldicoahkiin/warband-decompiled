// FUN_1007e0210  macOS 0x1007e0210

void FUN_1007e0210(long param_1,undefined8 param_2)

{
  float fVar1;
  
  fVar1 = 0.0;
  if (*(long *)(param_1 + 0x10) != 0) {
    fVar1 = *(float *)(*(long *)(*(long *)(param_1 + 0x10) + 0xb8) + 0x10) * 0.5;
  }
                    /* WARNING: Could not recover jumptable at 0x0001007e024e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x20) + 0x30))
            (fVar1,*(long **)(param_1 + 0x20),param_1 + 0xf0,param_2);
  return;
}


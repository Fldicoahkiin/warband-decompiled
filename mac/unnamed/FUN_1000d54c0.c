// FUN_1000d54c0  macOS 0x1000d54c0

void FUN_1000d54c0(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  float *pfVar2;
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  
  FUN_1007f31a0(local_30,param_2,"autoComputeSecondGeneratorWeight");
  FUN_1007f31a0(local_40,param_1,"autoComputeSecondGeneratorWeight");
  uVar1 = FUN_1007f3270(local_30,0);
  pfVar2 = (float *)FUN_1007f3280(local_40,0);
  *(bool *)uVar1 = *pfVar2 != 0.0;
  return;
}


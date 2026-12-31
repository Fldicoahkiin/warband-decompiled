// FUN_1004164c0  macOS 0x1004164c0

void FUN_1004164c0(undefined8 param_1,undefined8 param_2)

{
  float fVar1;
  float *pfVar2;
  undefined1 local_38 [16];
  undefined1 local_28 [16];
  
  FUN_1007f31a0(local_28,param_1,"sliceThickness");
  FUN_1007f31a0(local_38,param_2,"numSubparts");
  pfVar2 = (float *)FUN_1007f3280(local_28,0);
  fVar1 = *pfVar2;
  pfVar2 = (float *)FUN_1007f3280(local_38,0);
  *pfVar2 = 1.0 / fVar1;
  return;
}


// FUN_10003e530  macOS 0x10003e530

void FUN_10003e530(undefined8 param_1,undefined8 param_2)

{
  float fVar1;
  float *pfVar2;
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  
  FUN_1008495f0(param_1,"targetGain",param_2,"newTargetGain");
  FUN_1008495f0(param_1,"lookAtGain",param_2,"onOffGain");
  FUN_1007f31a0(local_30,param_1,"lookAtLimit");
  FUN_1007f31a0(local_40,param_2,"limitAngleDegrees");
  pfVar2 = (float *)FUN_1007f3280(local_30,0);
  fVar1 = *pfVar2;
  pfVar2 = (float *)FUN_1007f3280(local_40,0);
  *pfVar2 = fVar1 * 57.29578;
  FUN_1007f31a0(local_50,param_1,"lookUpAngle");
  FUN_1007f31a0(local_60,param_2,"lookUpAngleDegrees");
  pfVar2 = (float *)FUN_1007f3280(local_50,0);
  fVar1 = *pfVar2;
  pfVar2 = (float *)FUN_1007f3280(local_60,0);
  *pfVar2 = fVar1 * 57.29578;
  return;
}


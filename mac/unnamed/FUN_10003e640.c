// FUN_10003e640  macOS 0x10003e640

void FUN_10003e640(undefined8 param_1,undefined8 param_2)

{
  float *pfVar1;
  float fVar2;
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  undefined1 local_28 [16];
  
  FUN_1007f31a0(local_28,param_1,"cosineMaxKneeAngle");
  FUN_1007f31a0(local_38,param_2,"maxKneeAngleDegrees");
  pfVar1 = (float *)FUN_1007f3280(local_28,0);
  if (1.0 <= ABS(*pfVar1)) {
    fVar2 = *(float *)(&DAT_100b47728 + (ulong)(0.0 < *pfVar1) * 4);
  }
  else {
    fVar2 = (float)_acosf();
  }
  pfVar1 = (float *)FUN_1007f3280(local_38,0);
  *pfVar1 = fVar2 * 57.29578;
  FUN_1007f31a0(local_48,param_1,"cosineMinKneeAngle");
  FUN_1007f31a0(local_58,param_2,"minKneeAngleDegrees");
  pfVar1 = (float *)FUN_1007f3280(local_48,0);
  if (1.0 <= ABS(*pfVar1)) {
    fVar2 = *(float *)(&DAT_100b47728 + (ulong)(0.0 < *pfVar1) * 4);
  }
  else {
    fVar2 = (float)_acosf();
  }
  pfVar1 = (float *)FUN_1007f3280(local_58,0);
  *pfVar1 = fVar2 * 57.29578;
  return;
}


// hkpAccurateInertiaTensorComputer::computeConvexHullMassProperties(hkStridedVertices const&, float, hkMassProperties&)  Windows 0x736b70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00736b70(undefined4 param_1,float param_2,float *param_3)

{
  int iVar1;
  float *pfVar2;
  float10 fVar3;
  float local_30;
  undefined1 local_2c [44];
  
  FUN_007631b0();
  FUN_00761370(local_2c);
  local_2c[0] = 1;
  FUN_007636b0(param_1,local_2c);
  iVar1 = FUN_00761410();
  if (iVar1 == -1) {
    FUN_00763230();
    return 1;
  }
  local_30 = _DAT_008670d8 / 5.0;
  if (0.0 < param_2) {
    FUN_00763d20(param_2);
  }
  iVar1 = FUN_00761410();
  if (iVar1 == 3) {
    FUN_00762910();
  }
  while ((iVar1 = FUN_00761410(), iVar1 != 3 ||
         (fVar3 = (float10)FUN_00761920(), fVar3 < (float10)1.1920928955078125e-05))) {
    FUN_007636b0(param_1,local_2c);
    FUN_00763d20(local_30);
    iVar1 = FUN_00761410();
    if (iVar1 == 3) {
      FUN_00762910();
    }
    local_30 = local_30 + local_30;
  }
  pfVar2 = (float *)FUN_00761c40();
  param_3[4] = *pfVar2;
  param_3[5] = pfVar2[1];
  param_3[6] = pfVar2[2];
  param_3[7] = pfVar2[3];
  pfVar2 = (float *)FUN_00761ba0();
  param_3[8] = *pfVar2;
  param_3[9] = pfVar2[1];
  param_3[10] = pfVar2[2];
  param_3[0xb] = pfVar2[3];
  param_3[0xc] = pfVar2[4];
  param_3[0xd] = pfVar2[5];
  param_3[0xe] = pfVar2[6];
  param_3[0xf] = pfVar2[7];
  param_3[0x10] = pfVar2[8];
  param_3[0x11] = pfVar2[9];
  param_3[0x12] = pfVar2[10];
  param_3[0x13] = pfVar2[0xb];
  fVar3 = (float10)FUN_00761920();
  *param_3 = (float)fVar3;
  param_3[1] = 1.0;
  FUN_00763230();
  return 0;
}


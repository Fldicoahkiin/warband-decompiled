// Agent::get_dir_with_aim_error(rglVec3, float)  Windows 0x4a9620

void __thiscall
FUN_004a9620(int param_1,float *param_2,float param_3,float param_4,float param_5,undefined4 param_6
            ,float param_7)

{
  int iVar1;
  uint uVar2;
  float10 fVar3;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (DAT_00dd8048 == 0) {
LAB_004a96fb:
    uVar2 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
    DAT_0085f3a0 = uVar2 * 0x343fd + 0x269ec3;
    param_7 = (param_7 + param_7) * ((float)((uVar2 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5);
    fVar3 = (float10)((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0);
  }
  else {
    if (DAT_00dd8048 != 1) {
      if (*(int *)(param_1 + 0x270) != 0) goto LAB_004a96fb;
      iVar1 = FUN_0047a560(param_1 + 8);
      if (iVar1 < 0) {
        fVar3 = (float10)FUN_004043b0();
        param_7 = (float)(((float10)param_7 + (float10)param_7) * (fVar3 - (float10)0.5));
        fVar3 = (float10)FUN_004043b0();
        goto LAB_004a977b;
      }
    }
    iVar1 = FUN_004a6090();
    param_7 = (param_7 + param_7) * ((float)(iVar1 % 0x4ef9a) / 323482.0 - 0.5);
    iVar1 = FUN_004a6090();
    fVar3 = (float10)((float)(iVar1 % 0x4ef9a) / 323482.0);
  }
LAB_004a977b:
  FUN_0049f490(param_7);
  FUN_0049f510((float)(fVar3 * (float10)6.2831854820251465));
  local_20 = param_3;
  local_1c = param_4;
  local_18 = param_5;
  local_14 = param_6;
  local_10 = 0.0;
  local_c = 0.0;
  local_8 = 1.0;
  FUN_00410c90(&local_30);
  *param_2 = local_20 * 1.0 + local_30 * 0.0 + local_10 * 0.0;
  param_2[1] = local_c * 0.0 + local_1c * 1.0 + local_2c * 0.0;
  param_2[2] = local_28 * 0.0 + local_18 * 1.0 + local_8 * 0.0;
  return;
}


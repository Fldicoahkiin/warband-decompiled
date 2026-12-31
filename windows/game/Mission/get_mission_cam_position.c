// Mission::get_mission_cam_position()  Windows 0x541050

float * __thiscall FUN_00541050(void *this,float *param_1)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  float10 fVar5;
  float10 fVar6;
  float local_74;
  float local_40 [4];
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  if ((-1 < *(int *)((int)this + 0xc8b8)) || (*(float *)((int)this + 0xc8c4) <= 0.0)) {
    pfVar3 = (float *)((int)this + 0xc838);
    pfVar4 = param_1;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pfVar4 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      pfVar4 = pfVar4 + 1;
    }
    return param_1;
  }
  local_74 = (float)((float10)CONCAT44(((&DAT_008b84cc)[*(int *)((int)this + 0xc8c8) * 2] -
                                       *(int *)((int)this + 0xc8d4)) -
                                       (uint)((uint)(&DAT_008b84c8)
                                                    [*(int *)((int)this + 0xc8c8) * 2] <
                                             *(uint *)((int)this + 0xc8d0)),
                                       (&DAT_008b84c8)[*(int *)((int)this + 0xc8c8) * 2] -
                                       *(uint *)((int)this + 0xc8d0)) / (float10)100000.0) /
             *(float *)((int)this + 0xc8c4);
  if (0 < *(int *)((int)this + 0xc8e0)) {
    fVar5 = (float10)FUN_0062a180();
    fVar6 = (float10)FUN_0062a180();
    local_74 = (float)fVar5 / ((float)fVar6 + (float)fVar6) + 0.5;
  }
  if (1.0 <= local_74) {
    pfVar3 = (float *)((int)this + 0xc878);
    pfVar4 = param_1;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pfVar4 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      pfVar4 = pfVar4 + 1;
    }
    return param_1;
  }
  fVar1 = 1.0 - local_74;
  local_10 = *(float *)((int)this + 0xc8a8) * local_74 + fVar1 * *(float *)((int)this + 0xc868);
  local_c = *(float *)((int)this + 0xc86c) * fVar1 + *(float *)((int)this + 0xc8ac) * local_74;
  local_8 = *(float *)((int)this + 0xc8b0) * local_74 + fVar1 * *(float *)((int)this + 0xc870);
  local_30 = *(float *)((int)this + 0xc888) * local_74 + fVar1 * *(float *)((int)this + 0xc848);
  local_2c = *(float *)((int)this + 0xc88c) * local_74 + *(float *)((int)this + 0xc84c) * fVar1;
  local_28 = *(float *)((int)this + 0xc890) * local_74 + fVar1 * *(float *)((int)this + 0xc850);
  local_20 = *(float *)((int)this + 0xc898) * local_74 + fVar1 * *(float *)((int)this + 0xc858);
  local_1c = *(float *)((int)this + 0xc89c) * local_74 + *(float *)((int)this + 0xc85c) * fVar1;
  local_18 = *(float *)((int)this + 0xc8a0) * local_74 + fVar1 * *(float *)((int)this + 0xc860);
  local_40[0] = local_74 * *(float *)((int)this + 0xc878) + fVar1 * *(float *)((int)this + 0xc838);
  local_40[1] = *(float *)((int)this + 0xc87c) * local_74 + *(float *)((int)this + 0xc83c) * fVar1;
  local_40[2] = local_74 * *(float *)((int)this + 0xc880) + fVar1 * *(float *)((int)this + 0xc840);
  FUN_00410c90(local_40);
  pfVar3 = local_40;
  pfVar4 = param_1;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pfVar4 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    pfVar4 = pfVar4 + 1;
  }
  return param_1;
}


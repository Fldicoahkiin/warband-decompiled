// std::vector<rglCorner, std::allocator<rglCorner>>::_M_default_append(unsigned long)  macOS 0x1008d76b6

void FUN_1008d76b6(long param_1,int param_2,undefined8 *param_3,float *param_4,float *param_5,
                  float *param_6,undefined8 param_7,undefined8 param_8)

{
  float fVar1;
  float fVar2;
  long lVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float fStack_54;
  ulong local_50;
  int local_44;
  float local_40;
  float fStack_3c;
  undefined8 local_38;
  
  local_44 = param_2;
  if (param_2 < 0x200) {
    pfVar4 = (float *)(param_1 + 0x70 + (long)param_2 * 0x1c);
  }
  else {
    lVar3 = FUN_1008d7636(param_1 + 0x48,&local_44);
    if (lVar3 == 0) {
      pfVar4 = (float *)(param_1 + 0x2c);
    }
    else {
      pfVar4 = (float *)(lVar3 + 0x14);
    }
  }
  local_38 = param_3[1];
  fVar6 = (pfVar4[3] - pfVar4[1]) * param_6[1];
  local_68 = *pfVar4;
  fStack_3c = (float)((ulong)*param_3 >> 0x20);
  fStack_3c = (param_6[1] * pfVar4[5] - fVar6) + fStack_3c;
  local_40 = (float)*param_3;
  fVar5 = (pfVar4[2] - local_68) * *param_6 + local_40;
  local_50 = (ulong)(uint)((float)local_38 + 0.0);
  fVar1 = *param_4;
  if ((fVar1 < fVar5) && (fVar2 = *param_5, local_40 < fVar2)) {
    local_60 = pfVar4[2];
    if (local_40 < fVar1) {
      local_68 = local_60 - ((fVar5 - fVar1) * (local_60 - local_68)) / (fVar5 - local_40);
      local_40 = fVar1;
    }
    if (fVar2 < fVar5) {
      local_60 = ((fVar2 - local_40) * (local_60 - local_68)) / (fVar5 - local_40) + local_68;
      fVar5 = fVar2;
    }
    _local_58 = CONCAT44(fStack_3c + fVar6,fVar5);
    local_64 = pfVar4[1];
    local_5c = pfVar4[3];
    FUN_1008d9230(param_7,&local_40,&local_58,&local_68,&local_60,param_8);
  }
  return;
}


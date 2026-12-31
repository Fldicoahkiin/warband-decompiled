// FUN_00771470  Windows 0x771470

float10 FUN_00771470(undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4,
                    undefined4 param_5,int param_6)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_4c;
  int local_48;
  int local_44;
  
  local_5c = 0.0;
  local_54 = 0.0;
  local_4c = 0.0;
  fVar3 = (float10)FUN_00770d70(param_1,param_2,param_3);
  fVar1 = (float)fVar3;
  FUN_007711f0(param_4);
  fVar3 = (float10)FUN_00770d70(param_1,param_2,param_3);
  fVar2 = (float)fVar3;
  if (fVar1 <= fVar2) {
    local_58 = param_4;
    local_60 = param_4;
    local_44 = 0;
    local_54 = fVar2;
    if (0 < param_6) {
      do {
        local_60 = (local_60 + 0.0) * 0.5;
        FUN_007711f0(local_60);
        fVar3 = (float10)FUN_00770d70(param_1,param_2,param_3);
        local_5c = (float)fVar3;
        if ((local_5c < fVar1) && (local_5c < fVar2)) break;
        if (local_44 == param_6 + -1) goto LAB_007717ae;
        local_44 = local_44 + 1;
      } while (local_44 < param_6);
    }
  }
  else {
    local_58 = param_4;
    local_48 = 0;
    local_60 = local_58;
    local_5c = fVar2;
    if (0 < param_6) {
      do {
        fVar2 = local_58 * 1.2;
        FUN_007711f0(fVar2);
        fVar3 = (float10)FUN_00770d70(param_1,param_2,param_3);
        local_54 = (float)fVar3;
        local_60 = local_58;
        local_58 = fVar2;
        if (local_5c < local_54) break;
        if (local_48 == param_6 + -1) {
          return (float10)fVar2;
        }
        local_48 = local_48 + 1;
        local_60 = fVar2;
        local_5c = local_54;
      } while (local_48 < param_6);
    }
  }
  if ((((0.0 <= local_60) && (local_60 <= local_58)) && (local_5c <= fVar1)) &&
     (local_5c <= local_54)) {
    fVar3 = (float10)FUN_00623ff0();
    fVar1 = (3.0 - (float)fVar3) * 0.5;
    if (0 < param_6) {
      local_48 = param_6;
      do {
        if (local_60 - local_4c <= local_58 - local_60) {
          fVar2 = local_60 + (local_58 - local_60) * fVar1;
          FUN_007711f0(fVar2);
          fVar3 = (float10)FUN_00770d70(param_1,param_2,param_3);
          if (local_5c <= (float)fVar3) {
            local_58 = fVar2;
          }
          else {
            local_4c = local_60;
            local_60 = fVar2;
            local_5c = (float)fVar3;
          }
        }
        else {
          fVar2 = local_60 - (local_60 - local_4c) * fVar1;
          FUN_007711f0(fVar2);
          fVar3 = (float10)FUN_00770d70(param_1,param_2,param_3);
          if (local_5c <= (float)fVar3) {
            local_4c = fVar2;
          }
          else {
            local_58 = local_60;
            local_60 = fVar2;
            local_5c = (float)fVar3;
          }
        }
        local_48 = local_48 + -1;
      } while (local_48 != 0);
    }
    return (float10)local_60;
  }
LAB_007717ae:
  return (float10)-1.0;
}


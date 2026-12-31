// void std::vector<hkpRigidBody*, std::allocator<hkpRigidBody*>>::_M_emplace_back_aux<hkpRigidBody* const&>(hkpRigidBody* const&)  Windows 0x429c20

void FUN_00429c20(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  float10 fVar5;
  float local_10 [4];
  
  local_10[0] = 1.4013e-45;
  local_10[1] = 2.8026e-45;
  local_10[2] = 0.0;
  if (*param_2 + param_2[5] + param_2[10] <= 0.0) {
    uVar4 = (uint)(*param_2 < param_2[5]);
    if (param_2[uVar4 * 5] < param_2[10]) {
      uVar4 = 2;
    }
    fVar2 = local_10[uVar4];
    fVar3 = local_10[(int)fVar2];
    fVar5 = (float10)FUN_00623ff0();
    fVar1 = (float)fVar5;
    local_10[uVar4] = fVar1 * 0.5;
    if (fVar1 != 0.0) {
      fVar1 = 0.5 / fVar1;
    }
    local_10[3] = (param_2[(int)fVar3 + (int)fVar2 * 4] - param_2[(int)fVar2 + (int)fVar3 * 4]) *
                  fVar1;
    local_10[(int)fVar2] =
         (param_2[uVar4 + (int)fVar2 * 4] + param_2[(int)fVar2 + uVar4 * 4]) * fVar1;
    local_10[(int)fVar3] =
         (param_2[uVar4 + (int)fVar3 * 4] + param_2[(int)fVar3 + uVar4 * 4]) * fVar1;
    param_1[1] = local_10[0];
    param_1[2] = local_10[1];
    param_1[3] = local_10[2];
    *param_1 = local_10[3];
    return;
  }
  fVar5 = (float10)FUN_00623ff0();
  *param_1 = (float)fVar5 * 0.5;
  fVar1 = 0.5 / (float)fVar5;
  param_1[1] = fVar1 * (param_2[6] - param_2[9]);
  param_1[2] = (param_2[8] - param_2[2]) * fVar1;
  param_1[3] = (param_2[1] - param_2[4]) * fVar1;
  return;
}


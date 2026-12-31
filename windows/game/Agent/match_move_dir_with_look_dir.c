// Agent::match_move_dir_with_look_dir(float)  Windows 0x4a2a10

void __thiscall FUN_004a2a10(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float10 fVar6;
  float local_38;
  
  local_38 = 3.0;
  fVar1 = *(float *)(param_1 + 0x10);
  fVar2 = *(float *)(param_1 + 0x14);
  if ((*(int *)(param_1 + 0x270) == 2) || (*(int *)(param_1 + 0x270) == 0)) {
    local_38 = 6.0;
  }
  fVar3 = *(float *)(param_1 + 0x18) * *(float *)(param_1 + 0x61c0) +
          fVar2 * *(float *)(param_1 + 0x61bc) + fVar1 * *(float *)(param_1 + 0x61b8);
  fVar5 = 0.0;
  if (0.0 < fVar3) {
    fVar5 = fVar3;
  }
  fVar3 = *(float *)(param_1 + 0x61b8);
  fVar4 = *(float *)(param_1 + 0x61bc);
  param_2 = (fVar5 * 5.0 + local_38) * param_2;
  FUN_0040f340();
  *(float *)(param_1 + 0x14) = fVar4 * param_2 + fVar2;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(float *)(param_1 + 0x10) = param_2 * fVar3 + fVar1;
  FUN_0040f340();
  fVar6 = (float10)FUN_00629b1a();
  *(float *)(param_1 + 0x20) = (float)fVar6;
  return;
}


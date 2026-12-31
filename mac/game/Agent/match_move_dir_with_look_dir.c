// Agent::match_move_dir_with_look_dir(float)  macOS 0x100a867fe

void FUN_100a867fe(float param_1,long param_2)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  if ((*(uint *)(param_2 + 0x2a8) | 2) == 2) {
    fVar7 = 6.0;
  }
  else {
    fVar7 = 3.0;
  }
  fVar3 = (float)*(undefined8 *)(param_2 + 0x9458);
  fVar5 = (float)((ulong)*(undefined8 *)(param_2 + 0x9458) >> 0x20);
  fVar6 = *(float *)(param_2 + 0x1c) * *(float *)(param_2 + 0x9460) +
          *(float *)(param_2 + 0x18) * fVar5 + *(float *)(param_2 + 0x14) * fVar3;
  fVar1 = 0.0;
  if (fVar6 <= 0.0) {
    fVar6 = 0.0;
  }
  param_1 = (fVar6 * 5.0 + fVar7) * param_1;
  fVar6 = fVar3 * param_1 + *(float *)(param_2 + 0x14);
  fVar5 = fVar5 * param_1 + *(float *)(param_2 + 0x18);
  fVar7 = param_1 * *(float *)(param_2 + 0x9460) + *(float *)(param_2 + 0x1c);
  fVar3 = SQRT(fVar7 * fVar7 + fVar5 * fVar5 + fVar6 * fVar6);
  fVar7 = 1.0;
  if (1e-10 < fVar3) {
    fVar3 = 1.0 / fVar3;
    fVar1 = fVar6 * fVar3;
    fVar7 = fVar3 * fVar5;
  }
  *(float *)(param_2 + 0x14) = fVar1;
  *(float *)(param_2 + 0x18) = fVar7;
  *(undefined4 *)(param_2 + 0x1c) = 0;
  fVar7 = (float)*(undefined8 *)(param_2 + 0x18);
  fVar3 = (float)((ulong)*(undefined8 *)(param_2 + 0x18) >> 0x20);
  fVar5 = SQRT(fVar3 * fVar3 + fVar1 * fVar1 + fVar7 * fVar7);
  if (fVar5 <= 1e-10) {
    *(undefined8 *)(param_2 + 0x14) = 0x3f80000000000000;
    fVar1 = 0.0;
    uVar4 = 0x3f800000;
    fVar3 = 0.0;
  }
  else {
    fVar5 = 1.0 / fVar5;
    fVar1 = fVar1 * fVar5;
    *(float *)(param_2 + 0x14) = fVar1;
    uVar4 = CONCAT44(fVar3,fVar7 * fVar5);
    *(float *)(param_2 + 0x18) = fVar7 * fVar5;
    fVar3 = fVar3 * fVar5;
  }
  *(float *)(param_2 + 0x1c) = fVar3;
  uVar2 = _atan2f(-fVar1,uVar4);
  *(undefined4 *)(param_2 + 0x24) = uVar2;
  return;
}


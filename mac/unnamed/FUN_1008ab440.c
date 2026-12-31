// FUN_1008ab440  macOS 0x1008ab440

void FUN_1008ab440(float param_1,long param_2,float *param_3,float *param_4)

{
  float fVar1;
  undefined *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  long local_20;
  
  puVar2 = PTR____stack_chk_guard_100c10798;
  local_20 = *(long *)PTR____stack_chk_guard_100c10798;
  fVar3 = *(float *)(param_2 + 0x40);
  fVar6 = *(float *)(param_2 + 0x44);
  fVar4 = *(float *)(param_2 + 0x48);
  local_38 = fVar4 * param_3[8] + fVar6 * param_3[4] + fVar3 * *param_3 + param_3[0xc];
  fStack_34 = fVar4 * param_3[9] + fVar6 * param_3[5] + fVar3 * param_3[1] + param_3[0xd];
  fStack_30 = fVar4 * param_3[10] + fVar6 * param_3[6] + fVar3 * param_3[2] + param_3[0xe];
  fStack_2c = fVar4 * param_3[0xb] + fVar6 * param_3[7] + fVar3 * param_3[3] + param_3[0xf];
  fVar3 = *(float *)(param_2 + 0x30);
  fVar6 = *(float *)(param_2 + 0x34);
  fVar4 = *(float *)(param_2 + 0x38);
  local_48 = fVar4 * param_3[8] + fVar6 * param_3[4] + fVar3 * *param_3 + param_3[0xc];
  fStack_44 = fVar4 * param_3[9] + fVar6 * param_3[5] + fVar3 * param_3[1] + param_3[0xd];
  fStack_40 = fVar4 * param_3[10] + fVar6 * param_3[6] + fVar3 * param_3[2] + param_3[0xe];
  fStack_3c = fVar4 * param_3[0xb] + fVar6 * param_3[7] + fVar3 * param_3[3] + param_3[0xf];
  fVar8 = (local_38 - local_48) * (local_38 - local_48);
  fVar4 = (fStack_34 - fStack_44) * (fStack_34 - fStack_44);
  fVar7 = fVar8 + fVar4;
  fVar3 = (fStack_30 - fStack_40) * (fStack_30 - fStack_40);
  fVar6 = fVar7 + fVar3;
  fStack_5c = (float)((int)((int)fVar6 + 0x7f800000U ^ (uint)fVar6) >> 0x1f &
                     0x7f000000U - (int)fVar6);
  fStack_5c = (2.0 - fVar6 * fStack_5c) * fStack_5c;
  fStack_5c = (2.0 - fVar6 * fStack_5c) * fStack_5c;
  fStack_5c = (2.0 - fVar6 * fStack_5c) * fStack_5c;
  fVar6 = (fStack_2c - fStack_3c) * (fStack_2c - fStack_3c);
  fVar4 = fStack_5c * (fVar4 + fVar3);
  fVar3 = fStack_5c * (fVar3 + fVar8);
  fVar7 = fStack_5c * fVar7;
  fStack_5c = fStack_5c * (fVar6 + fVar6);
  local_68 = 0.0;
  if (1.1920929e-07 <= fVar4) {
    local_68 = fVar4;
  }
  fStack_64 = 0.0;
  if (1.1920929e-07 <= fVar3) {
    fStack_64 = fVar3;
  }
  fStack_60 = 0.0;
  if (1.1920929e-07 <= fVar7) {
    fStack_60 = fVar7;
  }
  if (fStack_5c < 1.1920929e-07) {
    fStack_5c = 0.0;
  }
  FUN_1008a49d0(&local_58,&local_68);
  fVar3 = *(float *)(param_2 + 0x1c);
  param_1 = param_1 + *(float *)(param_2 + 0x18);
  fVar7 = param_1 + fVar3 * local_58;
  fVar4 = fVar3 * fStack_54 + param_1;
  fVar6 = fVar3 * fStack_50 + param_1;
  param_1 = fVar3 * fStack_4c + param_1;
  fVar3 = local_48;
  if (local_38 <= local_48) {
    fVar3 = local_38;
  }
  fVar8 = fStack_44;
  if (fStack_34 <= fStack_44) {
    fVar8 = fStack_34;
  }
  fVar5 = fStack_40;
  if (fStack_30 <= fStack_40) {
    fVar5 = fStack_30;
  }
  fVar1 = fStack_3c;
  if (fStack_2c <= fStack_3c) {
    fVar1 = fStack_2c;
  }
  *param_4 = fVar3 - fVar7;
  param_4[1] = fVar8 - fVar4;
  param_4[2] = fVar5 - fVar6;
  param_4[3] = fVar1 - param_1;
  fVar3 = local_48;
  if (local_48 <= local_38) {
    fVar3 = local_38;
  }
  fVar8 = fStack_44;
  if (fStack_44 <= fStack_34) {
    fVar8 = fStack_34;
  }
  fVar5 = fStack_40;
  if (fStack_40 <= fStack_30) {
    fVar5 = fStack_30;
  }
  fVar1 = fStack_3c;
  if (fStack_3c <= fStack_2c) {
    fVar1 = fStack_2c;
  }
  param_4[4] = fVar3 + fVar7;
  param_4[5] = fVar8 + fVar4;
  param_4[6] = fVar5 + fVar6;
  param_4[7] = fVar1 + param_1;
  if (*(long *)puVar2 != local_20) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


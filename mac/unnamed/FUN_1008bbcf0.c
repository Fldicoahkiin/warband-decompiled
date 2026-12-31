// FUN_1008bbcf0  macOS 0x1008bbcf0

void FUN_1008bbcf0(long param_1,float *param_2,undefined8 param_3,undefined8 *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined *puVar4;
  byte bVar5;
  float fVar6;
  byte bVar7;
  float fVar8;
  float fVar9;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  float local_58;
  undefined4 local_54;
  undefined4 local_48;
  undefined4 local_28;
  long local_18;
  
  puVar4 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar8 = (*(float *)(param_1 + 0x2c) +
          fVar3 * *(float *)(param_1 + 0x28) +
          fVar2 * *(float *)(param_1 + 0x24) + fVar1 * *(float *)(param_1 + 0x20)) - param_2[0x10];
  fVar9 = (*(float *)(param_1 + 0x2c) +
          param_2[6] * *(float *)(param_1 + 0x28) +
          param_2[5] * *(float *)(param_1 + 0x24) + param_2[4] * *(float *)(param_1 + 0x20)) -
          param_2[0x10];
  if ((fVar9 < 0.0) && (fVar9 = fVar8 - fVar9, param_2[0x11] <= fVar9)) {
    fVar6 = (float)((int)((int)fVar9 + 0x7f800000U ^ (uint)fVar9) >> 0x1f & 0x7f000000U - (int)fVar9
                   );
    fVar6 = (2.0 - fVar9 * fVar6) * fVar6;
    fVar6 = (2.0 - fVar9 * fVar6) * fVar6;
    fVar8 = (float)(-(uint)(0.0 < fVar8) & (uint)((2.0 - fVar9 * fVar6) * fVar6 * fVar8));
    if (fVar8 < *(float *)(param_4 + 1)) {
      bVar5 = 2;
      if (*(float *)(param_1 + 0x44) <
          ABS(((param_2[5] - fVar2) * fVar8 + fVar2) - *(float *)(param_1 + 0x34))) {
        bVar5 = 0;
      }
      bVar7 = 4;
      if (*(float *)(param_1 + 0x48) <
          ABS(((param_2[6] - fVar3) * fVar8 + fVar3) - *(float *)(param_1 + 0x38))) {
        bVar7 = 0;
      }
      if ((byte)(bVar5 | ABS(((param_2[4] - fVar1) * fVar8 + fVar1) - *(float *)(param_1 + 0x30)) <=
                         *(float *)(param_1 + 0x40) | bVar7) == 7) {
        local_54 = 0xffffffff;
        local_28 = 0;
        local_68 = *(undefined4 *)(param_1 + 0x20);
        uStack_64 = *(undefined4 *)(param_1 + 0x24);
        uStack_60 = *(undefined4 *)(param_1 + 0x28);
        uStack_5c = *(undefined4 *)(param_1 + 0x2c);
        local_48 = 0xffffffff;
        local_58 = fVar8;
        (**(code **)*param_4)(param_4,param_3,&local_68);
      }
    }
  }
  if (*(long *)puVar4 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


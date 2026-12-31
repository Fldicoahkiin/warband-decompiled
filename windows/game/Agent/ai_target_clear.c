// Agent::ai_target_clear(int, int&)  Windows 0x4b6660

undefined4 __thiscall FUN_004b6660(int param_1,float param_2,float *param_3)

{
  int *piVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  undefined4 uVar7;
  int iVar8;
  float10 fVar9;
  float10 fVar10;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  *param_3 = -NAN;
  if (*(int *)(param_1 + 0x114) != -1) {
    fVar9 = (float10)FUN_004a7ec0(param_1 + 0x10,param_1 + 0x8a8);
    local_24 = (float)fVar9;
    iVar4 = *(int *)(param_1 + 0x5df4);
    if ((((iVar4 < 0) || (*(int *)(*(int *)(param_1 + 0x714) + 4) <= iVar4)) ||
        (uVar5 = *(uint *)(iVar4 * 0x134 + 0x130 + DAT_01d9dfa0) >> 0xc & 0xf,
        local_24 < *(float *)(&DAT_0080ee20 + uVar5 * 8))) ||
       (*(float *)(&DAT_0080ee24 + uVar5 * 8) <= local_24)) {
      return 3;
    }
  }
  uVar5 = (uint)param_2;
  uVar7 = 0;
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x5d68)) {
    puVar6 = (uint *)(param_1 + 0x5a7c);
    do {
      if ((float)*puVar6 == param_2) {
        if (iVar4 != -1) {
          uVar7 = *(undefined4 *)(iVar4 * 0x30 + 0x5a94 + param_1);
        }
        break;
      }
      iVar4 = iVar4 + 1;
      puVar6 = puVar6 + 0xc;
    } while (iVar4 < *(int *)(param_1 + 0x5d68));
  }
  cVar3 = FUN_004b5d90(param_2,uVar7);
  if (cVar3 == '\0') {
    return 0;
  }
  local_34 = 0.0;
  iVar4 = (uVar5 & 0xf) * 0x6200 + *(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar5 >> 4) * 4);
  local_20 = *(float *)(iVar4 + 0x40) - *(float *)(param_1 + 0x40);
  local_1c = *(float *)(iVar4 + 0x44) - *(float *)(param_1 + 0x44);
  local_18 = *(float *)(iVar4 + 0x48) - *(float *)(param_1 + 0x48);
  param_2 = local_18;
  if (*(char *)(param_1 + 300) != '\0') {
    param_2 = local_18 + 0.6;
  }
  if (*(char *)(iVar4 + 300) != '\0') {
    param_2 = param_2 - 0.6;
  }
  fVar9 = (float10)FUN_0040f340();
  local_2c = (float)fVar9;
  fVar9 = (float10)FUN_004a8b40();
  local_38 = (float)fVar9;
  if (0.1 < local_38) {
    fVar9 = (float10)FUN_004a2030(&local_38,&local_2c,&param_2);
    local_18 = (float)(fVar9 + (float10)local_18);
  }
  local_18 = local_18 * 0.1;
  FUN_0040f340();
  iVar4 = DAT_008b829c;
  piVar1 = (int *)(DAT_008b829c + 4);
  local_28 = 0.0;
  local_24 = (float)FUN_0040f7b0();
  if ((int)local_24 < *piVar1) {
    do {
      fVar2 = local_24;
      iVar8 = ((uint)local_24 & 0xf) * 0x6200 +
              *(int *)(*(int *)(iVar4 + 0x20) + ((uint)local_24 >> 4) * 4);
      if (*(int *)(iVar8 + 0x28) == 0) {
        cVar3 = FUN_004ade60(iVar8);
        if (((cVar3 != '\0') && (*(int *)(iVar8 + 0x30) == 1)) &&
           (*(int *)(iVar8 + 8) != *(int *)(param_1 + 8))) {
          local_10 = *(float *)(iVar8 + 0x40) - *(float *)(param_1 + 0x40);
          local_c = *(float *)(iVar8 + 0x44) - *(float *)(param_1 + 0x44);
          local_8 = *(float *)(iVar8 + 0x48) - *(float *)(param_1 + 0x48);
          param_2 = local_8;
          if (*(char *)(param_1 + 300) != '\0') {
            param_2 = local_8 + 0.6;
          }
          if (*(char *)(iVar8 + 300) != '\0') {
            param_2 = param_2 - 0.6;
          }
          fVar9 = (float10)FUN_0040f340();
          local_30 = (float)fVar9;
          if (0.1 < local_38) {
            fVar9 = (float10)FUN_004a2030(&local_38,&local_30,&param_2);
            local_8 = (float)(fVar9 + (float10)local_8);
          }
          local_8 = local_8 * 0.1;
          param_2 = local_8 * local_18 + local_c * local_1c + local_10 * local_20;
          if (0.2 < param_2) {
            param_2 = 1.0 - param_2 * param_2;
            fVar9 = (float10)FUN_00623ff0();
            param_2 = (float)fVar9;
            fVar9 = (float10)FUN_0040f310();
            fVar10 = (float10)local_30;
            param_2 = (float)((float10)param_2 -
                             ((float10)0.4000000059604645 + fVar9 * (float10)0.4000000059604645) /
                             ((float10)0.20000000298023224 + fVar10));
            if (param_2 < 0.0) {
              param_2 = 0.0;
            }
            if ((float10)local_2c < fVar10) {
              param_2 = (float)((float10)param_2 *
                               ((((fVar10 - (float10)local_2c) + (float10)25.0) *
                                (float10)1.2999999523162842) / (float10)25.0));
            }
            param_2 = (0.3 - param_2) / 0.3;
            if (param_2 < 0.01) {
              param_2 = 0.0;
            }
            param_2 = param_2 * param_2 * param_2 * param_2;
            if ((0.7 < param_2) && (local_34 = param_2 + local_34, local_28 < param_2)) {
              *param_3 = fVar2;
              iVar4 = DAT_008b829c;
              local_28 = param_2;
            }
          }
        }
      }
      FUN_0040f770(&local_24);
    } while ((int)local_24 < *(int *)(iVar4 + 4));
  }
  uVar7 = 2;
  if (local_34 <= 0.9) {
    uVar7 = 1;
  }
  return uVar7;
}


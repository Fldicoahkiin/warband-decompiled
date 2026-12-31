// rglScene::get_lighting_at_point(rglVec3, rglVec3, rglVec3&, rglVec3&, int, float)  Windows 0x507bf0

void __thiscall
FUN_00507bf0(int param_1,float param_2,float param_3,float param_4,undefined4 param_5,float param_6,
            float param_7,float param_8,undefined4 param_9,float *param_10,float *param_11,
            uint param_12,float param_13)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  float10 fVar5;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  int local_bc;
  int local_b8;
  uint local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  int local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_80;
  float local_7c;
  float local_78;
  float local_70;
  float local_6c;
  float local_68;
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  local_dc = 0.0;
  local_d8 = 0.0;
  *param_10 = 0.0;
  local_d4 = 0.0;
  param_10[1] = 0.0;
  param_10[2] = 0.0;
  param_10[3] = local_d0;
  *param_11 = 0.0;
  param_11[1] = 0.0;
  param_11[2] = 0.0;
  param_11[3] = local_d0;
  piVar4 = *(int **)(param_1 + 0xdc);
  local_b8 = param_1;
  if (piVar4 < *(int **)(param_1 + 0xe0)) {
    local_b4 = param_12 & 2;
    do {
      if (((local_b4 == 0) || (*(int *)*piVar4 != 2)) &&
         (((param_12 & 4) == 0 || (*(int *)*piVar4 == 2)))) {
        piVar1 = (int *)*piVar4;
        if (*piVar1 == 2) {
          local_c8 = (float)piVar1[0x11];
          local_c4 = (float)piVar1[0x12];
          local_cc = 1000.0;
          local_c0 = (float)piVar1[0x13];
          local_e0 = param_13;
          local_bc = piVar1[0x14];
        }
        else {
          local_c8 = param_2 - (float)piVar1[9];
          local_c4 = param_3 - (float)piVar1[10];
          local_bc = local_94;
          local_c0 = param_4 - (float)piVar1[0xb];
          local_a0 = local_c8;
          local_9c = local_c4;
          local_98 = local_c0;
          fVar5 = (float10)FUN_0040f340();
          local_cc = (float)fVar5;
          local_e0 = 1.0;
        }
        local_20 = -local_c8;
        local_1c = -local_c4;
        local_18 = -local_c0;
        fVar2 = param_8 * local_18 + local_20 * param_6 + param_7 * local_1c;
        if ((0.0 < fVar2) && ((*piVar1 == 2 || (local_cc < (float)piVar1[0x15])))) {
          local_dc = (float)piVar1[9];
          local_d8 = (float)piVar1[10];
          local_d4 = (float)piVar1[0xb];
          local_d0 = (float)piVar1[0xc];
          if (*piVar1 == 2) {
            local_40 = local_c8 * local_cc;
            local_3c = local_c4 * local_cc;
            local_38 = local_c0 * local_cc;
            local_dc = param_2 - local_40;
            local_d8 = param_3 - local_3c;
            local_d4 = param_4 - local_38;
            local_d0 = local_a4;
            local_b0 = local_dc;
            local_ac = local_d8;
            local_a8 = local_d4;
          }
          else {
            local_e0 = (1.0 / (local_cc * local_cc)) * local_e0;
          }
          if ((param_12 & 1) == 0) {
            local_60 = local_c8 * 0.05;
            local_5c = local_c4 * 0.05;
            local_58 = local_c0 * 0.05;
            local_10 = param_2 - local_60;
            local_c = param_3 - local_5c;
            local_8 = param_4 - local_58;
            iVar3 = FUN_00436040(&local_10,&local_dc,0x43160000,0);
            if (iVar3 == 0) goto LAB_00508090;
          }
          iVar3 = *piVar4;
          if ((*(byte *)(iVar3 + 0x6c) & 1) != 0) {
            local_e0 = local_e0 * 0.5;
          }
          local_68 = fVar2 * 0.9 + 0.1;
          local_88 = local_e0 * local_68;
          local_90 = local_88 * *(float *)(iVar3 + 4);
          local_8c = *(float *)(iVar3 + 8) * local_88;
          local_88 = local_88 * *(float *)(iVar3 + 0xc);
          *param_11 = *param_11 + local_90;
          param_11[1] = local_8c + param_11[1];
          param_11[2] = param_11[2] + local_88;
          iVar3 = *piVar4;
          local_cc = *(float *)(iVar3 + 8) + *(float *)(iVar3 + 4) + *(float *)(iVar3 + 0xc);
          local_80 = local_e0 * local_c8;
          local_7c = local_c4 * local_e0;
          local_78 = local_e0 * local_c0;
          local_70 = local_68 * local_80;
          local_6c = local_7c * local_68;
          local_68 = local_68 * local_78;
          local_50 = local_70 * 0.33;
          local_4c = local_6c * 0.33;
          local_48 = local_68 * 0.33;
          local_30 = local_cc * local_50;
          local_2c = local_4c * local_cc;
          local_28 = local_cc * local_48;
          *param_10 = *param_10 + local_30;
          param_10[1] = local_2c + param_10[1];
          param_10[2] = param_10[2] + local_28;
        }
      }
LAB_00508090:
      piVar4 = piVar4 + 1;
    } while (piVar4 < *(int **)(local_b8 + 0xe0));
  }
  FUN_0040f340();
  return;
}


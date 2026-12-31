// FUN_00784190  Windows 0x784190

void FUN_00784190(float *param_1,float *param_2,int param_3,undefined4 *param_4,float param_5,
                 float param_6)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  float *pfVar10;
  float *local_c4;
  int local_94;
  float local_90 [6];
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  float local_48;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  
  local_c4 = (float *)*param_4;
  iVar2 = *(int *)(param_3 + 0x30);
  iVar3 = *(int *)(param_3 + 0x34);
  param_6 = (1.0 / *(float *)(param_3 + 0x1c)) * param_6;
  local_90[0] = *param_2 - *param_1;
  local_90[1] = param_2[1] - param_1[1];
  local_90[2] = param_2[2] - param_1[2];
  local_90[3] = param_2[3] - param_1[3];
  fVar1 = *param_1 - *(float *)(iVar2 + 0x40);
  fVar4 = param_1[1] - *(float *)(iVar2 + 0x44);
  fVar5 = param_1[2] - *(float *)(iVar2 + 0x48);
  fVar6 = *param_2 - *(float *)(iVar3 + 0x40);
  fVar7 = param_2[1] - *(float *)(iVar3 + 0x44);
  fVar8 = param_2[2] - *(float *)(iVar3 + 0x48);
  FUN_00686110((float *)(iVar2 + 0x50),iVar2 + 0x20);
  FUN_00686110(iVar3 + 0x50,iVar3 + 0x20);
  pfVar10 = (float *)&DAT_02dad204;
  pfVar9 = local_c4 + 5;
  local_94 = 0;
  local_90[0] = (local_90[0] + param_6 * (fVar7 * local_58 - fVar8 * local_5c)) -
                (fVar4 * local_48 - fVar5 * local_4c) * param_6;
  local_90[1] = ((local_60 * fVar8 - fVar6 * local_58) * param_6 + local_90[1]) -
                (local_50 * fVar5 - fVar1 * local_48) * param_6;
  local_90[2] = ((local_5c * fVar6 - fVar7 * local_60) * param_6 + local_90[2]) -
                (local_4c * fVar1 - fVar4 * local_50) * param_6;
  local_90[3] = (local_90[3] + param_6 * 0.0) - param_6 * 0.0;
  do {
    fVar1 = *(float *)(param_3 + 0x20);
    local_34 = *(float *)(param_3 + 0x1c);
    *local_c4 = pfVar10[-1];
    pfVar9[-4] = *pfVar10;
    pfVar9[-3] = pfVar10[1];
    pfVar9[-2] = pfVar10[2];
    local_70 = *param_1 - *(float *)(iVar2 + 0x40);
    local_6c = param_1[1] - *(float *)(iVar2 + 0x44);
    local_68 = param_1[2] - *(float *)(iVar2 + 0x48);
    local_30 = *param_2 - *(float *)(iVar3 + 0x40);
    local_2c = param_2[1] - *(float *)(iVar3 + 0x44);
    local_28 = param_2[2] - *(float *)(iVar3 + 0x48);
    local_20 = local_6c * pfVar10[1] - local_68 * *pfVar10;
    local_1c = local_68 * pfVar10[-1] - local_70 * pfVar10[1];
    local_18 = local_70 * *pfVar10 - pfVar10[-1] * local_6c;
    local_60 = local_28 * *pfVar10 - local_2c * pfVar10[1];
    local_5c = local_30 * pfVar10[1] - pfVar10[-1] * local_28;
    local_58 = local_2c * pfVar10[-1] - *pfVar10 * local_30;
    pfVar9[-1] = local_1c * *(float *)(iVar2 + 0x60) + local_20 * *(float *)(iVar2 + 0x50) +
                 local_18 * *(float *)(iVar2 + 0x70);
    *pfVar9 = *(float *)(iVar2 + 0x74) * local_18 +
              local_1c * *(float *)(iVar2 + 100) + local_20 * *(float *)(iVar2 + 0x54);
    pfVar9[1] = *(float *)(iVar2 + 0x58) * local_20 + *(float *)(iVar2 + 0x68) * local_1c +
                *(float *)(iVar2 + 0x78) * local_18;
    pfVar9[2] = 0.0;
    pfVar9[3] = local_5c * *(float *)(iVar3 + 0x60) + local_60 * *(float *)(iVar3 + 0x50) +
                local_58 * *(float *)(iVar3 + 0x70);
    pfVar9[4] = *(float *)(iVar3 + 0x74) * local_58 +
                local_5c * *(float *)(iVar3 + 100) + local_60 * *(float *)(iVar3 + 0x54);
    pfVar9[5] = *(float *)(iVar3 + 0x58) * local_60 + *(float *)(iVar3 + 0x68) * local_5c +
                *(float *)(iVar3 + 0x78) * local_58;
    pfVar9[6] = 0.0;
    local_78 = pfVar9[4] * pfVar9[4] * *(float *)(iVar3 + 0x34) +
               *(float *)(iVar2 + 0x34) * *pfVar9 * *pfVar9 +
               pfVar9[3] * pfVar9[3] * *(float *)(iVar3 + 0x30) +
               *(float *)(iVar2 + 0x30) * pfVar9[-1] * pfVar9[-1] +
               *(float *)(iVar3 + 0x38) * pfVar9[5] * pfVar9[5] +
               pfVar9[1] * pfVar9[1] * *(float *)(iVar2 + 0x38) +
               *(float *)(iVar3 + 0x3c) + *(float *)(iVar2 + 0x3c) + 1.1920929e-07;
    pfVar9[6] = local_78;
    pfVar9[2] = fVar1 / local_78;
    local_50 = *param_2 - *param_1;
    local_4c = param_2[1] - param_1[1];
    local_48 = param_2[2] - param_1[2];
    local_74 = (param_2[2] - param_1[2]) * pfVar10[1] +
               (*param_2 - *param_1) * pfVar10[-1] + (param_2[1] - param_1[1]) * *pfVar10;
    pfVar9[-2] = local_74 * local_34;
    pfVar9[-2] = local_90[local_94] * *(float *)(param_3 + 0x1c);
    if (param_5 == 3.40282e+38) {
      *local_c4 = *local_c4 + 1.1920929e-07;
      *(undefined1 *)local_c4 = 5;
    }
    else {
      *local_c4 = *local_c4 + 1.1920929e-07;
      *(undefined1 *)local_c4 = 6;
      pfVar9[6] = param_5;
    }
    local_c4 = local_c4 + 0xc;
    local_94 = local_94 + 1;
    pfVar9 = pfVar9 + 0xc;
    pfVar10 = pfVar10 + 4;
  } while (local_94 < 3);
  *param_4 = local_c4;
  return;
}


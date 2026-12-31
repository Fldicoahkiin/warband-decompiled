// FUN_00785070  Windows 0x785070

void __thiscall FUN_00785070(int param_1,int param_2,int param_3,int param_4,undefined4 *param_5)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float *pfVar10;
  float *pfVar11;
  float *local_c4;
  int local_a4;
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
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  
  local_38 = *(float *)(param_1 + 4);
  iVar2 = *(int *)(param_2 + 0x30);
  iVar3 = *(int *)(param_2 + 0x34);
  local_c4 = (float *)*param_5;
  fVar1 = (1.0 / *(float *)(param_2 + 0x1c)) *
          *(float *)(&DAT_0084a7a0 + (uint)*(byte *)(param_1 + 3) * 4);
  local_90[0] = *(float *)(param_4 + 0x30) - *(float *)(param_3 + 0x30);
  local_90[1] = *(float *)(param_4 + 0x34) - *(float *)(param_3 + 0x34);
  local_90[2] = *(float *)(param_4 + 0x38) - *(float *)(param_3 + 0x38);
  local_90[3] = *(float *)(param_4 + 0x3c) - *(float *)(param_3 + 0x3c);
  fVar4 = *(float *)(param_3 + 0x30) - *(float *)(iVar2 + 0x40);
  fVar5 = *(float *)(param_3 + 0x34) - *(float *)(iVar2 + 0x44);
  fVar6 = *(float *)(param_3 + 0x38) - *(float *)(iVar2 + 0x48);
  fVar7 = *(float *)(param_4 + 0x30) - *(float *)(iVar3 + 0x40);
  fVar8 = *(float *)(param_4 + 0x34) - *(float *)(iVar3 + 0x44);
  fVar9 = *(float *)(param_4 + 0x38) - *(float *)(iVar3 + 0x48);
  FUN_00686110((float *)(iVar2 + 0x50),iVar2 + 0x20);
  FUN_00686110(iVar3 + 0x50,iVar3 + 0x20);
  pfVar11 = (float *)&DAT_02dad204;
  pfVar10 = local_c4 + 5;
  local_a4 = 0;
  local_90[0] = (local_90[0] + fVar1 * (fVar8 * local_58 - fVar9 * local_5c)) -
                (fVar5 * local_48 - fVar6 * local_4c) * fVar1;
  local_90[1] = ((local_60 * fVar9 - fVar7 * local_58) * fVar1 + local_90[1]) -
                (local_50 * fVar6 - fVar4 * local_48) * fVar1;
  local_90[2] = ((local_5c * fVar7 - fVar8 * local_60) * fVar1 + local_90[2]) -
                (local_4c * fVar4 - fVar5 * local_50) * fVar1;
  local_90[3] = (local_90[3] + fVar1 * 0.0) - fVar1 * 0.0;
  do {
    fVar1 = *(float *)(param_2 + 0x20);
    local_34 = *(float *)(param_2 + 0x1c);
    *local_c4 = pfVar11[-1];
    pfVar10[-4] = *pfVar11;
    pfVar10[-3] = pfVar11[1];
    pfVar10[-2] = pfVar11[2];
    local_70 = *(float *)(param_3 + 0x30) - *(float *)(iVar2 + 0x40);
    local_6c = *(float *)(param_3 + 0x34) - *(float *)(iVar2 + 0x44);
    local_68 = *(float *)(param_3 + 0x38) - *(float *)(iVar2 + 0x48);
    local_30 = *(float *)(param_4 + 0x30) - *(float *)(iVar3 + 0x40);
    local_2c = *(float *)(param_4 + 0x34) - *(float *)(iVar3 + 0x44);
    local_28 = *(float *)(param_4 + 0x38) - *(float *)(iVar3 + 0x48);
    local_20 = local_6c * pfVar11[1] - local_68 * *pfVar11;
    local_1c = pfVar11[-1] * local_68 - local_70 * pfVar11[1];
    local_18 = *pfVar11 * local_70 - local_6c * pfVar11[-1];
    local_60 = local_28 * *pfVar11 - local_2c * pfVar11[1];
    local_5c = local_30 * pfVar11[1] - pfVar11[-1] * local_28;
    local_58 = local_2c * pfVar11[-1] - *pfVar11 * local_30;
    pfVar10[-1] = local_18 * *(float *)(iVar2 + 0x70) +
                  local_1c * *(float *)(iVar2 + 0x60) + local_20 * *(float *)(iVar2 + 0x50);
    *pfVar10 = local_18 * *(float *)(iVar2 + 0x74) +
               *(float *)(iVar2 + 0x54) * local_20 + *(float *)(iVar2 + 100) * local_1c;
    pfVar10[1] = local_18 * *(float *)(iVar2 + 0x78) +
                 local_1c * *(float *)(iVar2 + 0x68) + *(float *)(iVar2 + 0x58) * local_20;
    pfVar10[2] = 0.0;
    pfVar10[3] = local_58 * *(float *)(iVar3 + 0x70) +
                 local_5c * *(float *)(iVar3 + 0x60) + local_60 * *(float *)(iVar3 + 0x50);
    pfVar10[4] = local_58 * *(float *)(iVar3 + 0x74) +
                 *(float *)(iVar3 + 0x54) * local_60 + local_5c * *(float *)(iVar3 + 100);
    pfVar10[5] = local_58 * *(float *)(iVar3 + 0x78) +
                 local_5c * *(float *)(iVar3 + 0x68) + *(float *)(iVar3 + 0x58) * local_60;
    pfVar10[6] = 0.0;
    local_74 = pfVar10[4] * pfVar10[4] * *(float *)(iVar3 + 0x34) +
               *pfVar10 * *pfVar10 * *(float *)(iVar2 + 0x34) +
               *(float *)(iVar3 + 0x30) * pfVar10[3] * pfVar10[3] +
               *(float *)(iVar2 + 0x30) * pfVar10[-1] * pfVar10[-1] +
               pfVar10[5] * pfVar10[5] * *(float *)(iVar3 + 0x38) +
               pfVar10[1] * pfVar10[1] * *(float *)(iVar2 + 0x38) +
               *(float *)(iVar3 + 0x3c) + *(float *)(iVar2 + 0x3c) + 1.1920929e-07;
    pfVar10[6] = local_74;
    pfVar10[2] = fVar1 / local_74;
    local_50 = *(float *)(param_4 + 0x30) - *(float *)(param_3 + 0x30);
    local_4c = *(float *)(param_4 + 0x34) - *(float *)(param_3 + 0x34);
    local_48 = *(float *)(param_4 + 0x38) - *(float *)(param_3 + 0x38);
    local_78 = pfVar11[1] * local_48 + local_4c * *pfVar11 + pfVar11[-1] * local_50;
    pfVar10[-2] = local_78 * local_34;
    pfVar10[-2] = local_90[local_a4] * *(float *)(param_2 + 0x1c);
    if (local_38 == 3.40282e+38) {
      *local_c4 = *local_c4 + 1.1920929e-07;
      *(undefined1 *)local_c4 = 5;
    }
    else {
      *local_c4 = *local_c4 + 1.1920929e-07;
      *(undefined1 *)local_c4 = 6;
      pfVar10[6] = local_38;
    }
    local_c4 = local_c4 + 0xc;
    local_a4 = local_a4 + 1;
    pfVar10 = pfVar10 + 0xc;
    pfVar11 = pfVar11 + 4;
  } while (local_a4 < 3);
  *param_5 = local_c4;
  return;
}


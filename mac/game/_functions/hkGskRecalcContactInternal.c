// _hkGskRecalcContactInternal  macOS 0x100786740

void FUN_100786740(float *param_1,float *param_2,int param_3,uint param_4,float *param_5,
                  float *param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 local_78;
  undefined8 uStack_70;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  param_4 = param_3 << 3 | param_4;
  if (0x18 < (int)param_4) {
    if (param_4 != 0x19) {
      return;
    }
    pfVar4 = param_1;
    param_1 = param_2;
switchD_10078678c_caseD_b:
    fVar8 = pfVar4[8] - pfVar4[4];
    fVar9 = pfVar4[9] - pfVar4[5];
    fVar10 = pfVar4[2] - pfVar4[10];
    fVar6 = pfVar4[10] - pfVar4[6];
    fVar11 = *pfVar4 - pfVar4[8];
    fVar5 = pfVar4[1] - pfVar4[9];
    fVar7 = fVar9 * fVar10 - fVar6 * fVar5;
    fVar6 = fVar6 * fVar11 - fVar10 * fVar8;
    fVar5 = fVar5 * fVar8 - fVar11 * fVar9;
    *param_7 = fVar7;
    param_7[1] = fVar6;
    param_7[2] = fVar5;
    param_7[3] = 0.0;
    fVar9 = fVar5 * fVar5 + fVar6 * fVar6 + fVar7 * fVar7;
    fVar8 = 0.0;
    if (0.0 < fVar9) {
      fVar10 = fVar9 * 0.5;
      fVar8 = (float)(0x5f375a86U - ((int)fVar9 >> 1) & (int)fVar9 + 0x7f800000 >> 0x1f);
      fVar8 = fVar8 * 1.5 - fVar8 * fVar8 * fVar10 * fVar8;
      fVar8 = fVar8 * 1.5 - fVar8 * fVar8 * fVar10 * fVar8;
      fVar8 = fVar8 * 1.5 - fVar8 * fVar8 * fVar10 * fVar8;
    }
    if ((int)(param_5[2] * fVar5 + param_5[1] * fVar6 + *param_5 * fVar7) < 0) {
      *param_7 = -fVar7;
      param_7[1] = -fVar6;
      param_7[2] = -fVar5;
      param_7[3] = -0.0;
    }
    else {
      *param_7 = fVar7;
    }
    fVar5 = *param_7;
    fVar6 = param_7[1];
    fVar7 = param_7[2];
    *param_7 = fVar8 * fVar5;
    param_7[1] = fVar8 * fVar6;
    param_7[2] = fVar8 * fVar7;
    param_7[3] = fVar8 * param_7[3];
    fVar5 = fVar8 * fVar7 * (param_1[2] - pfVar4[2]) +
            fVar8 * fVar6 * (param_1[1] - pfVar4[1]) + (*param_1 - *pfVar4) * fVar8 * fVar5;
    uVar3 = *(undefined8 *)(param_1 + 2);
    *(undefined8 *)param_6 = *(undefined8 *)param_1;
    *(undefined8 *)(param_6 + 2) = uVar3;
    if (param_4 == 0xb) {
      param_7[3] = fVar5;
      return;
    }
LAB_100786abf:
    *param_6 = *param_6 - *param_7 * fVar5;
    param_6[1] = param_6[1] - param_7[1] * fVar5;
    param_6[2] = param_6[2] - param_7[2] * fVar5;
    param_6[3] = param_6[3] - param_7[3] * fVar5;
    param_7[3] = -fVar5;
    return;
  }
  pfVar4 = param_2;
  switch(param_4) {
  case 9:
    fVar7 = *param_1 - *param_2;
    *param_7 = fVar7;
    fVar8 = param_1[1] - param_2[1];
    param_7[1] = fVar8;
    fVar5 = param_1[2] - param_2[2];
    param_7[2] = fVar5;
    param_7[3] = param_1[3] - param_2[3];
    fVar6 = param_5[2] * fVar5 + param_5[1] * fVar8 + *param_5 * fVar7;
    fVar5 = fVar5 * fVar5 + fVar8 * fVar8 + fVar7 * fVar7;
    if (fVar5 <= fVar6 * 1000.0) {
      fVar6 = 0.0;
      if (0.0 < fVar5) {
        fVar7 = fVar5 * 0.5;
        fVar6 = (float)(0x5f375a86U - ((int)fVar5 >> 1) & (int)fVar5 + 0x7f800000 >> 0x1f);
        fVar6 = fVar6 * 1.5 - fVar6 * fVar6 * fVar7 * fVar6;
        fVar6 = fVar6 * 1.5 - fVar6 * fVar6 * fVar7 * fVar6;
        fVar6 = fVar6 * 1.5 - fVar6 * fVar6 * fVar7 * fVar6;
      }
      *param_7 = fVar6 * *param_7;
      param_7[1] = fVar6 * param_7[1];
      param_7[2] = fVar6 * param_7[2];
      param_7[3] = fVar6 * param_7[3];
      fVar6 = fVar5 * fVar6;
    }
    else {
      uVar3 = *(undefined8 *)(param_5 + 2);
      *(undefined8 *)param_7 = *(undefined8 *)param_5;
      *(undefined8 *)(param_7 + 2) = uVar3;
    }
    param_7[3] = fVar6;
    break;
  case 10:
    fVar5 = *param_1;
    fVar6 = param_1[1];
    fVar7 = *param_2;
    fVar8 = param_2[1];
    fVar9 = param_1[2];
    fVar10 = param_2[2];
    uVar3 = *(undefined8 *)(param_5 + 2);
    *(undefined8 *)param_7 = *(undefined8 *)param_5;
    *(undefined8 *)(param_7 + 2) = uVar3;
    param_7[3] = (fVar9 - fVar10) * param_7[2] +
                 (fVar6 - fVar8) * param_7[1] + (fVar5 - fVar7) * *param_7;
    break;
  case 0xb:
    goto switchD_10078678c_caseD_b;
  default:
    goto switchD_10078678c_caseD_c;
  case 0x11:
    fVar5 = *param_2;
    fVar6 = param_2[1];
    fVar7 = *param_1;
    fVar8 = param_1[1];
    fVar9 = param_2[2];
    fVar10 = param_1[2];
    uVar3 = *(undefined8 *)(param_5 + 2);
    *(undefined8 *)param_7 = *(undefined8 *)param_5;
    *(undefined8 *)(param_7 + 2) = uVar3;
    fVar5 = (fVar9 - fVar10) * param_7[2] +
            (fVar6 - fVar8) * param_7[1] + (fVar5 - fVar7) * *param_7;
    uVar3 = *(undefined8 *)(param_2 + 2);
    *(undefined8 *)param_6 = *(undefined8 *)param_2;
    *(undefined8 *)(param_6 + 2) = uVar3;
    goto LAB_100786abf;
  case 0x12:
    local_38 = param_1[4] - *param_1;
    fStack_34 = param_1[5] - param_1[1];
    fStack_30 = param_1[6] - param_1[2];
    fStack_2c = param_1[7] - param_1[3];
    local_48 = param_2[4] - *param_2;
    fStack_44 = param_2[5] - param_2[1];
    fStack_40 = param_2[6] - param_2[2];
    fStack_3c = param_2[7] - param_2[3];
    FUN_100808890(param_1,&local_38,param_2,&local_48,&local_78);
    fVar8 = fStack_34 * fStack_40 - fStack_30 * fStack_44;
    fVar6 = fStack_30 * local_48 - fStack_40 * local_38;
    fVar7 = fStack_44 * local_38 - fStack_34 * local_48;
    *param_7 = fVar8;
    param_7[1] = fVar6;
    param_7[2] = fVar7;
    param_7[3] = 0.0;
    fVar5 = fStack_40 * fStack_40 + fStack_30 * fStack_30 +
            fStack_44 * fStack_44 + fStack_34 * fStack_34 +
            local_48 * local_48 + local_38 * local_38;
    if ((fVar7 * fVar7 + fVar6 * fVar6 + fVar8 * fVar8) * 0.001 <= fVar5 * fVar5) {
      uVar3 = *(undefined8 *)(param_5 + 2);
      *(undefined8 *)param_7 = *(undefined8 *)param_5;
      *(undefined8 *)(param_7 + 2) = uVar3;
      fVar5 = *param_7;
      fVar6 = param_7[1];
      fVar7 = param_7[2];
    }
    else {
      if ((int)(param_5[2] * fVar7 + param_5[1] * fVar6 + *param_5 * fVar8) < 0) {
        fVar8 = -fVar8;
        *param_7 = fVar8;
        fVar6 = -fVar6;
        param_7[1] = fVar6;
        fVar7 = -fVar7;
        param_7[2] = fVar7;
        param_7[3] = -0.0;
      }
      else {
        *param_7 = fVar8;
      }
      fVar5 = fVar7 * fVar7 + fVar6 * fVar6 + fVar8 * fVar8;
      fVar8 = 0.0;
      if (0.0 < fVar5) {
        fVar6 = fVar5 * 0.5;
        fVar5 = (float)(0x5f375a86U - ((int)fVar5 >> 1) & (int)fVar5 + 0x7f800000 >> 0x1f);
        fVar5 = fVar5 * 1.5 - fVar5 * fVar5 * fVar6 * fVar5;
        fVar5 = fVar5 * 1.5 - fVar5 * fVar5 * fVar6 * fVar5;
        fVar8 = fVar5 * 1.5 - fVar5 * fVar5 * fVar6 * fVar5;
      }
      fVar5 = fVar8 * *param_7;
      fVar6 = fVar8 * param_7[1];
      fVar7 = fVar8 * param_7[2];
      *param_7 = fVar5;
      param_7[1] = fVar6;
      param_7[2] = fVar7;
      param_7[3] = fVar8 * param_7[3];
    }
    fVar8 = *param_1;
    fVar9 = param_1[1];
    fVar10 = *param_2;
    fVar11 = param_2[1];
    fVar1 = param_1[2];
    fVar2 = param_2[2];
    *(undefined8 *)param_6 = local_78;
    *(undefined8 *)(param_6 + 2) = uStack_70;
    param_7[3] = (fVar1 - fVar2) * fVar7 + (fVar9 - fVar11) * fVar6 + (fVar8 - fVar10) * fVar5;
    return;
  }
  uVar3 = *(undefined8 *)(param_1 + 2);
  *(undefined8 *)param_6 = *(undefined8 *)param_1;
  *(undefined8 *)(param_6 + 2) = uVar3;
switchD_10078678c_caseD_c:
  return;
}


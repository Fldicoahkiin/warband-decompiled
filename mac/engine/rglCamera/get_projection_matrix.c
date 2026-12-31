// rglCamera::get_projection_matrix() const  macOS 0x1008fd990

void FUN_1008fd990(float *param_1,char *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar1 = *(float *)(param_2 + 0x108);
  fVar2 = *(float *)(param_2 + 0x10c);
  fVar3 = *(float *)(param_2 + 0x114);
  fVar4 = *(float *)(param_2 + 0x110);
  fVar6 = *(float *)(param_2 + 0x118);
  fVar5 = *(float *)(param_2 + 0x11c);
  if (param_2[1] == '\0') {
    if (*param_2 == '\0') {
      *param_1 = 2.0 / (fVar2 - fVar1);
      param_1[1] = 0.0;
      param_1[2] = 0.0;
      param_1[3] = 0.0;
      param_1[4] = 0.0;
      param_1[5] = 2.0 / (fVar4 - fVar3);
      param_1[6] = 0.0;
      param_1[7] = 0.0;
      param_1[8] = 0.0;
      param_1[9] = 0.0;
      fVar7 = 1.0;
      param_1[8] = 0.0;
      param_1[9] = 0.0;
      param_1[10] = 1.0 / (fVar6 - fVar5);
      param_1[0xb] = 0.0;
      param_1[0xc] = (fVar1 + fVar2) / (fVar1 - fVar2);
      param_1[0xd] = (fVar3 + fVar4) / (fVar3 - fVar4);
      fVar6 = fVar6 / (fVar6 - fVar5);
    }
    else {
      *param_1 = (fVar6 + fVar6) / (fVar2 - fVar1);
      param_1[1] = 0.0;
      param_1[2] = 0.0;
      param_1[3] = 0.0;
      param_1[4] = 0.0;
      param_1[5] = (fVar6 + fVar6) / (fVar4 - fVar3);
      param_1[6] = 0.0;
      param_1[7] = 0.0;
      param_1[8] = (fVar1 + fVar2) / (fVar2 - fVar1);
      param_1[9] = (fVar3 + fVar4) / (fVar4 - fVar3);
      param_1[10] = fVar5 / (fVar6 - fVar5);
      param_1[0xb] = -1.0;
      param_1[0xc] = 0.0;
      param_1[0xd] = 0.0;
      fVar6 = (fVar6 * fVar5) / (fVar6 - fVar5);
      fVar7 = 0.0;
    }
  }
  else if (*param_2 == '\0') {
    *param_1 = 2.0 / (fVar2 - fVar1);
    param_1[1] = 0.0;
    param_1[2] = 0.0;
    param_1[3] = 0.0;
    param_1[4] = 0.0;
    param_1[5] = 2.0 / (fVar4 - fVar3);
    param_1[6] = 0.0;
    param_1[7] = 0.0;
    param_1[8] = 0.0;
    param_1[9] = 0.0;
    fVar7 = 1.0;
    param_1[8] = 0.0;
    param_1[9] = 0.0;
    param_1[10] = 1.0 / (fVar5 - fVar6);
    param_1[0xb] = 0.0;
    param_1[0xc] = (fVar1 + fVar2) / (fVar1 - fVar2);
    param_1[0xd] = (fVar3 + fVar4) / (fVar3 - fVar4);
    fVar6 = fVar6 / (fVar5 - fVar6);
  }
  else {
    *param_1 = (fVar6 + fVar6) / (fVar2 - fVar1);
    param_1[1] = 0.0;
    param_1[2] = 0.0;
    param_1[3] = 0.0;
    param_1[4] = 0.0;
    param_1[5] = (fVar6 + fVar6) / (fVar4 - fVar3);
    param_1[6] = 0.0;
    param_1[7] = 0.0;
    param_1[8] = (fVar1 + fVar2) / (fVar2 - fVar1);
    param_1[9] = (fVar3 + fVar4) / (fVar3 - fVar4);
    param_1[10] = fVar5 / (fVar5 - fVar6);
    param_1[0xb] = -1.0;
    param_1[0xc] = 0.0;
    param_1[0xd] = 0.0;
    fVar6 = (fVar6 * fVar5) / (fVar6 - fVar5);
    fVar7 = 0.0;
  }
  param_1[0xe] = fVar6;
  param_1[0xf] = fVar7;
  return;
}


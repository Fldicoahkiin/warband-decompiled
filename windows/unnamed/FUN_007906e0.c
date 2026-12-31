// FUN_007906e0  Windows 0x7906e0

void __fastcall FUN_007906e0(undefined4 param_1,float *param_2,float *param_3,char param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int in_EAX;
  int unaff_ESI;
  float local_30;
  float local_2c;
  
  fVar1 = *(float *)(in_EAX + 8);
  fVar2 = *param_3;
  fVar3 = param_3[1];
  fVar4 = param_3[2];
  fVar5 = param_3[3];
  fVar7 = *(float *)(in_EAX + 0x10) - *(float *)(in_EAX + 0x40);
  fVar8 = *(float *)(in_EAX + 0x14) - *(float *)(in_EAX + 0x44);
  fVar9 = *(float *)(in_EAX + 0x18) - *(float *)(in_EAX + 0x48);
  fVar10 = *(float *)(in_EAX + 0x1c) - *(float *)(in_EAX + 0x4c);
  local_30 = *(float *)(in_EAX + 0x20) - *(float *)(in_EAX + 0x50);
  local_2c = *(float *)(in_EAX + 0x24) - *(float *)(in_EAX + 0x54);
  fVar11 = *(float *)(in_EAX + 0x28) - *(float *)(in_EAX + 0x58);
  fVar12 = *(float *)(in_EAX + 0x2c) - *(float *)(in_EAX + 0x5c);
  fVar6 = *(float *)(unaff_ESI + 0x30);
  *(float *)(in_EAX + 0x40) = *(float *)(in_EAX + 0x40) + fVar7 * fVar6;
  *(float *)(in_EAX + 0x44) = fVar8 * fVar6 + *(float *)(in_EAX + 0x44);
  *(float *)(in_EAX + 0x48) = fVar9 * fVar6 + *(float *)(in_EAX + 0x48);
  *(float *)(in_EAX + 0x4c) = *(float *)(in_EAX + 0x4c) + fVar10 * fVar6;
  fVar6 = *(float *)(unaff_ESI + 0x30);
  *(float *)(in_EAX + 0x50) = fVar6 * local_30 + *(float *)(in_EAX + 0x50);
  *(float *)(in_EAX + 0x54) = local_2c * fVar6 + *(float *)(in_EAX + 0x54);
  *(float *)(in_EAX + 0x58) = fVar11 * fVar6 + *(float *)(in_EAX + 0x58);
  *(float *)(in_EAX + 0x5c) = *(float *)(in_EAX + 0x5c) + fVar12 * fVar6;
  if (param_4 == '\0') {
    local_30 = *(float *)(in_EAX + 0x50) + local_30;
    local_2c = *(float *)(in_EAX + 0x54) + local_2c;
    fVar11 = fVar11 + *(float *)(in_EAX + 0x58);
    fVar12 = fVar12 + *(float *)(in_EAX + 0x5c);
    fVar7 = *(float *)(in_EAX + 0x40) + fVar7 + fVar1 * fVar2;
    fVar8 = *(float *)(in_EAX + 0x44) + fVar8 + fVar3 * fVar1;
    fVar9 = fVar9 + *(float *)(in_EAX + 0x48) + fVar4 * fVar1;
    fVar10 = *(float *)(in_EAX + 0x4c) + fVar10 + fVar1 * fVar5;
  }
  else {
    *(float *)(in_EAX + 0x40) = *(float *)(in_EAX + 0x40) * *param_2;
    *(float *)(in_EAX + 0x44) = *(float *)(in_EAX + 0x44) * param_2[1];
    *(float *)(in_EAX + 0x48) = *(float *)(in_EAX + 0x48) * param_2[2];
    *(float *)(in_EAX + 0x4c) = *(float *)(in_EAX + 0x4c) * param_2[3];
    *(float *)(in_EAX + 0x50) = *(float *)(in_EAX + 0x50) * *param_2;
    *(float *)(in_EAX + 0x54) = param_2[1] * *(float *)(in_EAX + 0x54);
    *(float *)(in_EAX + 0x58) = param_2[2] * *(float *)(in_EAX + 0x58);
    *(float *)(in_EAX + 0x5c) = param_2[3] * *(float *)(in_EAX + 0x5c);
  }
  *(float *)(in_EAX + 0x10) = fVar7;
  *(float *)(in_EAX + 0x14) = fVar8;
  *(float *)(in_EAX + 0x18) = fVar9;
  *(float *)(in_EAX + 0x1c) = fVar10;
  *(float *)(in_EAX + 0x20) = local_30;
  *(float *)(in_EAX + 0x24) = local_2c;
  *(float *)(in_EAX + 0x28) = fVar11;
  *(float *)(in_EAX + 0x2c) = fVar12;
  return;
}


// FUN_1008d3820  macOS 0x1008d3820

byte FUN_1008d3820(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                  float *param_6)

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
  float fVar13;
  float fVar14;
  float fVar15;
  
  fVar15 = *param_6;
  fVar7 = *param_1;
  fVar12 = param_1[8];
  fVar13 = (*param_2 - fVar7) * fVar12;
  fVar2 = (param_2[4] - fVar7) * fVar12;
  fVar1 = fVar15;
  fVar14 = 0.0;
  if (fVar13 <= fVar2) {
    if (0.0 <= fVar13) {
      fVar14 = fVar13;
    }
    if (fVar2 <= fVar15) {
      fVar1 = fVar2;
    }
  }
  else {
    if (0.0 <= fVar2) {
      fVar14 = fVar2;
    }
    if (fVar13 <= fVar15) {
      fVar1 = fVar13;
    }
  }
  fVar2 = param_1[1];
  fVar13 = param_1[9];
  fVar3 = (param_2[1] - fVar2) * fVar13;
  fVar8 = (param_2[5] - fVar2) * fVar13;
  if (fVar3 <= fVar8) {
    if (fVar14 <= fVar3) {
      fVar14 = fVar3;
    }
    if (fVar8 <= fVar1) {
      fVar1 = fVar8;
    }
  }
  else {
    if (fVar14 <= fVar8) {
      fVar14 = fVar8;
    }
    if (fVar3 <= fVar1) {
      fVar1 = fVar3;
    }
  }
  fVar3 = param_1[2];
  fVar8 = param_1[10];
  fVar4 = (param_2[2] - fVar3) * fVar8;
  fVar9 = (param_2[6] - fVar3) * fVar8;
  if (fVar4 <= fVar9) {
    if (fVar14 <= fVar4) {
      fVar14 = fVar4;
    }
    if (fVar9 <= fVar1) {
      fVar1 = fVar9;
    }
  }
  else {
    if (fVar14 <= fVar9) {
      fVar14 = fVar9;
    }
    if (fVar4 <= fVar1) {
      fVar1 = fVar4;
    }
  }
  fVar5 = (*param_3 - fVar7) * fVar12;
  fVar10 = (param_3[4] - fVar7) * fVar12;
  fVar4 = fVar15;
  fVar9 = 0.0;
  if (fVar5 <= fVar10) {
    if (0.0 <= fVar5) {
      fVar9 = fVar5;
    }
    if (fVar10 <= fVar15) {
      fVar4 = fVar10;
    }
  }
  else {
    if (0.0 <= fVar10) {
      fVar9 = fVar10;
    }
    if (fVar5 <= fVar15) {
      fVar4 = fVar5;
    }
  }
  fVar5 = (param_3[1] - fVar2) * fVar13;
  fVar10 = (param_3[5] - fVar2) * fVar13;
  if (fVar5 <= fVar10) {
    if (fVar9 <= fVar5) {
      fVar9 = fVar5;
    }
    if (fVar10 <= fVar4) {
      fVar4 = fVar10;
    }
  }
  else {
    if (fVar9 <= fVar10) {
      fVar9 = fVar10;
    }
    if (fVar5 <= fVar4) {
      fVar4 = fVar5;
    }
  }
  fVar5 = (param_3[2] - fVar3) * fVar8;
  fVar10 = (param_3[6] - fVar3) * fVar8;
  if (fVar5 <= fVar10) {
    if (fVar9 <= fVar5) {
      fVar9 = fVar5;
    }
    if (fVar10 <= fVar4) {
      fVar4 = fVar10;
    }
  }
  else {
    if (fVar9 <= fVar10) {
      fVar9 = fVar10;
    }
    if (fVar5 <= fVar4) {
      fVar4 = fVar5;
    }
  }
  fVar6 = (*param_4 - fVar7) * fVar12;
  fVar11 = (param_4[4] - fVar7) * fVar12;
  fVar5 = fVar15;
  fVar10 = 0.0;
  if (fVar6 <= fVar11) {
    if (0.0 <= fVar6) {
      fVar10 = fVar6;
    }
    if (fVar11 <= fVar15) {
      fVar5 = fVar11;
    }
  }
  else {
    if (0.0 <= fVar11) {
      fVar10 = fVar11;
    }
    if (fVar6 <= fVar15) {
      fVar5 = fVar6;
    }
  }
  fVar6 = (param_4[1] - fVar2) * fVar13;
  fVar11 = (param_4[5] - fVar2) * fVar13;
  if (fVar6 <= fVar11) {
    if (fVar10 <= fVar6) {
      fVar10 = fVar6;
    }
    if (fVar11 <= fVar5) {
      fVar5 = fVar11;
    }
  }
  else {
    if (fVar10 <= fVar11) {
      fVar10 = fVar11;
    }
    if (fVar6 <= fVar5) {
      fVar5 = fVar6;
    }
  }
  fVar6 = (param_4[2] - fVar3) * fVar8;
  fVar11 = (param_4[6] - fVar3) * fVar8;
  if (fVar6 <= fVar11) {
    if (fVar10 <= fVar6) {
      fVar10 = fVar6;
    }
    if (fVar11 <= fVar5) {
      fVar5 = fVar11;
    }
  }
  else {
    if (fVar10 <= fVar11) {
      fVar10 = fVar11;
    }
    if (fVar6 <= fVar5) {
      fVar5 = fVar6;
    }
  }
  fVar6 = (*param_5 - fVar7) * fVar12;
  fVar12 = (param_5[4] - fVar7) * fVar12;
  fVar7 = 0.0;
  if (fVar6 <= fVar12) {
    if (0.0 <= fVar6) {
      fVar7 = fVar6;
    }
    if (fVar12 <= fVar15) {
      fVar15 = fVar12;
    }
  }
  else {
    if (0.0 <= fVar12) {
      fVar7 = fVar12;
    }
    if (fVar6 <= fVar15) {
      fVar15 = fVar6;
    }
  }
  fVar12 = (param_5[1] - fVar2) * fVar13;
  fVar13 = (param_5[5] - fVar2) * fVar13;
  if (fVar12 <= fVar13) {
    if (fVar7 <= fVar12) {
      fVar7 = fVar12;
    }
    if (fVar13 <= fVar15) {
      fVar15 = fVar13;
    }
  }
  else {
    if (fVar7 <= fVar13) {
      fVar7 = fVar13;
    }
    if (fVar12 <= fVar15) {
      fVar15 = fVar12;
    }
  }
  fVar12 = (param_5[2] - fVar3) * fVar8;
  fVar8 = (param_5[6] - fVar3) * fVar8;
  if (fVar12 <= fVar8) {
    if (fVar7 <= fVar12) {
      fVar7 = fVar12;
    }
    if (fVar8 <= fVar15) {
      fVar15 = fVar8;
    }
  }
  else {
    if (fVar7 <= fVar8) {
      fVar7 = fVar8;
    }
    if (fVar12 <= fVar15) {
      fVar15 = fVar12;
    }
  }
  return (fVar9 <= fVar4) * '\x02' | fVar14 <= fVar1 | (fVar10 <= fVar5) << 2 |
         (fVar7 <= fVar15) << 3;
}


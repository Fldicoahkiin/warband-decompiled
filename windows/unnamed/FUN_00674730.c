// FUN_00674730  Windows 0x674730

void __thiscall FUN_00674730(int param_1,float *param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  byte bVar9;
  int iVar10;
  byte bVar11;
  uint uVar12;
  uint uVar13;
  float *pfVar14;
  byte bVar15;
  float *local_74;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  
  local_50 = -3.40282e+38;
  local_4c = -3.40282e+38;
  local_48 = -3.40282e+38;
  iVar10 = *(int *)(param_1 + 0x44) * 4;
  local_44 = -3.40282e+38;
  local_74 = *(float **)(param_1 + 0x40);
  uVar13 = 0;
  if (iVar10 < 1) {
LAB_006749eb:
    iVar10 = (uVar13 >> 2) * 0x30 + *(int *)(param_1 + 0x40);
    uVar12 = uVar13 & 3;
    *param_3 = *(undefined4 *)(iVar10 + uVar12 * 4);
    param_3[1] = *(undefined4 *)(iVar10 + 0x10 + uVar12 * 4);
    uVar4 = *(undefined4 *)(iVar10 + 0x20 + uVar12 * 4);
    param_3[3] = uVar13 | 0x3f000000;
    param_3[2] = uVar4;
    return;
  }
  fVar1 = *param_2;
  pfVar14 = local_74 + 6;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  uVar12 = 3;
  do {
    bVar9 = 8;
    fVar5 = pfVar14[2] * fVar3 + pfVar14[-2] * fVar2 + fVar1 * *local_74;
    fVar6 = pfVar14[3] * fVar3 + pfVar14[-1] * fVar2 + pfVar14[-5] * fVar1;
    fVar7 = pfVar14[4] * fVar3 + fVar2 * *pfVar14 + pfVar14[-4] * fVar1;
    fVar8 = fVar3 * pfVar14[5] + pfVar14[1] * fVar2 + pfVar14[-3] * fVar1;
    if (fVar5 <= local_50) {
      bVar9 = 0;
    }
    if (fVar6 <= local_4c) {
      bVar11 = 0;
    }
    else {
      bVar11 = 4;
    }
    if (fVar7 <= local_48) {
      bVar15 = 0;
    }
    else {
      bVar15 = 2;
    }
    bVar9 = local_44 < fVar8 | bVar15 | bVar11 | bVar9;
    if (bVar9 == 0) goto LAB_006749cb;
    uVar13 = uVar12;
    switch(bVar9) {
    case 1:
LAB_0067491b:
      fVar7 = fVar8;
      break;
    case 2:
      uVar13 = uVar12 - 1;
      break;
    default:
      if (fVar5 <= fVar6) goto LAB_00674988;
      goto LAB_0067494f;
    case 4:
      uVar13 = uVar12 - 2;
      goto LAB_0067491f;
    case 7:
LAB_00674988:
      if (fVar6 <= fVar7) {
        if (fVar7 <= fVar8) goto LAB_0067491b;
        uVar13 = uVar12 - 1;
        fVar6 = fVar7;
      }
      else {
        if (fVar6 <= fVar8) goto LAB_0067491b;
        uVar13 = uVar12 - 2;
      }
      goto LAB_0067491f;
    case 8:
      uVar13 = uVar12 - 3;
      fVar7 = fVar5;
      break;
    case 0xb:
LAB_0067494f:
      if (fVar5 <= fVar7) {
        if (fVar7 <= fVar8) goto LAB_0067496c;
        uVar13 = uVar12 - 1;
      }
      else {
        if (fVar5 <= fVar8) {
LAB_0067496c:
          fVar6 = fVar8;
          goto LAB_0067491f;
        }
        uVar13 = uVar12 - 3;
        fVar7 = fVar5;
      }
    }
    fVar6 = fVar7;
LAB_0067491f:
    local_50 = fVar6;
    local_4c = fVar6;
    local_48 = fVar6;
    local_44 = fVar6;
LAB_006749cb:
    local_74 = local_74 + 0xc;
    pfVar14 = pfVar14 + 0xc;
    if (iVar10 <= (int)(uVar12 + 1)) goto LAB_006749eb;
    uVar12 = uVar12 + 4;
  } while( true );
}


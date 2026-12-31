// FUN_00787320  Windows 0x787320

void __fastcall FUN_00787320(int param_1,int param_2,int param_3,int param_4,undefined4 *param_5)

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
  int iVar13;
  int iVar14;
  float *pfVar15;
  float fVar16;
  float10 fVar17;
  float10 fVar18;
  float local_158;
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  float local_48;
  
  fVar1 = *(float *)(param_2 + 0x30);
  fVar2 = *(float *)(param_2 + 0x34);
  fVar3 = *(float *)(param_2 + 0x38);
  fVar4 = *(float *)(param_2 + 0x3c);
  fVar5 = *(float *)(param_1 + 0x30);
  fVar6 = *(float *)(param_1 + 0x34);
  fVar7 = *(float *)(param_1 + 0x38);
  fVar8 = *(float *)(param_1 + 0x3c);
  iVar13 = *(int *)(param_4 + 0x30);
  iVar14 = *(int *)(param_4 + 0x34);
  fVar9 = *(float *)(param_3 + 0x1c);
  fVar10 = *(float *)(param_3 + 0x2c);
  fVar11 = *(float *)(param_3 + 0x30);
  fVar12 = *(float *)(param_3 + 0x34);
  pfVar15 = (float *)*param_5;
  local_60 = *(float *)(param_3 + 0x10) - fVar1;
  local_5c = *(float *)(param_3 + 0x14) - fVar2;
  local_58 = *(float *)(param_3 + 0x18) - fVar3;
  local_50 = fVar5 - *(float *)(param_3 + 0x20);
  local_4c = fVar6 - *(float *)(param_3 + 0x24);
  local_48 = fVar7 - *(float *)(param_3 + 0x28);
  fVar16 = local_58 * local_58 + local_60 * local_60 + local_5c * local_5c;
  if (fVar16 <= 1.1920929e-07) {
    local_60 = DAT_02dad200;
    local_5c = DAT_02dad204;
    local_58 = DAT_02dad208;
    fVar4 = DAT_02dad20c;
  }
  else {
    if (fVar16 == 0.0) {
      local_158 = 0.0;
    }
    else {
      fVar17 = (float10)FUN_00623ff0();
      local_158 = 1.0 / (float)fVar17;
    }
    local_60 = local_158 * local_60;
    local_5c = local_5c * local_158;
    local_58 = local_58 * local_158;
    fVar4 = local_158 * (fVar9 - fVar4);
  }
  fVar9 = 0.0;
  fVar16 = local_48 * local_48 + local_50 * local_50 + local_4c * local_4c;
  if (fVar16 <= 1.1920929e-07) {
    local_50 = -DAT_02dad200;
    local_4c = -DAT_02dad204;
    local_48 = -DAT_02dad208;
    fVar9 = -DAT_02dad20c;
  }
  else {
    if (fVar16 != 0.0) {
      fVar17 = (float10)FUN_00623ff0();
      fVar9 = 1.0 / (float)fVar17;
    }
    local_50 = fVar9 * local_50;
    local_4c = local_4c * fVar9;
    local_48 = local_48 * fVar9;
    fVar9 = fVar9 * (fVar8 - fVar10);
  }
  fVar8 = *(float *)(param_4 + 8);
  fVar10 = *(float *)(param_4 + 0x20);
  local_50 = fVar12 * local_50;
  local_4c = local_4c * fVar12;
  local_48 = local_48 * fVar12;
  *pfVar15 = local_60;
  pfVar15[1] = local_5c;
  pfVar15[2] = local_58;
  pfVar15[3] = fVar4;
  pfVar15[4] = local_50;
  pfVar15[5] = local_4c;
  pfVar15[6] = local_48;
  pfVar15[7] = fVar9 * fVar12;
  fVar1 = fVar1 - *(float *)(iVar13 + 0x40);
  fVar2 = fVar2 - *(float *)(iVar13 + 0x44);
  fVar3 = fVar3 - *(float *)(iVar13 + 0x48);
  fVar5 = fVar5 - *(float *)(iVar14 + 0x40);
  fVar6 = fVar6 - *(float *)(iVar14 + 0x44);
  fVar7 = fVar7 - *(float *)(iVar14 + 0x48);
  fVar4 = fVar2 * local_58 - fVar3 * local_5c;
  fVar3 = fVar3 * local_60 - fVar1 * local_58;
  fVar1 = local_5c * fVar1 - fVar2 * local_60;
  fVar9 = local_4c * fVar7 - local_48 * fVar6;
  fVar7 = fVar5 * local_48 - local_50 * fVar7;
  fVar2 = fVar6 * local_50 - fVar5 * local_4c;
  pfVar15[8] = fVar3 * *(float *)(iVar13 + 0x60) + fVar4 * *(float *)(iVar13 + 0x50) +
               fVar1 * *(float *)(iVar13 + 0x70);
  pfVar15[9] = *(float *)(iVar13 + 0x74) * fVar1 +
               *(float *)(iVar13 + 0x54) * fVar4 + *(float *)(iVar13 + 100) * fVar3;
  pfVar15[10] = fVar1 * *(float *)(iVar13 + 0x78) +
                *(float *)(iVar13 + 0x68) * fVar3 + *(float *)(iVar13 + 0x58) * fVar4;
  pfVar15[0xb] = 0.0;
  pfVar15[0xc] = fVar9 * *(float *)(iVar14 + 0x50) + fVar7 * *(float *)(iVar14 + 0x60) +
                 fVar2 * *(float *)(iVar14 + 0x70);
  pfVar15[0xd] = *(float *)(iVar14 + 0x74) * fVar2 +
                 *(float *)(iVar14 + 0x54) * fVar9 + *(float *)(iVar14 + 100) * fVar7;
  pfVar15[0xe] = fVar9 * *(float *)(iVar14 + 0x58) + *(float *)(iVar14 + 0x68) * fVar7 +
                 *(float *)(iVar14 + 0x78) * fVar2;
  pfVar15[0xf] = 0.0;
  pfVar15[0xb] = fVar10 / (fVar12 * fVar12 * *(float *)(iVar14 + 0x3c) + *(float *)(iVar13 + 0x3c) +
                           1.1920929e-07 +
                          *(float *)(iVar14 + 0x34) * pfVar15[0xd] * pfVar15[0xd] +
                          *(float *)(iVar13 + 0x34) * pfVar15[9] * pfVar15[9] +
                          *(float *)(iVar14 + 0x30) * pfVar15[0xc] * pfVar15[0xc] +
                          pfVar15[8] * pfVar15[8] * *(float *)(iVar13 + 0x30) +
                          *(float *)(iVar14 + 0x38) * pfVar15[0xe] * pfVar15[0xe] +
                          *(float *)(iVar13 + 0x38) * pfVar15[10] * pfVar15[10]);
  fVar17 = (float10)FUN_00623ff0();
  fVar18 = (float10)FUN_00623ff0();
  *param_5 = pfVar15 + 0x10;
  pfVar15[3] = (((float)fVar18 + (float)fVar17 * fVar12) - fVar11) * fVar8;
  *pfVar15 = *pfVar15 + 1.1920929e-07;
  *(undefined1 *)pfVar15 = 0xb;
  return;
}


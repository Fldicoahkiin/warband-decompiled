// FUN_00786c50  Windows 0x786c50

void FUN_00786c50(int param_1,undefined4 *param_2)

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
  float *unaff_EDI;
  float10 fVar16;
  float10 fVar17;
  float local_b0;
  float local_70;
  float local_6c;
  float local_68;
  float local_60;
  float local_5c;
  float local_58;
  
  local_70 = unaff_EDI[8] - *unaff_EDI;
  iVar13 = *(int *)(param_1 + 0x34);
  iVar14 = *(int *)(param_1 + 0x30);
  local_6c = unaff_EDI[9] - unaff_EDI[1];
  pfVar15 = (float *)*param_2;
  local_68 = unaff_EDI[10] - unaff_EDI[2];
  fVar1 = unaff_EDI[0xb];
  fVar2 = unaff_EDI[3];
  local_60 = unaff_EDI[4] - unaff_EDI[0xc];
  local_5c = unaff_EDI[5] - unaff_EDI[0xd];
  local_58 = unaff_EDI[6] - unaff_EDI[0xe];
  fVar3 = unaff_EDI[7];
  fVar4 = unaff_EDI[0xf];
  fVar5 = local_68 * local_68 + local_70 * local_70 + local_6c * local_6c;
  if (fVar5 <= 1.1920929e-07) {
    local_70 = DAT_02dad200;
    local_6c = DAT_02dad204;
    local_68 = DAT_02dad208;
    fVar1 = DAT_02dad20c;
  }
  else {
    if (fVar5 == 0.0) {
      local_b0 = 0.0;
    }
    else {
      fVar16 = (float10)FUN_00623ff0();
      local_b0 = 1.0 / (float)fVar16;
    }
    local_70 = local_b0 * local_70;
    local_6c = local_b0 * local_6c;
    local_68 = local_b0 * local_68;
    fVar1 = local_b0 * (fVar1 - fVar2);
  }
  fVar2 = 0.0;
  fVar5 = local_58 * local_58 + local_5c * local_5c + local_60 * local_60;
  if (fVar5 <= 1.1920929e-07) {
    local_60 = -DAT_02dad200;
    local_5c = -DAT_02dad204;
    local_58 = -DAT_02dad208;
    fVar2 = -DAT_02dad20c;
  }
  else {
    if (fVar5 != 0.0) {
      fVar16 = (float10)FUN_00623ff0();
      fVar2 = 1.0 / (float)fVar16;
    }
    local_60 = fVar2 * local_60;
    local_5c = local_5c * fVar2;
    local_58 = local_58 * fVar2;
    fVar2 = fVar2 * (fVar3 - fVar4);
  }
  fVar3 = *unaff_EDI;
  fVar4 = unaff_EDI[1];
  fVar5 = unaff_EDI[2];
  fVar6 = unaff_EDI[4];
  fVar7 = unaff_EDI[5];
  fVar8 = unaff_EDI[6];
  fVar9 = unaff_EDI[0x10];
  fVar10 = unaff_EDI[0x11];
  fVar11 = *(float *)(param_1 + 8);
  fVar12 = *(float *)(param_1 + 0x20);
  local_60 = fVar10 * local_60;
  local_5c = local_5c * fVar10;
  local_58 = local_58 * fVar10;
  *pfVar15 = local_70;
  pfVar15[1] = local_6c;
  pfVar15[2] = local_68;
  pfVar15[3] = fVar1;
  pfVar15[4] = local_60;
  pfVar15[5] = local_5c;
  pfVar15[6] = local_58;
  pfVar15[7] = fVar2 * fVar10;
  fVar3 = fVar3 - *(float *)(iVar14 + 0x40);
  fVar4 = fVar4 - *(float *)(iVar14 + 0x44);
  fVar5 = fVar5 - *(float *)(iVar14 + 0x48);
  fVar6 = fVar6 - *(float *)(iVar13 + 0x40);
  fVar7 = fVar7 - *(float *)(iVar13 + 0x44);
  fVar8 = fVar8 - *(float *)(iVar13 + 0x48);
  fVar2 = fVar4 * local_68 - fVar5 * local_6c;
  fVar5 = fVar5 * local_70 - fVar3 * local_68;
  fVar1 = fVar3 * local_6c - fVar4 * local_70;
  fVar4 = local_5c * fVar8 - local_58 * fVar7;
  fVar8 = fVar6 * local_58 - local_60 * fVar8;
  fVar3 = fVar7 * local_60 - fVar6 * local_5c;
  pfVar15[8] = fVar5 * *(float *)(iVar14 + 0x60) + fVar2 * *(float *)(iVar14 + 0x50) +
               fVar1 * *(float *)(iVar14 + 0x70);
  pfVar15[9] = *(float *)(iVar14 + 0x74) * fVar1 +
               *(float *)(iVar14 + 100) * fVar5 + *(float *)(iVar14 + 0x54) * fVar2;
  pfVar15[10] = *(float *)(iVar14 + 0x58) * fVar2 + *(float *)(iVar14 + 0x68) * fVar5 +
                *(float *)(iVar14 + 0x78) * fVar1;
  pfVar15[0xb] = 0.0;
  pfVar15[0xc] = fVar4 * *(float *)(iVar13 + 0x50) + fVar8 * *(float *)(iVar13 + 0x60) +
                 fVar3 * *(float *)(iVar13 + 0x70);
  pfVar15[0xd] = *(float *)(iVar13 + 0x74) * fVar3 +
                 *(float *)(iVar13 + 100) * fVar8 + *(float *)(iVar13 + 0x54) * fVar4;
  pfVar15[0xe] = fVar4 * *(float *)(iVar13 + 0x58) + *(float *)(iVar13 + 0x68) * fVar8 +
                 *(float *)(iVar13 + 0x78) * fVar3;
  pfVar15[0xf] = 0.0;
  pfVar15[0xb] = fVar12 / (fVar10 * fVar10 * *(float *)(iVar13 + 0x3c) + *(float *)(iVar14 + 0x3c) +
                           1.1920929e-07 +
                          *(float *)(iVar13 + 0x34) * pfVar15[0xd] * pfVar15[0xd] +
                          *(float *)(iVar14 + 0x34) * pfVar15[9] * pfVar15[9] +
                          *(float *)(iVar13 + 0x30) * pfVar15[0xc] * pfVar15[0xc] +
                          *(float *)(iVar14 + 0x30) * pfVar15[8] * pfVar15[8] +
                          *(float *)(iVar13 + 0x38) * pfVar15[0xe] * pfVar15[0xe] +
                          *(float *)(iVar14 + 0x38) * pfVar15[10] * pfVar15[10]);
  fVar16 = (float10)FUN_00623ff0();
  fVar17 = (float10)FUN_00623ff0();
  *param_2 = pfVar15 + 0x10;
  pfVar15[3] = (((float)fVar17 + (float)fVar16 * fVar10) - fVar9) * fVar11;
  *pfVar15 = *pfVar15 + 1.1920929e-07;
  *(undefined1 *)pfVar15 = 0xb;
  return;
}


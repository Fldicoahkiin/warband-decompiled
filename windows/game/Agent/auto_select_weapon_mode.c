// Agent::auto_select_weapon_mode()  Windows 0x4d3cb0

void __fastcall FUN_004d3cb0(int param_1)

{
  float *pfVar1;
  float *pfVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  bool bVar12;
  float10 fVar13;
  undefined4 uVar14;
  char local_58;
  char local_57;
  char local_56;
  char local_55;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  double local_40;
  int local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  iVar9 = DAT_008b829c;
  local_38 = *(int *)(param_1 + 0x830);
  local_34 = *(float *)(param_1 + 0x834);
  bVar12 = false;
  local_58 = '\0';
  switch(*(undefined4 *)(param_1 + 0x8ec)) {
  case 4:
  case 7:
  case 8:
    bVar12 = true;
    break;
  case 5:
  case 6:
    local_58 = '\x01';
  }
  local_50 = 0.0;
  iVar11 = 0;
  local_4c = 0.0;
  local_48 = 0.0;
  if (*(int *)(param_1 + 0x7bc) < 0) {
    if (-1 < *(int *)(param_1 + 0x298)) {
      iVar11 = *(int *)(*(int *)(param_1 + 0x298) * 0xfc8 + 0x2cc + *(int *)(DAT_008b82a0 + 0x140f0)
                       );
    }
  }
  else {
    iVar11 = *(int *)(param_1 + 0x7bc);
  }
  iVar8 = *(int *)(param_1 + 0x7b8);
  if (DAT_00dd8048 == 0) {
    if ((iVar8 < 0) || (7 < iVar8)) {
      iVar8 = 7;
    }
  }
  else if ((iVar8 < 0) || (0xfa < iVar8)) {
    iVar8 = 0xfa;
  }
  iVar11 = *(int *)(*(int *)(DAT_008b829c + 0xa2b0 + iVar8 * 0x14) + 0xc + iVar11 * 0x10b8);
  if (iVar11 == 0) {
    bVar12 = true;
    local_58 = (char)iVar11;
  }
  else if (iVar11 == 1) {
    bVar12 = false;
    local_58 = (char)iVar11;
  }
  uVar3 = *(uint *)(param_1 + 0x96c);
  local_54 = 20.0;
  local_40 = (double)CONCAT71(local_40._1_7_,iVar11 == 2);
  local_44 = (float)((uint)local_44 & 0xffffff00);
  if (((-1 < (int)uVar3) && ((int)uVar3 < *(int *)(DAT_008b829c + 8))) &&
     (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar3 >> 4) * 4) + 4 +
              (uVar3 & 0xf) * 0x6200) != 0)) {
    pfVar2 = (float *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar3 >> 4) * 4) + 0x5f78 +
                      (uVar3 & 0xf) * 0x6200);
    pfVar1 = (float *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar3 >> 4) * 4) + 0x40 +
                      (uVar3 & 0xf) * 0x6200);
    local_20 = *pfVar1 + *pfVar2;
    local_1c = pfVar1[1] + pfVar2[1];
    local_18 = pfVar1[2] + pfVar2[2];
    local_10 = *(float *)(param_1 + 0x5f78) + *(float *)(param_1 + 0x40);
    local_c = *(float *)(param_1 + 0x44) + *(float *)(param_1 + 0x5f7c);
    local_8 = *(float *)(param_1 + 0x48) + *(float *)(param_1 + 0x5f80);
    local_30 = local_20 - local_10;
    local_2c = local_1c - local_c;
    local_28 = local_18 - local_8;
    fVar13 = (float10)FUN_0040f340();
    local_54 = (float)fVar13;
    if (-1 < *(int *)(*(int *)(*(int *)(iVar9 + 0x20) + (uVar3 >> 4) * 4) + 0x114 +
                     (uVar3 & 0xf) * 0x6200)) {
      local_44 = (float)CONCAT31(local_44._1_3_,1);
    }
  }
  fVar5 = local_44;
  uVar14 = local_40._0_4_;
  local_55 = '\0';
  local_57 = '\0';
  local_56 = '\0';
  if (!bVar12) {
    local_44 = 3.0;
    if ((-1 < *(int *)(param_1 + 0x114)) && (iVar9 = FUN_0048b460(0x17), iVar9 < 2)) {
      local_44 = 15.0;
    }
    if ((local_54 <= local_44) || (cVar6 = FUN_004a62e0(2), cVar6 == '\0')) {
      fVar13 = (float10)0.0001;
    }
    else {
      fVar13 = (float10)FUN_004ad8f0(2,local_54,fVar5,uVar14,&local_56);
      fVar13 = ((float10)local_54 / (float10)3.0) * fVar13;
    }
    local_48 = (float)fVar13;
  }
  if (local_58 == '\0') {
    cVar6 = FUN_004a62e0(3);
    cVar7 = FUN_004a62e0(1);
    if (cVar6 != '\0') {
      if (5.0 <= local_54) {
        fVar4 = 1.0;
      }
      else {
        fVar4 = local_54 * 0.2;
      }
      local_40 = (double)fVar4;
      fVar13 = (float10)FUN_004ad8f0(3,local_54,fVar5,uVar14,&local_57);
      fVar4 = (float)local_40;
      local_40 = (double)CONCAT44(local_40._4_4_,fVar4);
      local_50 = (float)(fVar13 * (float10)fVar4);
      if (-1 < *(int *)(param_1 + 0x114)) {
        local_40._0_4_ =
             *(float *)(param_1 + 0x5f80) * *(float *)(param_1 + 0x5f80) +
             *(float *)(param_1 + 0x5f78) * *(float *)(param_1 + 0x5f78) +
             *(float *)(param_1 + 0x5f7c) * *(float *)(param_1 + 0x5f7c);
        fVar13 = (float10)FUN_00623ff0();
        local_40 = (double)CONCAT44(local_40._4_4_,(float)fVar13);
        if ((float)fVar13 <= 1.0) {
          local_50 = local_50 * 0.5;
        }
        else {
          local_50 = local_50 + local_50;
        }
      }
    }
    if (cVar7 != '\0') {
      if (5.0 <= local_54) {
        fVar4 = 1.0;
      }
      else {
        fVar4 = 5.01 / (local_54 + 0.01);
      }
      local_40 = (double)fVar4;
      fVar13 = (float10)FUN_004ad8f0(1,local_54,fVar5,uVar14,&local_55);
      fVar4 = (float)local_40;
      local_40 = (double)CONCAT44(local_40._4_4_,fVar4);
      local_4c = (float)(fVar13 * (float10)fVar4);
    }
  }
  if (local_4c + local_50 + local_48 < 0.01) {
    local_4c = 1.0;
  }
  if ((local_50 <= local_4c) || (local_50 <= local_48)) {
    if (local_48 <= local_4c) {
      if (local_4c <= 0.0) goto LAB_004d417b;
      bVar12 = local_55 == '\0';
      uVar14 = 1;
    }
    else {
      bVar12 = local_56 == '\0';
      uVar14 = 2;
    }
  }
  else {
    bVar12 = local_57 == '\0';
    uVar14 = 3;
  }
  FUN_004d3740(uVar14,local_54,fVar5,bVar12);
LAB_004d417b:
  if ((local_38 != *(int *)(param_1 + 0x830)) || (local_34 != (float)*(int *)(param_1 + 0x834))) {
    DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
    local_34 = ((float)(DAT_0085f3a0 >> 0x10 & 0x7fff) / 32767.0) * 20.0 - 30.0;
    uVar10 = FUN_00624870();
    uVar3 = (&DAT_008b84c8)[*(int *)(param_1 + 0x8c0) * 2];
    iVar9 = (&DAT_008b84cc)[*(int *)(param_1 + 0x8c0) * 2];
    *(uint *)(param_1 + 0x8c8) = uVar3 - uVar10;
    *(uint *)(param_1 + 0x8cc) = (iVar9 - ((int)uVar10 >> 0x1f)) - (uint)(uVar3 < uVar10);
  }
  return;
}


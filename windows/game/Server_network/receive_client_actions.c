// Server_network::receive_client_actions(Network_buffer&, Control_rec&, int const&)  Windows 0x48ff40

void FUN_0048ff40(uint *param_1,float *param_2,int *param_3)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  short sVar5;
  int iVar6;
  uint uVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  int iVar12;
  int iVar13;
  float10 fVar14;
  float local_d0;
  uint local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  undefined8 local_a4;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c [31];
  
  iVar3 = *param_3;
  iVar13 = iVar3 * 0x10210;
  local_c0 = (float)(&DAT_00de8fe8)[iVar3 * 0x4084];
  puVar1 = param_1 + 0x17c;
  iVar10 = 0;
  *puVar1 = 0xb;
  local_c8 = 0.0;
  local_b8 = 1.4013e-45;
  iVar6 = FUN_0046e040(&local_b8,&local_c8);
  *puVar1 = (-(uint)(iVar6 != 0) & 8) + 0x18;
  local_cc = FUN_00474810(&local_c0);
  *param_1 = local_cc;
  local_c8 = 0.0;
  uVar7 = FUN_0046df40(&DAT_0087c334,&local_c8);
  local_c4 = (float)(uVar7 & 0xffff);
  if (0x1d < (uint)local_c4) {
    local_c4 = 4.2039e-44;
  }
  local_d0 = 0.0;
  local_b8 = local_c4;
  if (local_c4 != 0.0) {
    do {
      if (iVar10 == 0) {
        local_7c[1] = (float)FUN_00474810(&DAT_01d9a468);
      }
      else {
        iVar6 = FUN_004788c0();
        local_7c[iVar10 + 1] = (float)(iVar6 + (int)local_d0);
      }
      local_d0 = local_7c[iVar10 + 1];
      iVar10 = iVar10 + 1;
    } while (iVar10 < (int)local_b8);
  }
  if (local_c4._0_2_ != 0) {
    *(float *)(&DAT_00de8fec + iVar13) = local_7c[(int)local_b8];
  }
  if ((uint)(&DAT_00de8fe8)[iVar3 * 0x4084] < local_cc) {
    (&DAT_00de8fe8)[iVar3 * 0x4084] = local_cc;
  }
  local_cc = 0xffffffff;
  sVar5 = FUN_0046dfb0(&DAT_0087d298,&local_cc);
  fVar11 = (float)(int)sVar5;
  local_cc = 0;
  local_c8 = 5.60519e-45;
  local_d0 = 0.0;
  local_c4 = fVar11;
  if ((int)(*puVar1 + 4) <= (int)param_1[0x17b]) {
    local_cc = 0;
    FUN_0046d880(param_1[0x17a],puVar1,&local_d0,&local_c8,&local_cc);
    local_cc = (int)local_d0 + 1;
  }
  if (0 < (int)fVar11) {
    local_d0 = local_c4;
    do {
      FUN_0048e790(param_3,param_1,&local_c0,&local_cc,param_2);
      local_d0 = (float)((int)local_d0 + -1);
    } while (local_d0 != 0.0);
  }
  local_a4 = FUN_0046de70();
  local_cc = 0;
  local_c8 = 0.0;
  local_d0 = 4.48416e-44;
  FUN_0046e220(&local_8c,&local_d0,&local_c8,&local_cc);
  if (((local_8c == 0.0) && (local_88 == 0.0)) && (local_84 == 0.0)) {
LAB_00490183:
    local_b4 = 0.0;
    local_8c = 0.0;
    local_b0 = 1.0;
    local_88 = 1.0;
    local_ac = 0.0;
    local_84 = 0.0;
    local_80 = local_a8;
  }
  else {
    cVar4 = FUN_00490b60();
    if (cVar4 == '\0') goto LAB_00490183;
    FUN_0040f340(&local_8c);
  }
  local_d0 = 4.48416e-44;
  local_c8 = 0.0;
  if ((int)(*puVar1 + 0x20) <= (int)param_1[0x17b]) {
    local_cc = 0;
    FUN_0046d880(param_1[0x17a],puVar1,&local_c8,&local_d0,&local_cc);
  }
  local_d0 = 1.4013e-45;
  local_c4 = 0.0;
  if ((int)(*puVar1 + 1) <= (int)param_1[0x17b]) {
    local_cc = 0;
    FUN_0046d880(param_1[0x17a],puVar1,&local_c4,&local_d0,&local_cc);
  }
  local_b4 = 0.0;
  local_b0 = 0.0;
  local_ac = 0.0;
  if (local_c4 != 0.0) {
    local_cc = 0;
    local_d0 = 0.0;
    local_bc = 4.48416e-44;
    pfVar8 = (float *)FUN_0046e220(&local_9c,&local_bc,&local_d0,&local_cc);
    local_b4 = *pfVar8;
    local_b0 = pfVar8[1];
    local_ac = pfVar8[2];
    local_a8 = pfVar8[3];
    cVar4 = FUN_00490b60();
    if (cVar4 == '\0') {
      local_9c = 0.0;
      local_98 = 0.0;
      local_94 = 0.0;
      local_b4 = 0.0;
      local_b0 = 0.0;
      local_ac = 0.0;
      local_a8 = local_90;
    }
  }
  FUN_0046e190(&DAT_0080e064,&DAT_0080e068,&DAT_0080e06c);
  if ((uint)(&DAT_00de8fe8)[iVar3 * 0x4084] <= (uint)local_c0) goto LAB_0049055d;
  uVar7 = (&DAT_00de9004)[iVar3 * 0x4084];
  *(undefined8 *)(&DAT_00de9118 + iVar13) = local_a4;
  iVar6 = DAT_008b829c;
  if ((((int)uVar7 < 0) || (*(int *)(DAT_008b829c + 8) <= (int)uVar7)) ||
     ((iVar10 = *(int *)(DAT_008b829c + 0x20),
      *(int *)(*(int *)(iVar10 + (uVar7 >> 4) * 4) + 4 + (uVar7 & 0xf) * 0x6200) == 0 ||
      (*(int *)(*(int *)(iVar10 + (uVar7 >> 4) * 4) + 0x30 + (uVar7 & 0xf) * 0x6200) != 1)))) {
    if (local_c4 != 0.0) {
      if (0.0 <= local_ac) {
        if (NAN(local_ac) || 1250.0 < local_ac == (local_ac == 1250.0)) {
          local_d0 = local_ac;
        }
        else {
          local_d0 = 1250.0;
        }
      }
      else {
        local_d0 = 0.0;
      }
      if (0.0 <= local_b0) {
        if (local_b0 < 1250.0) {
          local_c4 = local_b0;
        }
        else {
          local_c4 = 1250.0;
        }
      }
      else {
        local_c4 = 0.0;
      }
      if (0.0 <= local_b4) {
        if (local_b4 < 1250.0) {
          local_c0 = local_b4;
        }
        else {
          local_c0 = 1250.0;
        }
      }
      else {
        local_c0 = 0.0;
      }
      local_9c = local_c0;
      *(float *)(&DAT_00de9120 + iVar13) = local_c0;
      local_98 = local_c4;
      local_94 = local_d0;
      uVar2 = 0;
      *(float *)(&DAT_00de9124 + iVar13) = local_c4;
      *(float *)(&DAT_00de9128 + iVar13) = local_d0;
      local_a4 = 0;
      *(float *)(&DAT_00de912c + iVar13) = local_90;
      *(undefined4 *)(&DAT_00de9130 + iVar13) = 0;
      *(undefined4 *)(&DAT_00de9134 + iVar13) = 0;
      goto LAB_004904ef;
    }
  }
  else {
    iVar12 = (uVar7 & 0xf) * 0x6200;
    iVar9 = *(int *)(iVar10 + (uVar7 >> 4) * 4);
    iVar10 = iVar9 + 0x40 + iVar12;
    *(undefined4 *)(&DAT_00de9120 + iVar13) = *(undefined4 *)(iVar9 + 0x40 + iVar12);
    *(undefined4 *)(&DAT_00de9124 + iVar13) = *(undefined4 *)(iVar10 + 4);
    *(undefined4 *)(&DAT_00de9128 + iVar13) = *(undefined4 *)(iVar10 + 8);
    *(undefined4 *)(&DAT_00de912c + iVar13) = *(undefined4 *)(iVar10 + 0xc);
    iVar9 = (uVar7 & 0xf) * 0x6200;
    iVar10 = *(int *)(*(int *)(iVar6 + 0x20) + (uVar7 >> 4) * 4);
    *(undefined4 *)(&DAT_00de9130 + iVar13) = *(undefined4 *)(iVar10 + 700 + iVar9);
    *(undefined4 *)(&DAT_00de9134 + iVar13) = *(undefined4 *)(iVar10 + 0x2c0 + iVar9);
    uVar2 = *(undefined4 *)
             (*(int *)(*(int *)(iVar6 + 0x20) + (uVar7 >> 4) * 4) + 0x20 + (uVar7 & 0xf) * 0x6200);
LAB_004904ef:
    *(undefined4 *)(&DAT_00de9138 + iVar13) = uVar2;
  }
  uVar2 = DAT_008b84dc;
  *(undefined4 *)(&DAT_00de9140 + iVar13) = DAT_008b84d8;
  *(undefined4 *)(&DAT_00de9144 + iVar13) = uVar2;
  param_2[1] = local_8c;
  param_2[8] = local_c8;
  param_2[2] = local_88;
  param_2[3] = local_84;
  param_2[4] = local_80;
  fVar14 = (float10)FUN_00629b1a();
  local_c8 = (float)fVar14;
  local_bc = local_c8;
  FUN_00490e00(local_c8);
  *param_2 = local_c8;
LAB_0049055d:
  fVar14 = (float10)FUN_0040e890(5);
  if (((float10)5.0 < fVar14 - (float10)*(double *)(&DAT_00de9168 + iVar13)) &&
     (0 < (int)(&DAT_00de9154)[iVar3 * 0x4084])) {
    iVar6 = (int)(&DAT_00de9150)[iVar3 * 0x4084] / (int)(&DAT_00de9154)[iVar3 * 0x4084];
    if (999 < iVar6) {
      iVar6 = 1000;
    }
    uVar7 = (int)(iVar6 - (uint)*(ushort *)(&DAT_00de914e + iVar13)) >> 0x1f;
    if ((0x1e < (int)((iVar6 - (uint)*(ushort *)(&DAT_00de914e + iVar13) ^ uVar7) - uVar7)) ||
       ((float10)15.0 < fVar14 - (float10)*(double *)(&DAT_00de9168 + iVar13))) {
      *(double *)(&DAT_00de9168 + iVar13) = (double)fVar14;
      *(short *)(&DAT_00de914e + iVar13) = (short)iVar6;
      (&DAT_00de9150)[iVar3 * 0x4084] = 0;
      (&DAT_00de9154)[iVar3 * 0x4084] = 0;
    }
  }
  local_bc = local_b8;
  FUN_0048e440(&DAT_00dd9df0 + iVar3 * 0x4084,local_7c + 1,&local_bc);
  return;
}


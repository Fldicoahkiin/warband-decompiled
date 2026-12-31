// rglWindow_manager::display()  Windows 0x463990

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00463990(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  undefined4 *puVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  uint uVar12;
  undefined4 *puVar13;
  float *pfVar14;
  float10 fVar15;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  undefined4 local_8c;
  float local_88;
  float local_84;
  float local_80 [4];
  float local_70;
  float local_6c;
  float local_68;
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  double local_40;
  undefined4 local_38 [13];
  
  FUN_00419850();
  iVar7 = *(int *)(param_1 + 0xadc);
  iVar9 = *(int *)(param_1 + 0xad8);
  local_84 = (float)iVar7;
  *(undefined4 *)(param_1 + 0x220) = 0;
  local_88 = (float)iVar9;
  local_98 = local_84 / local_88;
  local_40 = (double)local_98;
  fVar15 = (float10)FUN_00623ff0();
  fVar4 = local_84;
  fVar3 = local_88;
  *(float *)(param_1 + 0xae4) = (float)fVar15;
  *(float *)(param_1 + 0xae0) = 1.0 / (float)fVar15;
  local_98 = (float)((float10)local_40 / (float10)0.75);
  *(float *)(param_1 + 0xe7d8) = local_98;
  if (*(char *)(param_1 + 0xe85c) != '\0') {
    *(undefined4 *)(param_1 + 0x220) = 0x200;
  }
  if (*(char *)(param_1 + 0xe85d) != '\0') {
    *(uint *)(param_1 + 0x220) = *(uint *)(param_1 + 0x220) | 0x100;
  }
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(int *)(param_1 + 0x94) = iVar9;
  *(undefined4 *)(param_1 + 0xa0) = 0x3f800000;
  *(int *)(param_1 + 0x98) = iVar7;
  if ((*(char *)(param_1 + 0x4940) == '\0') ||
     ((*(char *)(param_1 + 0x4941) == '\0' && (_DAT_0085f76c < local_98)))) {
    *(undefined4 *)(param_1 + 0x96c) = 0;
    *(char *)(param_1 + 0x854) = '\0';
    *(undefined4 *)(param_1 + 0x970) = 0x43fa8000;
    *(undefined4 *)(param_1 + 0x95c) = 0xbf000000;
    *(undefined4 *)(param_1 + 0x960) = 0x3f000000;
    *(undefined4 *)(param_1 + 0x968) = 0xbec00000;
    *(undefined4 *)(param_1 + 0x964) = 0x3ec00000;
    FUN_00417b70((char *)(param_1 + 0x854));
    *(undefined4 *)(param_1 + 0xa94) = 0x3cf5c28f;
    *(undefined4 *)(param_1 + 0xa98) = 0x42c80f5c;
    *(undefined4 *)(param_1 + 0xa84) = 0xbf000000;
    *(undefined4 *)(param_1 + 0xa88) = 0x3f000000;
    *(undefined4 *)(param_1 + 0xa90) = 0xbec00000;
    fVar3 = 0.375;
  }
  else {
    *(undefined4 *)(param_1 + 0x224) = 0xff000000;
    if (*(char *)(param_1 + 0xe85c) == '\0') {
      *(uint *)(param_1 + 0x220) = *(uint *)(param_1 + 0x220) | 0x300;
    }
    local_84 = local_88 / (local_84 / *(float *)(param_1 + 0xaa4));
    local_88 = 1.0;
    if (DAT_00870bea == '\0') {
      local_40._0_4_ = 1.0;
    }
    else {
      local_40._0_4_ = 1.3333;
    }
    if (local_40._0_4_ <= local_84) {
      if (DAT_00870bea != '\0') {
        local_84 = local_84 / 1.3333;
      }
    }
    else {
      local_84 = 1.0;
      local_88 = fVar4 / (fVar3 * *(float *)(param_1 + 0xaa4));
      if (DAT_00870bea != '\0') {
        local_88 = local_88 * 1.3333;
      }
    }
    *(undefined4 *)(param_1 + 0x96c) = 0;
    *(undefined4 *)(param_1 + 0x970) = 0x43fa8000;
    *(char *)(param_1 + 0x854) = '\0';
    local_40 = (double)CONCAT44(local_40._4_4_,local_84 * -0.5);
    *(float *)(param_1 + 0x95c) = local_84 * -0.5;
    local_84 = local_84 * 0.5;
    *(float *)(param_1 + 0x960) = local_84;
    *(float *)(param_1 + 0x968) = local_88 * -0.375;
    local_98 = local_88 * 0.375;
    *(float *)(param_1 + 0x964) = local_98;
    local_88 = local_88 * -0.375;
    FUN_00417b70((char *)(param_1 + 0x854));
    *(undefined4 *)(param_1 + 0xa94) = 0x3cf5c28f;
    *(undefined4 *)(param_1 + 0xa98) = 0x42c80f5c;
    *(float *)(param_1 + 0xa84) = local_40._0_4_;
    *(float *)(param_1 + 0xa88) = local_84;
    *(float *)(param_1 + 0xa90) = local_88;
    fVar3 = local_98;
  }
  pcVar10 = (char *)(param_1 + 0x854);
  *(char *)(param_1 + 0x97c) = '\x01';
  *(float *)(param_1 + 0xa8c) = fVar3;
  FUN_00417b70((char *)(param_1 + 0x97c));
  FUN_004146c0(local_80);
  local_98 = 0.5;
  local_50 = 0.5;
  local_94 = 0.375;
  local_44 = local_8c;
  local_90 = 400.0;
  local_4c = 0.375;
  local_48 = 400.0;
  pfVar6 = local_80;
  pfVar14 = (float *)(param_1 + 0x91c);
  for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
    *pfVar14 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    pfVar14 = pfVar14 + 1;
  }
  FUN_00417b70(pcVar10);
  puVar5 = (undefined4 *)FUN_004146c0(local_80);
  puVar13 = (undefined4 *)(param_1 + 0xa44);
  for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar13 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar13 = puVar13 + 1;
  }
  pcVar11 = pcVar10;
  puVar5 = (undefined4 *)(param_1 + 0xbc);
  for (iVar7 = 0x4a; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar5 = *(undefined4 *)pcVar11;
    pcVar11 = pcVar11 + 4;
    puVar5 = puVar5 + 1;
  }
  FUN_00419850();
  *(uint *)(param_1 + 0x4d0) = *(uint *)(param_1 + 0x4d0) | 0x1000;
  *(undefined4 *)(param_1 + 0x34c) = 0;
  *(undefined4 *)(param_1 + 0x348) = *(undefined4 *)(param_1 + 0xadc);
  *(undefined4 *)(param_1 + 0x350) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x33c) = 0;
  *(undefined4 *)(param_1 + 0x340) = 0;
  uVar1 = *(undefined4 *)(param_1 + 0xad8);
  puVar5 = (undefined4 *)(param_1 + 0x36c);
  for (iVar7 = 0x4a; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar5 = *(undefined4 *)pcVar10;
    pcVar10 = pcVar10 + 4;
    puVar5 = puVar5 + 1;
  }
  iVar7 = param_1 + 0x5a4;
  *(undefined4 *)(param_1 + 0x344) = uVar1;
  FUN_00419850();
  *(uint *)(param_1 + 0x780) = *(uint *)(param_1 + 0x780) | 0x1200;
  *(undefined4 *)(param_1 + 0x5fc) = 0;
  *(undefined4 *)(param_1 + 0x5f4) = *(undefined4 *)(param_1 + 0xad8);
  iVar9 = *(int *)(param_1 + 8);
  *(undefined4 *)(param_1 + 0x600) = 0x3f800000;
  iVar2 = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 0x5f8) = *(undefined4 *)(param_1 + 0xadc);
  local_9c = 0.0;
  puVar5 = (undefined4 *)(param_1 + 0x97c);
  puVar13 = (undefined4 *)(param_1 + 0x61c);
  for (iVar8 = 0x4a; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar13 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar13 = puVar13 + 1;
  }
  uVar12 = 0;
  *(undefined4 *)(param_1 + 0x5ec) = 0;
  *(undefined4 *)(param_1 + 0x5f0) = 0;
  if (iVar9 - iVar2 >> 2 != 0) {
    do {
      local_98 = 1.0;
      local_94 = 0.75;
      local_40 = 0.0;
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + uVar12 * 4) + 0x3c))
                (param_1 + 0x44,&local_9c,&local_40,&local_98);
      uVar12 = uVar12 + 1;
    } while (uVar12 < (uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2));
  }
  local_9c = local_9c + 1.0;
  FUN_0045b810(param_1 + 0x2f4,&local_9c);
  if (*(int *)(param_1 + 0x47c0) != 0) {
    local_9c = local_9c + 1.0;
    pfVar6 = (float *)FUN_00414630(local_38);
    pfVar14 = local_80;
    for (iVar9 = 0xc; iVar9 != 0; iVar9 = iVar9 + -1) {
      *pfVar14 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar14 = pfVar14 + 1;
    }
    local_48 = local_9c;
    local_50 = *(float *)(param_1 + 0x48e0);
    local_4c = *(float *)(param_1 + 0x48e4);
    if ((*(char *)(param_1 + 0x4940) != '\0') &&
       ((*(char *)(param_1 + 0x4941) != '\0' || (*(float *)(param_1 + 0xe7d8) <= _DAT_0085f76c)))) {
      local_98 = (float)*(int *)(param_1 + 0xad8) /
                 ((float)*(int *)(param_1 + 0xadc) / *(float *)(param_1 + 0xaa4));
      if (local_98 < 1.0) {
        local_98 = 1.0;
      }
      local_50 = local_98 * (local_50 - 0.5) + 0.5;
    }
    FUN_00422b00(param_1 + 0x2f4,local_80);
    FUN_00422b00(param_1 + 0x2f4,local_80);
  }
  if ((*(int *)(param_1 + 0xaf4) != 0) &&
     ((DAT_008b82a0 == 0 || (*(int *)(DAT_008b82a0 + 0x1953c) == 0)))) {
    local_9c = local_9c + 1.0;
    pfVar6 = (float *)FUN_00414630(local_38);
    pfVar14 = local_80;
    for (iVar9 = 0xc; iVar9 != 0; iVar9 = iVar9 + -1) {
      *pfVar14 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar14 = pfVar14 + 1;
    }
    local_48 = -4.75;
    local_98 = *(float *)(param_1 + 0x4920);
    local_94 = *(float *)(param_1 + 0x4920);
    local_90 = *(float *)(param_1 + 0x4920);
    local_60 = local_90 * local_60;
    local_5c = local_5c * local_90;
    local_58 = local_90 * local_58;
    local_80[0] = local_98 * local_80[0] * 158.33334;
    local_80[1] = local_80[1] * local_98 * 158.33334;
    local_80[2] = local_98 * local_80[2] * 158.33334;
    local_70 = local_94 * local_70 * 158.33334;
    local_6c = local_94 * local_6c * 158.33334;
    local_68 = local_94 * local_68 * 158.33334;
    local_50 = (*(float *)(param_1 + 0x4918) - 0.5) * local_80[0];
    local_4c = (*(float *)(param_1 + 0x491c) - 0.375) * local_6c;
    if (*(int *)(param_1 + 0x40cc) != 1) {
      *(undefined4 *)(param_1 + 0x40cc) = 1;
      *(undefined1 *)(param_1 + 0x41dd) = 0;
    }
    FUN_00422b00(iVar7,local_80);
    iVar9 = 4;
    do {
      FUN_00422b00(iVar7,local_80);
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
    FUN_00422b00(iVar7,local_80);
  }
  if (*(int *)(param_1 + 0xb08) != 0) {
    local_9c = local_9c + 1.0;
    pfVar6 = (float *)FUN_00414630(local_38);
    pfVar14 = local_80;
    for (iVar9 = 0xc; iVar9 != 0; iVar9 = iVar9 + -1) {
      *pfVar14 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar14 = pfVar14 + 1;
    }
    local_48 = -2.5;
    local_80[0] = local_80[0] * 83.333336;
    local_80[1] = local_80[1] * 83.333336;
    local_80[2] = local_80[2] * 83.333336;
    local_70 = local_70 * 83.333336;
    local_6c = local_6c * 83.333336;
    local_68 = local_68 * 83.333336;
    local_50 = local_80[0] * (*(float *)(param_1 + 0x4928) - 0.5);
    local_4c = (*(float *)(param_1 + 0x492c) - 0.375) * local_6c;
    if ((*(char *)(param_1 + 0x4940) != '\0') &&
       ((*(char *)(param_1 + 0x4941) != '\0' || (*(float *)(param_1 + 0xe7d8) <= _DAT_0085f76c)))) {
      local_98 = (float)*(int *)(param_1 + 0xad8) /
                 ((float)*(int *)(param_1 + 0xadc) / *(float *)(param_1 + 0xaa4));
      if (local_98 < 1.0) {
        local_98 = 1.0;
      }
      local_50 = (local_50 - 0.5) * local_98 + 0.5;
    }
    FUN_00422b00(iVar7,local_80);
    FUN_00422b00(iVar7,local_80);
  }
  if (*(int *)(param_1 + 0xaec) != 0) {
    local_9c = local_9c + 1.0;
    if (0.0 <= *(float *)(param_1 + 0xaf0)) {
      pfVar6 = (float *)FUN_00414630(local_38);
      local_48 = -*(float *)(param_1 + 0xaf0);
      pfVar14 = local_80;
      for (iVar9 = 0xc; iVar9 != 0; iVar9 = iVar9 + -1) {
        *pfVar14 = *pfVar6;
        pfVar6 = pfVar6 + 1;
        pfVar14 = pfVar14 + 1;
      }
      local_98 = -local_48 / 0.03;
      local_80[0] = local_98 * local_80[0];
      local_80[1] = local_80[1] * local_98;
      local_80[2] = local_98 * local_80[2];
      local_70 = local_98 * local_70;
      local_6c = local_6c * local_98;
      local_68 = local_98 * local_68;
      local_50 = local_80[0] * (*(float *)(param_1 + 0x14) - 0.5);
      local_4c = (*(float *)(param_1 + 0x18) - 0.375) * local_6c;
    }
    else {
      pfVar6 = (float *)FUN_00414630(local_38);
      pfVar14 = local_80;
      for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
        *pfVar14 = *pfVar6;
        pfVar6 = pfVar6 + 1;
        pfVar14 = pfVar14 + 1;
      }
      local_48 = local_9c;
      local_50 = *(float *)(param_1 + 0x14);
      local_4c = *(float *)(param_1 + 0x18);
      iVar7 = param_1 + 0x2f4;
    }
    if ((*(char *)(param_1 + 0x4940) != '\0') &&
       ((*(char *)(param_1 + 0x4941) != '\0' || (*(float *)(param_1 + 0xe7d8) <= _DAT_0085f76c)))) {
      local_98 = (float)*(int *)(param_1 + 0xad8) /
                 ((float)*(int *)(param_1 + 0xadc) / *(float *)(param_1 + 0xaa4));
      if (local_98 < 1.0) {
        local_98 = 1.0;
      }
      local_50 = (local_50 - 0.5) * local_98 + 0.5;
    }
    FUN_00423c30(iVar7,local_80);
  }
  if (*(char *)(param_1 + 0xfb70) != '\0') {
    local_9c = local_9c + 1.0;
    pfVar6 = (float *)FUN_00414630(local_38);
    pfVar14 = local_80;
    for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
      *pfVar14 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar14 = pfVar14 + 1;
    }
    local_48 = local_9c;
    local_50 = 0.0;
    local_4c = 0.0;
    FUN_00422b00(param_1 + 0x2f4,local_80);
  }
  return;
}


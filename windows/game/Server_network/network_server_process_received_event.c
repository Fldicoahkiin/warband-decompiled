// Server_network::network_server_process_received_event(int const&, Network_buffer&, unsigned int const&, unsigned int const&, Control_rec&)  Windows 0x48e790

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x0048f9cb) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0048e790(int *param_1,int *param_2,uint *param_3,undefined4 *param_4,int param_5)

{
  byte bVar1;
  uint uVar2;
  undefined1 uVar3;
  char cVar4;
  ushort uVar5;
  short sVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  undefined4 uVar11;
  char *_Filename;
  FILE *_File;
  int iVar12;
  byte *pbVar13;
  float *pfVar14;
  int iVar15;
  uint uVar16;
  byte *pbVar17;
  undefined *puVar18;
  uint uVar19;
  bool bVar20;
  float10 fVar21;
  undefined8 uVar22;
  char *_Mode;
  undefined4 *puVar23;
  uint local_10a8;
  int local_10a4;
  int *local_10a0;
  int *local_109c;
  int *local_1098;
  int *local_1094;
  int *local_1090;
  char local_108a;
  char local_1089;
  undefined1 local_1088;
  undefined1 local_1087;
  undefined1 local_1086;
  undefined1 local_1085;
  int *local_1084;
  int *local_1080;
  longlong local_107c;
  longlong local_1074 [2];
  undefined4 local_1064;
  undefined4 local_1060;
  undefined4 local_105c;
  undefined4 local_1058;
  int local_1054 [3];
  undefined4 local_1048;
  undefined4 local_1044;
  undefined4 local_1040;
  undefined4 local_103c;
  undefined1 local_1038 [12];
  int local_102c;
  byte local_fa8 [52];
  undefined4 local_f74 [8];
  undefined1 local_f54 [52];
  undefined1 local_f20 [552];
  undefined1 local_cf8 [552];
  undefined1 local_ad0 [144];
  undefined1 local_a40 [144];
  undefined1 local_9b0 [144];
  undefined1 local_920 [144];
  undefined1 local_890 [144];
  undefined1 local_800 [2044];
  undefined4 uStack_4;
  
  uStack_4 = 0x48e79a;
  iVar12 = *param_1;
  iVar15 = iVar12 * 0x10210;
  piVar10 = &DAT_00dd9df0 + iVar12 * 0x4084;
  local_10a4 = 0;
  local_1094 = (int *)0x6;
  local_1098 = piVar10;
  local_10a8 = FUN_0046df40(&local_1094,&local_10a4);
  local_1094 = (int *)*param_4;
  local_10a8 = local_10a8 & 0xffff;
  local_10a4 = 0;
  iVar7 = FUN_0046e040(&local_1094,&local_10a4);
  uVar19 = *param_2 - iVar7;
  *(int *)(DAT_008b82a0 + 0x98) = *(int *)(DAT_008b82a0 + 0x98) + 1;
  switch(local_10a8 & 0xffff) {
  case 0:
    local_10a8 = 0x40;
    local_107c = FUN_0046e130(&local_10a8);
    local_10a8 = 0x40;
    local_1074[0] = FUN_0046e130(&local_10a8);
    local_10a8 = 0;
    local_10a4 = 0x20;
    local_1094 = (int *)FUN_0046e040(&local_10a4,&local_10a8);
    local_10a8 = 0;
    local_10a4 = 0x10;
    uVar16 = FUN_0046df40(&local_10a4,&local_10a8);
    local_1098 = (int *)(uVar16 & 0xffff);
    local_10a4 = FUN_0046e040(&DAT_0087c320,&DAT_0080e060);
    local_10a8 = FUN_0046e040(&DAT_0087c320,&DAT_0080e060);
    if ((*param_3 < uVar19) && (*piVar10 == 2)) {
      cVar4 = FUN_0048b950(&local_107c,local_1074,&local_1094,&local_1098,&local_10a4,&local_10a8);
      if (cVar4 == '\0') {
        if (DAT_01d9a1b8 == '\0') {
          FUN_0047d160();
          FUN_00482990(local_f20,&DAT_01d9a190,&DAT_01d9a194,&DAT_01d9a1a0,&DAT_00dd9db0,
                       &DAT_00dd9dc4,&DAT_00dd9cfc);
          FUN_004777d0(local_f20);
          return;
        }
        FUN_0047d160();
        FUN_00482990(local_f20,&DAT_01d9a1a4,&DAT_01d9a1a8,&DAT_01d9a1ac,&DAT_01d9a1b0,&DAT_01d9a1b4
                     ,&DAT_00dd9cfc);
        FUN_004777d0(local_f20);
        return;
      }
      (&DAT_00de9018)[iVar12 * 0x4084] = 1;
      FUN_0047d160();
      FUN_0047fa60(local_f20,&DAT_0087c2f4,&DAT_0087c2e0,&DAT_0087c2fc);
      FUN_0048afb0(local_f20);
      FUN_00475a50();
      FUN_0048cd80(param_1);
      FUN_0047d160();
      iVar12 = *param_1;
      iVar7 = iVar12 * 0x10210;
      FUN_0047fcd0(local_f20,param_1,&DAT_00de8e64 + iVar7,&DAT_00de8f84 + iVar12 * 0x4084,
                   &DAT_00de8f88 + iVar7,&DAT_00de8f90 + iVar7,&DAT_00de900c + iVar12 * 0x4084,
                   &DAT_00de9010 + iVar12 * 0x4084,&DAT_00de97f0 + iVar12 * 0x4084);
      FUN_0048b710(local_f20);
      if ((DAT_00dd8048 == 3) || (DAT_00dd8048 == 2)) {
        DAT_00dd1080 = *param_1;
        _DAT_00dd1084 = DAT_00dd1080 >> 0x1f;
        FUN_00488620(0xfffffff1);
        return;
      }
    }
    break;
  case 1:
    local_10a8 = 0;
    local_10a4 = 0x20;
    uVar16 = FUN_0046e040(&local_10a4,&local_10a8);
    if ((*param_3 < uVar19) && (*piVar10 == 2)) {
      *(uint *)(param_5 + 0x1c) = *(uint *)(param_5 + 0x1c) | uVar16;
      return;
    }
    break;
  case 2:
    local_10a8 = FUN_0046e0a0(&DAT_0080e080,&DAT_0080e084);
    if ((*param_3 < uVar19) && (*piVar10 == 2)) {
      FUN_0048e220(&DAT_00de9004 + iVar12 * 0x4084,&local_10a8);
      return;
    }
    break;
  case 3:
    if ((*param_3 < uVar19) && (*piVar10 == 2)) {
      FUN_0048c7a0(&DAT_00de9004 + iVar12 * 0x4084);
      return;
    }
    break;
  case 4:
    local_10a8 = 0;
    local_10a4 = 10;
    uVar11 = FUN_0046e040(&local_10a4,&local_10a8);
    iVar7 = DAT_008b829c;
    if ((*param_3 < uVar19) && (*piVar10 == 2)) {
      *(undefined4 *)(&DAT_00de918c + iVar15) = uVar11;
      uVar19 = (&DAT_00de9004)[iVar12 * 0x4084];
      iVar12 = FUN_00474f50(uVar19);
      if (iVar12 != 0) {
        *(undefined1 *)
         (*(int *)(*(int *)(iVar7 + 0x20) + (uVar19 >> 4) * 4) + 0x3c + (uVar19 & 0xf) * 0x6200) = 1
        ;
        return;
      }
    }
    break;
  case 5:
    local_10a8 = 0;
    local_10a4 = 2;
    local_1098 = (int *)FUN_0046e040(&local_10a4,&local_10a8);
    local_10a8 = 0;
    local_10a4 = 1;
    uVar11 = FUN_0046e040(&local_10a4,&local_10a8);
    if ((*param_3 < uVar19) && (*piVar10 == 2)) {
      *(int **)(&DAT_00de8fb0 + iVar15) = local_1098;
      *(undefined4 *)(&DAT_00de8fb4 + iVar15) = uVar11;
      return;
    }
    break;
  case 6:
    local_10a8 = 0;
    local_10a4 = 7;
    piVar8 = (int *)FUN_0046e040(&local_10a4,&local_10a8);
    if (uVar19 <= *param_3) {
      return;
    }
    if (*piVar10 != 2) {
      return;
    }
    uVar11 = 0;
    iVar7 = 0;
    piVar10 = (int *)0x0;
    piVar9 = (int *)0x0;
    goto LAB_0048ee9f;
  case 7:
    local_10a8 = 0;
    local_10a4 = 7;
    local_1098 = (int *)FUN_0046e040(&local_10a4,&local_10a8);
    local_10a8 = 0x80000000;
    local_10a4 = 0x20;
    piVar9 = (int *)FUN_0046e0a0(&local_10a4,&local_10a8);
    if (uVar19 <= *param_3) {
      return;
    }
    if (*piVar10 != 2) {
      return;
    }
    uVar11 = 0;
    iVar7 = 0;
    piVar10 = (int *)0x0;
    piVar8 = local_1098;
    goto LAB_0048ee9f;
  case 8:
    local_10a8 = 0;
    local_10a4 = 7;
    local_1094 = (int *)FUN_0046e040(&local_10a4,&local_10a8);
    local_10a8 = 0x80000000;
    local_10a4 = 0x20;
    local_1090 = (int *)FUN_0046e0a0(&local_10a4,&local_10a8);
    local_10a8 = 0x80000000;
    local_10a4 = 0x20;
    piVar10 = (int *)FUN_0046e0a0(&local_10a4,&local_10a8);
    if (uVar19 <= *param_3) {
      return;
    }
    if (*local_1098 != 2) {
      return;
    }
    uVar11 = 0;
    iVar7 = 0;
    iVar12 = *param_1;
    piVar8 = local_1094;
    piVar9 = local_1090;
    goto LAB_0048eea9;
  case 9:
    local_10a8 = 0;
    local_10a4 = 7;
    local_109c = (int *)FUN_0046e040(&local_10a4,&local_10a8);
    local_10a8 = 0x80000000;
    local_10a4 = 0x20;
    local_1094 = (int *)FUN_0046e0a0(&local_10a4,&local_10a8);
    local_10a8 = 0x80000000;
    local_10a4 = 0x20;
    local_1090 = (int *)FUN_0046e0a0(&local_10a4,&local_10a8);
    local_10a8 = 0x80000000;
    local_10a4 = 0x20;
    iVar7 = FUN_0046e0a0(&local_10a4,&local_10a8);
    if ((*param_3 < uVar19) && (*local_1098 == 2)) {
      uVar11 = 0;
      iVar12 = *param_1;
      piVar8 = local_109c;
      piVar9 = local_1094;
      piVar10 = local_1090;
      goto LAB_0048eea9;
    }
    break;
  case 10:
    local_109c = (int *)0x0;
    local_10a8 = 7;
    local_10a0 = (int *)FUN_0046e040(&local_10a8,&local_109c);
    local_109c = (int *)0x80000000;
    local_10a8 = 0x20;
    local_1094 = (int *)FUN_0046e0a0(&local_10a8,&local_109c);
    local_109c = (int *)0x80000000;
    local_10a8 = 0x20;
    local_1090 = (int *)FUN_0046e0a0(&local_10a8,&local_109c);
    local_109c = (int *)0x80000000;
    local_10a8 = 0x20;
    local_10a4 = FUN_0046e0a0(&local_10a8,&local_109c);
    local_109c = (int *)0x80000000;
    local_10a8 = 0x20;
    uVar11 = FUN_0046e0a0(&local_10a8,&local_109c);
    if (uVar19 <= *param_3) {
      return;
    }
    if (*local_1098 != 2) {
      return;
    }
    piVar8 = local_10a0;
    piVar9 = local_1094;
    piVar10 = local_1090;
    iVar7 = local_10a4;
LAB_0048ee9f:
    iVar12 = *param_1;
LAB_0048eea9:
    FUN_0046d290(0x27,iVar12,piVar8,piVar9,piVar10,iVar7,uVar11);
    return;
  case 0xb:
    local_10a0 = (int *)0x0;
    local_109c = (int *)0x7;
    local_10a0 = (int *)FUN_0046e040(&local_109c,&local_10a0);
    FUN_0046e820(local_f20,300);
    if ((*param_3 < uVar19) && (*piVar10 == 2)) {
      FUN_00453000(local_f20);
      iVar12 = *param_1;
      uVar11 = 0;
      iVar7 = 0;
      piVar8 = local_10a0;
      piVar9 = (int *)0x0;
      piVar10 = (int *)0x0;
      goto LAB_0048eea9;
    }
    break;
  case 0xc:
    FUN_0046e820(local_f20,300);
    if (((*param_3 < uVar19) && (*piVar10 == 2)) && ((&DAT_00de9021)[iVar15] == '\0')) {
      FUN_00452e60(local_f20);
      local_1086 = 0x3c;
      iVar12 = FUN_004535f0(&local_1086,0);
      if (iVar12 == -1) {
        local_1088 = 0x3e;
        iVar12 = FUN_004535f0(&local_1088,0);
        if (iVar12 == -1) {
          uVar11 = FUN_00453d40(local_890);
          FUN_0048d700(param_1,uVar11);
          FUN_00452ed0();
        }
      }
      FUN_00452ed0();
      return;
    }
    break;
  case 0xd:
    FUN_0046e820(local_f20,300);
    if (((*param_3 < uVar19) && (*piVar10 == 2)) && ((&DAT_00de9021)[iVar15] == '\0')) {
      FUN_00452e60(local_f20);
      local_1085 = 0x3c;
      iVar12 = FUN_004535f0(&local_1085,0);
      if (iVar12 == -1) {
        local_1087 = 0x3e;
        iVar12 = FUN_004535f0(&local_1087,0);
        if (iVar12 == -1) {
          uVar11 = FUN_00453d40(local_9b0);
          FUN_0048d990(param_1,uVar11);
          FUN_00452ed0();
        }
      }
      FUN_00452ed0();
      return;
    }
    break;
  case 0xe:
    FUN_0046e220(local_1074,&DAT_0080e070,&DAT_0080e078,&DAT_0080e07c);
    iVar7 = DAT_008b829c;
    if ((*param_3 < uVar19) && (*piVar10 == 2)) {
      uVar19 = (&DAT_00de9004)[iVar12 * 0x4084];
      iVar15 = FUN_00474f50(uVar19);
      if ((iVar15 != 0) &&
         (*(int *)(*(int *)(*(int *)(iVar7 + 0x20) + (uVar19 >> 4) * 4) + 0x30 +
                  (uVar19 & 0xf) * 0x6200) == 1)) {
        FUN_0048c8f0(&DAT_00de9004 + iVar12 * 0x4084,local_1074);
        return;
      }
    }
    break;
  case 0xf:
    local_10a0 = (int *)0x0;
    local_109c = (int *)0x1;
    iVar12 = FUN_0046e040(&local_109c,&local_10a0);
    if ((*param_3 < uVar19) && (*piVar10 == 2)) {
      (&DAT_00de9190)[*param_1 * 0x10210] = iVar12 != 0;
      return;
    }
    break;
  case 0x10:
    local_1098 = (int *)FUN_0046e0a0(&DAT_0080e080,&DAT_0080e084);
    local_10a8 = 0;
    local_10a4 = 1;
    local_10a8 = FUN_0046e0a0(&local_10a4,&local_10a8);
    if ((*param_3 < uVar19) && (*piVar10 == 2)) {
      FUN_0048c4b0(&DAT_00de9004 + iVar12 * 0x4084,&local_1098,&local_10a8);
      return;
    }
    break;
  case 0x11:
    FUN_0047df60(local_ad0,&DAT_00dd9e48 + iVar12 * 0x4084);
    local_108a = FUN_0047dff0(local_ad0);
    local_10a0 = (int *)0x0;
    local_109c = (int *)0x20;
    local_10a8 = FUN_0046e040(&local_109c,&local_10a0);
    local_10a0 = (int *)0x40;
    local_107c = FUN_00491120(&local_10a0);
    FUN_0046e820(local_f54,0x32);
    FUN_00452e60(local_f54);
    FUN_004535a0();
    FUN_0046e820(local_fa8,0x32);
    local_10a0 = (int *)0x0;
    local_109c = (int *)0x1;
    local_105c = FUN_0046e040(&local_109c,&local_10a0);
    local_1054[2] = FUN_0046e0a0(&DAT_0080e058,&DAT_0080e05c);
    iVar12 = 0;
    local_10a0 = (int *)0x40;
    do {
      uVar22 = FUN_0046e130(&local_10a0);
      local_f74[iVar12 * 2] = (int)uVar22;
      local_f74[iVar12 * 2 + 1] = (int)((ulonglong)uVar22 >> 0x20);
      iVar12 = iVar12 + 1;
    } while (iVar12 < 4);
    iVar7 = 0;
    local_10a0 = (int *)0x0;
    local_109c = (int *)0x2;
    local_1084 = (int *)FUN_0046e040(&local_109c,&local_10a0);
    local_10a0 = (int *)0x0;
    local_109c = (int *)0x1;
    local_1080 = (int *)FUN_0046e040(&local_109c,&local_10a0);
    local_10a0 = (int *)0x40;
    local_1074[0] = FUN_0046e130(&local_10a0);
    local_10a0 = (int *)0x0;
    local_109c = (int *)0xb;
    iVar12 = FUN_0046e040(&local_109c,&local_10a0);
    local_10a4 = iVar12;
    if (0 < iVar12) {
      local_10a0 = (int *)0x0;
      local_109c = (int *)0x8;
      do {
        uVar3 = FUN_0046e040(&local_109c,&local_10a0);
        local_800[iVar7] = uVar3;
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar12);
    }
    if (*param_3 < uVar19) {
      uVar19 = 0;
      uVar16 = DAT_0087c3ac - DAT_0087c3a8 >> 2;
      local_1094 = (int *)0x0;
      local_1090 = (int *)0x0;
      local_1089 = '\0';
      if (uVar16 != 0) {
        pfVar14 = DAT_0087c3b8;
        do {
          uVar2 = *(uint *)((int)pfVar14 + (DAT_0087c3a8 - (int)DAT_0087c3b8));
          if (((((uint)local_107c & 0xffffff) == uVar2) && (-1 < (int)uVar2)) &&
             (local_10a0 = (int *)(float)((float10)_DAT_008b84c8 / (float10)100000.0),
             (float)local_10a0 < *pfVar14)) {
            local_1089 = '\x01';
            break;
          }
          uVar19 = uVar19 + 1;
          pfVar14 = pfVar14 + 1;
        } while (uVar19 < uVar16);
      }
      cVar4 = FUN_004dcf50(local_1038);
      if (((cVar4 == '\0') || (local_102c == 0)) || (local_1089 != '\0')) {
        local_1090 = (int *)0xb;
LAB_0048fb42:
        if (0 < (int)local_1094) goto LAB_0048fb4d;
LAB_0048fe59:
        piVar10 = local_1098;
LAB_0048fe5d:
        if (local_1094 != (int *)0x0) goto LAB_0048fec0;
      }
      else {
        if (local_108a == '\0') {
          cVar4 = FUN_0048b900(&local_10a8);
          if ((cVar4 != '\0') && (0 < local_107c)) goto LAB_0048f9d6;
LAB_0048fb3e:
          local_1090 = (int *)0x5;
          goto LAB_0048fb42;
        }
LAB_0048f9d6:
        if ((DAT_0087c30c != 0) && ((local_1074[0] == 0 || (local_10a4 == 0)))) goto LAB_0048fb3e;
        if (DAT_01d9a2c4 < 1) {
LAB_0048fa44:
          if (0 < DAT_01d9a354) {
            pbVar17 = local_fa8;
            pbVar13 = (byte *)FUN_00452f30();
            do {
              bVar1 = *pbVar13;
              bVar20 = bVar1 < *pbVar17;
              if (bVar1 != *pbVar17) {
LAB_0048fa80:
                iVar12 = (1 - (uint)bVar20) - (uint)(bVar20 != 0);
                goto LAB_0048fa85;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar13[1];
              bVar20 = bVar1 < pbVar17[1];
              if (bVar1 != pbVar17[1]) goto LAB_0048fa80;
              pbVar13 = pbVar13 + 2;
              pbVar17 = pbVar17 + 2;
            } while (bVar1 != 0);
            iVar12 = 0;
LAB_0048fa85:
            if (iVar12 == 0) {
              local_1094 = (int *)0x2;
              goto LAB_0048fb4d;
            }
          }
          if (DAT_01d9a3e4 != 0) {
            pbVar17 = local_fa8;
            pbVar13 = (byte *)FUN_00452f30();
            do {
              bVar1 = *pbVar13;
              bVar20 = bVar1 < *pbVar17;
              if (bVar1 != *pbVar17) {
LAB_0048fad4:
                iVar12 = (1 - (uint)bVar20) - (uint)(bVar20 != 0);
                goto LAB_0048fad9;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar13[1];
              bVar20 = bVar1 < pbVar17[1];
              if (bVar1 != pbVar17[1]) goto LAB_0048fad4;
              pbVar13 = pbVar13 + 2;
              pbVar17 = pbVar17 + 2;
            } while (bVar1 != 0);
            iVar12 = 0;
LAB_0048fad9:
            if (iVar12 != 0) {
              if (0 < DAT_01d9a3e4) {
                pbVar17 = local_fa8;
                pbVar13 = (byte *)FUN_00452f30();
                do {
                  bVar1 = *pbVar13;
                  bVar20 = bVar1 < *pbVar17;
                  if (bVar1 != *pbVar17) {
LAB_0048fb17:
                    iVar12 = (1 - (uint)bVar20) - (uint)(bVar20 != 0);
                    goto LAB_0048fb1c;
                  }
                  if (bVar1 == 0) break;
                  bVar1 = pbVar13[1];
                  bVar20 = bVar1 < pbVar17[1];
                  if (bVar1 != pbVar17[1]) goto LAB_0048fb17;
                  pbVar13 = pbVar13 + 2;
                  pbVar17 = pbVar17 + 2;
                } while (bVar1 != 0);
                iVar12 = 0;
LAB_0048fb1c:
                if (iVar12 != 0) {
                  local_1090 = (int *)0x4;
                  goto LAB_0048fb42;
                }
              }
              local_1090 = (int *)0x2;
              goto LAB_0048fb42;
            }
          }
          local_1094 = (int *)0x1;
        }
        else {
          pbVar17 = local_fa8;
          pbVar13 = (byte *)FUN_00452f30();
          do {
            bVar1 = *pbVar13;
            bVar20 = bVar1 < *pbVar17;
            if (bVar1 != *pbVar17) {
LAB_0048fa32:
              iVar12 = (1 - (uint)bVar20) - (uint)(bVar20 != 0);
              goto LAB_0048fa37;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar13[1];
            bVar20 = bVar1 < pbVar17[1];
            if (bVar1 != pbVar17[1]) goto LAB_0048fa32;
            pbVar13 = pbVar13 + 2;
            pbVar17 = pbVar17 + 2;
          } while (bVar1 != 0);
          iVar12 = 0;
LAB_0048fa37:
          if (iVar12 != 0) goto LAB_0048fa44;
          local_1094 = (int *)0x3;
        }
LAB_0048fb4d:
        puVar18 = &DAT_00de8ef4;
        do {
          if (*(int *)(puVar18 + -0xf104) == 2) {
            cVar4 = FUN_00453140(local_1038);
            if (cVar4 != '\0') {
              local_1094 = (int *)0x0;
              local_1090 = (int *)0x7;
              piVar10 = local_1098;
              goto LAB_0048fe64;
            }
          }
          puVar18 = puVar18 + 0x10210;
        } while ((int)puVar18 < 0x1da9294);
        if ((int)local_1094 < 1) goto LAB_0048fe59;
        local_1064 = local_105c;
        FUN_00452e60(local_f54);
        cVar4 = FUN_0047a7d0(local_1074,local_800,&local_10a4,param_1,&local_1094,&local_107c,
                             local_a40,&local_1064,local_1054 + 2,local_f74,local_1084,local_1080);
        FUN_00452ed0();
        if (cVar4 != '\0') {
          FUN_0047d160();
          iVar12 = DAT_01d9a190 * 0x38b0 + *(int *)(DAT_008b82a0 + 0x14144);
          if (*(char *)(iVar12 + 0x308) == '\0') {
            local_108a = '\0';
            local_1084 = (int *)0x0;
            FUN_00565d30(&local_1084,&local_108a);
          }
          local_1048 = *(undefined4 *)(iVar12 + 0x18);
          local_1044 = *(undefined4 *)(iVar12 + 0x1c);
          iVar12 = DAT_01d9a190 * 0x38b0 + *(int *)(DAT_008b82a0 + 0x14144);
          if (*(int *)(iVar12 + 0x10) == 0 && *(int *)(iVar12 + 0x14) == 0) {
            puVar23 = (undefined4 *)(iVar12 + 0x10);
            FUN_0046cb10(local_920);
            uVar11 = FUN_00452f30(puVar23);
            FUN_0049aec0(uVar11);
            FUN_00452ed0();
          }
          piVar10 = local_1098;
          local_1040 = *(undefined4 *)(iVar12 + 0x10);
          local_103c = *(undefined4 *)(iVar12 + 0x14);
          FUN_00482c40(local_cf8,param_1,&local_1094,&DAT_01d9a190,&DAT_01d9a194,&DAT_01d9a1a0,
                       &DAT_00dd9db0,&DAT_00dd9dc4,local_1098 + 0x3ce7,&DAT_00dd9cfc,
                       DAT_01d9a190 * 0x38b0 + 0x20 + *(int *)(DAT_008b82a0 + 0x14144),&local_1040,
                       &local_1048);
          if (((char)piVar10[8] == '\0') && ((DAT_00dd8048 == 1 || (*piVar10 != 0)))) {
            FUN_004772a0(local_cf8);
          }
          if (local_1094 == (int *)0x3) {
            fVar21 = (float10)FUN_0040e890(5);
            local_1080 = (int *)(float)((fVar21 - (float10)300.0) + (float10)10.0);
            local_1084 = (int *)(float)_DAT_0087c398;
            if ((float)local_1080 <= (float)local_1084) {
              _DAT_0087c398 = (double)(float)local_1080;
              local_1098 = local_1080;
            }
            else {
              _DAT_0087c398 = (double)(float)local_1084;
              local_1098 = local_1084;
            }
          }
          else {
            fVar21 = (float10)FUN_0040e890(5);
            local_1080 = (int *)(float)((fVar21 - (float10)300.0) + (float10)40.0);
            local_1084 = (int *)(float)_DAT_0087c398;
            if ((float)local_1080 <= (float)local_1084) {
              _DAT_0087c398 = (double)(float)local_1080;
              local_1098 = local_1080;
            }
            else {
              _DAT_0087c398 = (double)(float)local_1084;
              local_1098 = local_1084;
            }
          }
          goto LAB_0048fe5d;
        }
        if ((1 < (int)local_1094) || (local_1090 = (int *)0x3, DAT_00dd9d98 == DAT_00dd9d9c)) {
          local_1090 = (int *)0x2;
        }
        local_1094 = (int *)0x0;
        piVar10 = local_1098;
      }
LAB_0048fe64:
      FUN_0047d160();
      FUN_00482ed0(local_cf8,&local_1090);
      if (((char)piVar10[8] == '\0') && ((DAT_00dd8048 == 1 || (*piVar10 != 0)))) {
        FUN_004772a0(local_cf8);
      }
      FUN_0047a880(param_1);
    }
LAB_0048fec0:
    FUN_00452ed0();
    FUN_00452ed0();
    break;
  case 0x12:
    local_10a8 = 0;
    local_10a4 = 0x10;
    uVar5 = FUN_0046df40(&local_10a4,&local_10a8);
    if ((*param_3 < uVar19) && (uVar5 < 0xfa)) {
      *(ushort *)(&DAT_00dd9e40 + iVar15) = uVar5;
      FUN_00475940();
      FUN_0047d160();
      FUN_0047f5f0(local_f20,param_2 + 0x17e);
      FUN_00491b10(local_f20);
      return;
    }
    break;
  case 0x13:
    if (*param_3 < uVar19) {
      FUN_004526c0(param_1);
      return;
    }
    break;
  case 0x14:
    local_10a8 = 0;
    local_10a4 = 0x10;
    uVar5 = FUN_0046df40(&local_10a4,&local_10a8);
    if ((*param_3 < uVar19) && (uVar5 < 0xfa)) {
      *(ushort *)(&DAT_00dd9e40 + iVar15) = uVar5;
      FUN_00475940();
      FUN_0047d160();
      FUN_0047f220(local_f20,param_2 + 0x17e);
      FUN_00491b10(local_f20);
      return;
    }
    break;
  case 0x15:
    local_10a0 = (int *)0x0;
    local_109c = (int *)0x10;
    local_10a8 = FUN_0046df40(&local_109c,&local_10a0);
    local_10a8 = local_10a8 & 0xffff;
    local_10a0 = (int *)0xffffffff;
    local_109c = (int *)0x10;
    sVar6 = FUN_0046dfb0(&local_109c,&local_10a0);
    local_1098 = (int *)(int)sVar6;
    if (((*param_3 < uVar19) && (-1 < (int)local_10a8)) &&
       ((int)local_10a8 < *(int *)(DAT_008b82a0 + 0x14148))) {
      if ((int)local_1098 < 0) {
        FUN_0046cb10(local_1038);
        uVar11 = FUN_00452f30();
        FUN_00404380(local_f20,0x1c2,&DAT_007c48d8,uVar11);
        FUN_0047d160();
        local_1054[0] = local_102c + 1;
        FUN_00482fa0(local_cf8,&local_1098,local_f20,local_1054);
        FUN_004777d0(local_cf8);
        FUN_00452ed0();
        return;
      }
      FUN_00490f70(local_1038,local_10a8);
      _Mode = "rb";
      uVar11 = FUN_00452f30();
      _Filename = (char *)FUN_00490fe0(uVar11);
      _File = _fopen(_Filename,_Mode);
      if (_File == (FILE *)0x0) {
        FUN_0047d160();
        local_1060 = 0xffffffff;
        FUN_00482fa0(local_cf8,&local_1098,0,&local_1060);
        FUN_004777d0(local_cf8);
        FUN_00452ed0();
        return;
      }
      iVar12 = _fseek(_File,(int)local_1098 * 0x1c2,0);
      if (iVar12 < 0) {
        FUN_0047d160();
        local_1054[1] = 0xffffffff;
        FUN_00482fa0(local_cf8,&local_1098,0,local_1054 + 1);
      }
      else {
        local_10a0 = (int *)_fread(local_f20,1,0x1c2,_File);
        if ((int)local_10a0 < 1) {
          FUN_0047d160();
          local_1058 = 0xffffffff;
          FUN_00482fa0(local_cf8,&local_1098,0,&local_1058);
        }
        else {
          FUN_0047d160();
          FUN_00482fa0(local_cf8,&local_1098,local_f20,&local_10a0);
        }
      }
      FUN_004777d0(local_cf8);
      _fclose(_File);
      FUN_00452ed0();
      return;
    }
  }
  return;
}


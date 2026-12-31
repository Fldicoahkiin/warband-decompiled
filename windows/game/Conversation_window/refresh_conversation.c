// Conversation_window::refresh_conversation(int, int&)  Windows 0x5ccda0

void __thiscall FUN_005ccda0(float param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  undefined4 *puVar7;
  float unaff_EDI;
  undefined4 *puVar8;
  double dVar9;
  undefined1 **ppuVar10;
  undefined1 *puVar11;
  float *pfVar12;
  undefined1 *puVar13;
  float *pfVar14;
  float fVar15;
  float fVar16;
  float *pfVar17;
  float local_2b8;
  float fStack_2b4;
  float fStack_2b0;
  float fStack_2ac;
  float fStack_2a8;
  undefined4 uStack_2a4;
  float fStack_2a0;
  float fStack_29c;
  float fStack_298;
  float local_294;
  float fStack_290;
  float fStack_28c;
  float *pfStack_288;
  float fStack_284;
  float *pfStack_280;
  float fStack_27c;
  float *pfStack_278;
  undefined4 uStack_274;
  undefined1 *puStack_26c;
  undefined1 *puStack_268;
  undefined4 uStack_264;
  float *pfStack_260;
  undefined4 auStack_25c [2];
  undefined1 auStack_254 [28];
  undefined1 auStack_238 [8];
  undefined1 auStack_230 [116];
  undefined1 auStack_1bc [8];
  undefined1 auStack_1b4 [20];
  undefined1 auStack_1a0 [16];
  undefined1 local_190 [144];
  char local_100 [256];
  
  local_2b8 = param_1;
  if (*(int *)((int)param_1 + 0x12a4) < 2) {
    if (*(int *)((int)param_1 + 0x12a4) == 1) {
      FUN_004e00a0(&DAT_02d55348);
      goto LAB_005cce28;
    }
    if (param_2 != -2) goto LAB_005cce28;
    uVar3 = FUN_004e0060();
    *param_3 = uVar3;
  }
  else {
    if (param_2 < 0) goto LAB_005cce28;
    FUN_004e00a0(&DAT_02d55348 + param_2 * 0x9c);
    uVar3 = FUN_004e0060();
    *param_3 = uVar3;
  }
  FUN_004e0640();
LAB_005cce28:
  iVar4 = FUN_004df8d0();
  *(int *)((int)param_1 + 0x1320) = iVar4;
  pcVar5 = (char *)(iVar4 * 0xfc8 + *(int *)(DAT_008b82a0 + 0x140f0));
  if (*pcVar5 == '\0') {
    FUN_004a5860(pcVar5 + 0x1b4);
  }
  uVar3 = FUN_00452f30();
  __snprintf(local_100,0x100,"%s:",uVar3);
  FUN_00452e60(local_100);
  puVar13 = local_190;
  pfVar14 = &local_294;
  (**(code **)(**(int **)((int)param_1 + 0x288) + 200))(pfVar14,puVar13);
  FUN_00452ed0();
  FUN_004536e0(&DAT_02da334c);
  iVar4 = **(int **)((int)param_1 + 0x28c);
  uVar3 = FUN_00453d40(auStack_230);
  pfVar12 = &fStack_29c;
  (**(code **)(iVar4 + 200))(pfVar12,uVar3);
  FUN_00452ed0();
  FUN_00452ed0();
  puVar8 = (undefined4 *)((int)param_1 + 0x2a4);
  iVar4 = 0x400;
  puVar7 = puVar8;
  do {
    (**(code **)(*(int *)*puVar7 + 0xd8))();
    puVar7 = puVar7 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  piVar1 = (int *)((int)param_1 + 0x12a4);
  FUN_004e0140(piVar1);
  pfVar17 = (float *)0x0;
  if (*piVar1 < 2) {
    (**(code **)(**(int **)((int)param_1 + 0x290) + 0xdc))();
  }
  else {
    (**(code **)(**(int **)((int)param_1 + 0x290) + 0xd8))();
    FUN_00452e60("conv_sentence_y_a");
    fStack_28c = 0.0;
    iVar4 = FUN_00456e80(auStack_1a0);
    if (-1 < iVar4) {
      pcVar5 = (char *)FUN_00452f30();
      dVar9 = _atof(pcVar5);
      fStack_28c = (float)dVar9;
    }
    FUN_00452ed0();
    fStack_29c = 0.0;
    if (0 < *piVar1) {
      do {
        fVar15 = fStack_29c;
        (**(code **)(*(int *)*puVar8 + 0xdc))();
        puVar11 = auStack_1a0;
        FUN_004df950(auStack_238,fVar15);
        FUN_00453d40(puVar11);
        FUN_00452ed0();
        local_2b8 = (float)FUN_004df980(fVar15);
        FUN_00452e60("conv_sentence_x");
        iVar4 = -1;
        local_294 = 0.0;
        iVar6 = 0;
        do {
          if (DAT_00dcf458 <= iVar6) break;
          cVar2 = FUN_00453140(auStack_238);
          if (cVar2 != '\0') {
            iVar4 = iVar6;
          }
          iVar6 = iVar6 + 1;
        } while (iVar4 == -1);
        if (-1 < iVar4) {
          pcVar5 = (char *)FUN_00452f30();
          dVar9 = _atof(pcVar5);
          local_294 = (float)dVar9;
        }
        FUN_00452ed0();
        FUN_00452e60("conv_sentence_text_x");
        iVar4 = -1;
        fStack_2b4 = 0.0;
        iVar6 = 0;
        do {
          if (DAT_00dcf458 <= iVar6) break;
          cVar2 = FUN_00453140(auStack_238);
          if (cVar2 != '\0') {
            iVar4 = iVar6;
          }
          iVar6 = iVar6 + 1;
        } while (iVar4 == -1);
        if (-1 < iVar4) {
          pcVar5 = (char *)FUN_00452f30();
          dVar9 = _atof(pcVar5);
          fStack_2b4 = (float)dVar9;
        }
        FUN_00452ed0();
        FUN_00452e60("conv_sentence_width_ratio");
        iVar4 = -1;
        fStack_290 = 0.0;
        iVar6 = 0;
        do {
          if (DAT_00dcf458 <= iVar6) break;
          cVar2 = FUN_00453140(auStack_238);
          if (cVar2 != '\0') {
            iVar4 = iVar6;
          }
          iVar6 = iVar6 + 1;
        } while (iVar4 == -1);
        if (-1 < iVar4) {
          pcVar5 = (char *)FUN_00452f30();
          dVar9 = _atof(pcVar5);
          fStack_290 = (float)dVar9;
        }
        FUN_00452ed0();
        FUN_00452e60("conv_sentence_button_height");
        iVar4 = -1;
        iVar6 = 0;
        do {
          if (DAT_00dcf458 <= iVar6) break;
          cVar2 = FUN_00453140(auStack_238);
          if (cVar2 != '\0') {
            iVar4 = iVar6;
          }
          iVar6 = iVar6 + 1;
        } while (iVar4 == -1);
        if (-1 < iVar4) {
          pcVar5 = (char *)FUN_00452f30();
          _atof(pcVar5);
        }
        FUN_00452ed0();
        FUN_00452e60("conv_sentence_size_y");
        iVar4 = -1;
        fVar15 = 0.0;
        iVar6 = 0;
        do {
          if (DAT_00dcf458 <= iVar6) break;
          cVar2 = FUN_00453140(auStack_238);
          if (cVar2 != '\0') {
            iVar4 = iVar6;
          }
          iVar6 = iVar6 + 1;
        } while (iVar4 == -1);
        if (-1 < iVar4) {
          pcVar5 = (char *)FUN_00452f30();
          dVar9 = _atof(pcVar5);
          fVar15 = (float)dVar9;
        }
        FUN_00452ed0();
        fVar16 = fVar15 * 0.65;
        fStack_2b0 = fVar15;
        fStack_298 = fVar16;
        iVar4 = FUN_0057b780();
        fStack_2a8 = (float)iVar4 * fVar16 * 0.39;
        fStack_2ac = fVar15 * 23.5 - 0.02;
        if ((fStack_2a8 <= fStack_2ac) || (((uint)local_2b8 & 0x80000) == 0)) {
          local_2b8 = 2.24208e-44;
          (**(code **)(*(int *)*puVar8 + 0x84))(&local_2b8);
          fStack_27c = fStack_298;
          pfStack_288 = (float *)(unaff_EDI * 0.5 - fVar15 * 0.3);
          pfStack_278 = pfStack_288;
        }
        else {
          local_2b8 = 3.58732e-43;
          (**(code **)(*(int *)*puVar8 + 0x84))(&local_2b8);
          if (fStack_2b0 < fStack_2ac) {
            do {
              fStack_2ac = fStack_2ac - fStack_2b0;
              fStack_2b4 = unaff_EDI + fStack_2b4;
              fStack_29c = fStack_29c + fVar15;
            } while (fStack_2b0 < fStack_2ac);
          }
          fStack_284 = fStack_298;
          pfStack_288 = (float *)(((fStack_29c + fStack_2b4) - fVar15) * 0.5);
          pfStack_280 = pfStack_288;
        }
        puStack_26c = (undefined1 *)(unaff_EDI * local_294);
        ppuVar10 = &puStack_26c;
        puStack_268 = (undefined1 *)fStack_2b4;
        fStack_28c = fStack_298;
        (**(code **)(*(int *)*puVar8 + 0x74))(ppuVar10);
        uStack_274 = 0;
        pfStack_278 = pfVar17;
        (**(code **)(*(int *)*puVar8 + 0x78))(&pfStack_278);
        param_1 = fStack_298 + unaff_EDI;
        puStack_26c = puVar13;
        puStack_268 = puVar13;
        (**(code **)(*(int *)*puVar8 + 0x7c))(&puStack_26c);
        (**(code **)(*(int *)*puVar8 + 0x80))(&fStack_298);
        local_2b8 = 0.01;
        fStack_2b4 = -(float)pfVar14;
        FUN_00456bf0(&local_2b8);
        (**(code **)(*(int *)*puVar8 + 200))(auStack_1bc,auStack_1b4);
        FUN_00452e60("dlg_button");
        FUN_0043d1e0(auStack_254);
        uVar3 = FUN_0041c2b0();
        FUN_00452ed0();
        uStack_264 = 0x3f800000;
        pfVar14 = (float *)((float)puVar13 / (float)ppuVar10);
        auStack_25c[0] = 0x3f800000;
        pfStack_260 = pfVar14;
        FUN_00444180(&uStack_264,0,0x3f800000);
        (**(code **)(*(int *)*puVar8 + 0x94))(4,uVar3);
        FUN_00452e60("dlg_button_down");
        FUN_0043d1e0(auStack_25c);
        uVar3 = FUN_0041c2b0();
        FUN_00452ed0();
        fStack_27c = 1.0;
        uStack_274 = 0x3f800000;
        pfStack_278 = pfVar12;
        FUN_00444180(&fStack_27c,0,0x3f800000);
        (**(code **)(*(int *)*puVar8 + 0x94))(3,uVar3);
        FUN_00452ed0();
        fStack_29c = (float)((int)fStack_29c + 1);
        puVar8 = puVar8 + 1;
        unaff_EDI = param_1;
      } while ((int)fStack_29c < *(int *)((int)param_1 + 0x12a4));
    }
  }
  FUN_00452e60("conv_choices_min_y");
  iVar4 = -1;
  pfVar14 = (float *)0x0;
  iVar6 = 0;
  do {
    if (DAT_00dcf458 <= iVar6) break;
    cVar2 = FUN_00453140(auStack_238);
    if (cVar2 != '\0') {
      iVar4 = iVar6;
    }
    iVar6 = iVar6 + 1;
  } while (iVar4 == -1);
  if (-1 < iVar4) {
    pcVar5 = (char *)FUN_00452f30();
    dVar9 = _atof(pcVar5);
    pfVar14 = (float *)(float)dVar9;
  }
  if (0.0 < (float)pfVar14) {
    pfVar17 = pfVar14;
  }
  FUN_00452ed0(puVar13,pfVar17);
  uStack_2a4 = 0;
  fStack_2a0 = -(float)pfVar17;
  (**(code **)(**(int **)((int)param_1 + 0x2a0) + 0x78))(&uStack_2a4);
  FUN_0045a240(0x49742400);
  (**(code **)(**(int **)(*(int *)((int)param_1 + 0x29c) + 0x754) + 0x5c))(0x10000);
  FUN_00456fd0();
  FUN_004df9a0();
  return;
}


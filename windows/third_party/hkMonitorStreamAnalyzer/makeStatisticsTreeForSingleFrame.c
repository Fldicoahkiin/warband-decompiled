// hkMonitorStreamAnalyzer::makeStatisticsTreeForSingleFrame(hkMonitorStream::CommandStreamConfig const&, char const*, char const*, hkMonitorStreamFrameInfo const&, char const*, bool)  Windows 0x64bbc0

int FUN_0064bbc0(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                char param_5)

{
  int *piVar1;
  float fVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  LPVOID pvVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  float *pfVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  int iVar16;
  uint uVar17;
  code *pcVar18;
  undefined1 *local_1a4;
  uint local_1a0;
  undefined1 *local_19c;
  undefined1 local_198 [192];
  undefined1 *local_d8;
  uint local_d4;
  undefined1 *local_d0;
  undefined1 local_cc [192];
  undefined4 local_c;
  
  pcVar18 = TlsGetValue_exref;
  pvVar7 = TlsGetValue(DAT_02dad240);
  puVar8 = *(undefined4 **)((int)pvVar7 + 0x60);
  if (puVar8 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)FUN_00645580(5,0x1c);
  }
  else {
    *(int *)((int)pvVar7 + 100) = *(int *)((int)pvVar7 + 100) + -1;
    *(undefined4 *)((int)pvVar7 + 0x60) = *puVar8;
  }
  if (puVar8 == (undefined4 *)0x0) {
    iVar9 = 0;
  }
  else {
    iVar9 = FUN_0064a420(0,param_4,1);
  }
  local_1a4 = local_198;
  local_d8 = local_cc;
  puVar15 = &DAT_80000010;
  uVar10 = 0;
  puVar14 = &DAT_80000010;
  local_1a0 = 0;
  local_19c = &DAT_80000010;
  local_d4 = 0;
  local_d0 = &DAT_80000010;
  iVar11 = iVar9;
  if (param_1 < param_2) {
    do {
      puVar3 = (undefined1 *)*param_1;
      if (puVar3 < (undefined1 *)0xa) goto switchD_0064bc83_caseD_4e;
      switch(*puVar3) {
      case 0x45:
        if (uVar10 == 0) {
          if (-1 < (int)puVar14) {
            TlsGetValue(DAT_02dad240);
            FUN_00645b20(local_d8,((uint)puVar14 & 0x3fffffff) * 0xc,0x18);
            puVar15 = local_19c;
          }
          if ((int)puVar15 < 0) {
            return iVar9;
          }
          uVar10 = (uint)puVar15 & 0x3fffffff;
          TlsGetValue(DAT_02dad240);
          goto LAB_0064c29e;
        }
        piVar1 = (int *)(local_1a4 + uVar10 * 0xc + -0xc);
        if ((puVar3[2] != '\0') && (iVar16 = FUN_00650150(*piVar1 + 2,puVar3 + 2), iVar16 != 0)) {
          if (-1 < (int)local_d0) {
            uVar10 = (uint)local_d0 & 0x3fffffff;
            TlsGetValue(DAT_02dad240);
            FUN_00645b20(local_d8,uVar10 * 0xc,0x18);
          }
          if ((int)local_19c < 0) {
            return iVar9;
          }
          uVar10 = (uint)local_19c & 0x3fffffff;
          TlsGetValue(DAT_02dad240);
          goto LAB_0064c29e;
        }
        FUN_00649b40(param_3,piVar1,param_1);
        iVar11 = *(int *)(iVar11 + 0x48);
        local_1a0 = local_1a0 - 1;
        uVar17 = local_d4 - 1;
        if ((int)((uint)local_d0 & 0x3fffffff) < (int)uVar17) {
          uVar10 = ((uint)local_d0 & 0x3fffffff) * 2;
          if ((int)uVar10 <= (int)uVar17) {
            uVar10 = uVar17;
          }
          FUN_00645390(&local_d8,uVar10,0xc);
        }
LAB_0064bdf4:
        param_1 = param_1 + 3;
        uVar10 = local_1a0;
        puVar14 = local_d0;
        puVar15 = local_19c;
        local_d4 = uVar17;
        break;
      case 0x46:
        break;
      default:
        if (-1 < (int)puVar14) {
          TlsGetValue(DAT_02dad240);
          FUN_00645b20(local_d8,((uint)puVar14 & 0x3fffffff) * 0xc,0x18);
          puVar15 = local_19c;
        }
        if ((int)puVar15 < 0) {
          return iVar9;
        }
        uVar10 = (uint)puVar15 & 0x3fffffff;
        TlsGetValue(DAT_02dad240);
        goto LAB_0064c29e;
      case 0x4c:
        if (uVar10 == ((uint)puVar15 & 0x3fffffff)) {
          FUN_00645410(&local_1a4,0xc);
          uVar10 = local_1a0;
        }
        puVar8 = (undefined4 *)(local_1a4 + uVar10 * 0xc);
        *puVar8 = *param_1;
        puVar8[1] = param_1[1];
        puVar8[2] = param_1[2];
        local_1a0 = local_1a0 + 1;
        if (local_d4 == ((uint)local_d0 & 0x3fffffff)) {
          FUN_00645410(&local_d8,0xc);
        }
        puVar8 = (undefined4 *)(local_d8 + local_d4 * 0xc);
        *puVar8 = *param_1;
        puVar8[1] = param_1[1];
        puVar8[2] = param_1[2];
        local_d4 = local_d4 + 1;
        FUN_0064a520(0,param_5 != '\0');
        local_c = *param_1;
        uVar4 = param_1[1];
        uVar5 = param_1[2];
        uVar6 = param_1[3];
        if (local_1a0 == ((uint)local_19c & 0x3fffffff)) {
          FUN_00645410(&local_1a4,0xc);
        }
        puVar8 = (undefined4 *)(local_1a4 + local_1a0 * 0xc);
        *puVar8 = uVar6;
        puVar8[1] = uVar4;
        puVar8[2] = uVar5;
        local_1a0 = local_1a0 + 1;
        if (local_d4 == ((uint)local_d0 & 0x3fffffff)) {
          FUN_00645410(&local_d8,0xc);
        }
        puVar8 = (undefined4 *)(local_d8 + local_d4 * 0xc);
        *puVar8 = uVar6;
        puVar8[1] = uVar4;
        puVar8[2] = uVar5;
        local_d4 = local_d4 + 1;
        iVar11 = FUN_0064a520(0,param_5 != '\0');
        param_1 = param_1 + 4;
        uVar10 = local_1a0;
        puVar14 = local_d0;
        puVar15 = local_19c;
        break;
      case 0x4d:
        pfVar13 = (float *)FUN_0064a520(2,param_5 != '\0');
        fVar2 = (float)param_1[1];
        *(short *)(pfVar13 + 8) = *(short *)(pfVar13 + 8) + 1;
        param_1 = param_1 + 2;
        *pfVar13 = fVar2 + *pfVar13;
        uVar10 = local_1a0;
        puVar14 = local_d0;
        puVar15 = local_19c;
        break;
      case 0x4e:
        goto switchD_0064bc83_caseD_4e;
      case 0x4f:
        if (uVar10 == ((uint)puVar15 & 0x3fffffff)) {
          FUN_00645410(&local_1a4,0xc);
          uVar10 = local_1a0;
        }
        puVar8 = (undefined4 *)(local_1a4 + uVar10 * 0xc);
        *puVar8 = *param_1;
        puVar8[1] = param_1[1];
        puVar8[2] = param_1[2];
        local_1a0 = local_1a0 + 1;
        iVar11 = FUN_0064a520(0,param_5 != '\0');
        if (local_d4 == ((uint)local_d0 & 0x3fffffff)) {
          FUN_00645410(&local_d8,0xc);
        }
        puVar8 = (undefined4 *)(local_d8 + local_d4 * 0xc);
        *puVar8 = *param_1;
        puVar8[1] = param_1[1];
        puVar8[2] = param_1[2];
        local_d4 = local_d4 + 1;
        param_1 = param_1 + 4;
        uVar10 = local_1a0;
        puVar14 = local_d0;
        puVar15 = local_19c;
        break;
      case 0x50:
        iVar11 = FUN_0064a520(1,param_5 != '\0');
        uVar10 = local_1a0;
        puVar14 = local_d0;
        puVar15 = local_19c;
        goto switchD_0064bc83_caseD_4e;
      case 0x53:
        if (uVar10 == 0) {
          if (-1 < (int)puVar14) {
            TlsGetValue(DAT_02dad240);
            FUN_00645b20(local_d8,((uint)puVar14 & 0x3fffffff) * 0xc,0x18);
            puVar15 = local_19c;
          }
          if ((int)puVar15 < 0) {
            return iVar9;
          }
          uVar10 = (uint)puVar15 & 0x3fffffff;
          TlsGetValue(DAT_02dad240);
          goto LAB_0064c29e;
        }
        puVar8 = (undefined4 *)(local_1a4 + uVar10 * 0xc + -0xc);
        FUN_00649b40(param_3,puVar8,param_1);
        iVar11 = FUN_0064a520(0,param_5 != '\0');
        *puVar8 = *param_1;
        puVar8[1] = param_1[1];
        puVar8[2] = param_1[2];
        param_1 = param_1 + 3;
        uVar10 = local_1a0;
        puVar14 = local_d0;
        puVar15 = local_19c;
        break;
      case 0x54:
        iVar11 = FUN_0064a520(0,param_5 != '\0');
        if (local_1a0 == ((uint)local_19c & 0x3fffffff)) {
          FUN_00645410(&local_1a4,0xc);
        }
        puVar8 = (undefined4 *)(local_1a4 + local_1a0 * 0xc);
        *puVar8 = *param_1;
        puVar8[1] = param_1[1];
        puVar8[2] = param_1[2];
        local_1a0 = local_1a0 + 1;
        if (local_d4 == ((uint)local_d0 & 0x3fffffff)) {
          FUN_00645410(&local_d8,0xc);
        }
        puVar8 = (undefined4 *)(local_d8 + local_d4 * 0xc);
        *puVar8 = *param_1;
        puVar8[1] = param_1[1];
        puVar8[2] = param_1[2];
        local_d4 = local_d4 + 1;
        param_1 = param_1 + 3;
        uVar10 = local_1a0;
        puVar14 = local_d0;
        puVar15 = local_19c;
        break;
      case 0x6c:
        if ((int)uVar10 < 2) {
          if (-1 < (int)puVar14) {
            TlsGetValue(DAT_02dad240);
            FUN_00645b20(local_d8,((uint)puVar14 & 0x3fffffff) * 0xc,0x18);
            puVar15 = local_19c;
          }
          if ((int)puVar15 < 0) {
            return iVar9;
          }
          uVar10 = (uint)puVar15 & 0x3fffffff;
          TlsGetValue(DAT_02dad240);
          goto LAB_0064c29e;
        }
        if (**(char **)(local_1a4 + uVar10 * 0xc + -0xc) != 'S') {
          if (-1 < (int)puVar14) {
            TlsGetValue(DAT_02dad240);
            FUN_00645b20(local_d8,((uint)puVar14 & 0x3fffffff) * 0xc,0x18);
            puVar15 = local_19c;
          }
          if ((int)puVar15 < 0) {
            return iVar9;
          }
          uVar10 = (uint)puVar15 & 0x3fffffff;
          TlsGetValue(DAT_02dad240);
          goto LAB_0064c29e;
        }
        FUN_00649b40(param_3,local_1a4 + uVar10 * 0xc + -0xc,param_1);
        iVar11 = *(int *)(iVar11 + 0x48);
        local_1a0 = local_1a0 - 1;
        iVar16 = local_d4 - 1;
        if ((int)((uint)local_d0 & 0x3fffffff) < iVar16) {
          iVar12 = ((uint)local_d0 & 0x3fffffff) * 2;
          if (iVar12 <= iVar16) {
            iVar12 = iVar16;
          }
          FUN_00645390(&local_d8,iVar12,0xc);
        }
        local_d4 = iVar16;
        FUN_00649b40(param_3,local_1a4 + local_1a0 * 0xc + -0xc,param_1);
        iVar11 = *(int *)(iVar11 + 0x48);
        local_1a0 = local_1a0 - 1;
        uVar17 = local_d4 - 1;
        if ((int)uVar17 <= (int)((uint)local_d0 & 0x3fffffff)) goto LAB_0064bdf4;
        uVar10 = ((uint)local_d0 & 0x3fffffff) * 2;
        if ((int)uVar10 <= (int)uVar17) {
          uVar10 = uVar17;
        }
        FUN_00645390(&local_d8,uVar10,0xc);
        param_1 = param_1 + 3;
        uVar10 = local_1a0;
        puVar14 = local_d0;
        puVar15 = local_19c;
        local_d4 = uVar17;
        break;
      case 0x70:
        iVar11 = *(int *)(iVar11 + 0x48);
        if (iVar11 == 0) {
          if (-1 < (int)puVar14) {
            TlsGetValue(DAT_02dad240);
            FUN_00645b20(local_d8,((uint)puVar14 & 0x3fffffff) * 0xc,0x18);
            puVar15 = local_19c;
          }
          if ((int)puVar15 < 0) {
            return iVar9;
          }
          uVar10 = (uint)puVar15 & 0x3fffffff;
          TlsGetValue(DAT_02dad240);
          goto LAB_0064c29e;
        }
switchD_0064bc83_caseD_4e:
        param_1 = param_1 + 1;
      }
    } while (param_1 < param_2);
    pcVar18 = TlsGetValue_exref;
  }
  if (-1 < (int)puVar14) {
    (*pcVar18)(DAT_02dad240);
    FUN_00645b20(local_d8,((uint)puVar14 & 0x3fffffff) * 0xc,0x18);
    puVar15 = local_19c;
  }
  if (-1 < (int)puVar15) {
    uVar10 = (uint)puVar15 & 0x3fffffff;
    (*pcVar18)(DAT_02dad240);
LAB_0064c29e:
    FUN_00645b20(local_1a4,uVar10 * 0xc,0x18);
  }
  return iVar9;
}


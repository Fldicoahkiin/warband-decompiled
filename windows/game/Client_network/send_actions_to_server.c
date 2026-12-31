// Client_network::send_actions_to_server(int const&, bool, Control_rec const&)  Windows 0x46f070

/* WARNING: Removing unreachable block (ram,0x0046f1b1) */
/* WARNING: Removing unreachable block (ram,0x0046f1c5) */
/* WARNING: Removing unreachable block (ram,0x0046f1c7) */

undefined1 FUN_0046f070(int *param_1,char param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  char cVar5;
  uint *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  float10 fVar16;
  float *pfVar17;
  undefined1 local_e6d;
  float local_e6c;
  char local_e65;
  float local_e64;
  int local_e60;
  int local_e5c;
  undefined4 local_e58;
  undefined8 local_e54;
  float local_e4c;
  double *local_e48;
  int local_e44;
  double local_e40;
  undefined4 local_e38;
  undefined4 local_e34;
  undefined4 local_e30;
  undefined4 local_e2c;
  uint local_e28 [2];
  undefined1 local_e20 [1500];
  int local_844;
  undefined1 *local_840;
  int local_83c;
  undefined4 local_838 [2];
  undefined8 local_830;
  undefined1 local_828 [8];
  undefined2 local_820;
  undefined4 local_600;
  undefined4 local_5fc;
  undefined1 local_5f8 [1500];
  int local_1c;
  undefined1 *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined8 local_8;
  
  local_e6d = 1;
  fVar16 = (float10)FUN_0040e890(5);
  local_e40 = (double)fVar16;
  iVar8 = *param_1;
  iVar10 = iVar8 * 0x10210;
  if ((DAT_01d9a4d8 != param_3[8]) || (local_e65 = '\0', DAT_01d9a4d4 != param_3[7])) {
    local_e65 = '\x01';
  }
  local_e4c = *(float *)(&DAT_00de9170 + iVar10);
  if (DAT_00dd9d8c < 0) {
    local_e4c = 0.1;
  }
  iVar13 = *(int *)(&DAT_00de9094 + iVar10) - *(int *)(&DAT_00de9090 + iVar10) >> 0x1f;
  if (((*(int *)(&DAT_00de9094 + iVar10) - *(int *)(&DAT_00de9090 + iVar10)) / 0x228 + iVar13 !=
       iVar13) && ((float10)*(double *)(&DAT_00de90a0 + iVar10) < fVar16)) {
    iVar13 = *(int *)(&DAT_00de9094 + iVar10) - *(int *)(&DAT_00de9090 + iVar10) >> 0x1f;
    uVar11 = 0;
    if ((*(int *)(&DAT_00de9094 + iVar10) - *(int *)(&DAT_00de9090 + iVar10)) / 0x228 + iVar13 !=
        iVar13) {
      iVar13 = 0;
      do {
        if (((&DAT_00dd9e10)[iVar10] == '\0') &&
           ((DAT_00dd8048 == 1 || ((&DAT_00dd9df0)[iVar8 * 0x4084] != 0)))) {
          FUN_004772a0(*(int *)(&DAT_00de9090 + iVar10) + iVar13);
        }
        uVar11 = uVar11 + 1;
        iVar13 = iVar13 + 0x228;
      } while (uVar11 < (uint)((*(int *)(&DAT_00de9094 + iVar10) - *(int *)(&DAT_00de9090 + iVar10))
                              / 0x228));
    }
    if (*(int *)(&DAT_00de9090 + iVar10) != *(int *)(&DAT_00de9094 + iVar10)) {
      *(int *)(&DAT_00de9094 + iVar10) = *(int *)(&DAT_00de9090 + iVar10);
    }
  }
  if ((((local_e65 == '\0') &&
       ((float)local_e40 - local_e4c < (float)*(double *)(&DAT_00de9180 + iVar10))) ||
      ((DAT_00dd8170 != '\0' && (DAT_0087c544 == '\0')))) ||
     ((((DAT_00dd9d8c < 0 || ((&DAT_00de9018)[DAT_00dd9d8c * 0x4084] != 1)) &&
       (iVar8 = *(int *)(&DAT_00de9084 + iVar10) - *(int *)(&DAT_00de9080 + iVar10) >> 0x1f,
       (*(int *)(&DAT_00de9084 + iVar10) - *(int *)(&DAT_00de9080 + iVar10)) / 0x228 + iVar8 ==
       iVar8)) && (DAT_0087c544 == '\0')))) {
    local_e6d = 1;
  }
  else {
    local_e44 = FUN_0047d580(param_1);
    if (DAT_01d9a468 < local_e44 + 8000U) {
      local_830 = 0;
      local_840 = local_e20;
      local_e28[0] = 0;
      local_e28[1] = 12000;
      local_844 = 0;
      local_838[0] = 0;
      local_83c = 0;
      if (*(char *)((int)local_e48 + 0x154) != '\0') {
        local_e60 = 0;
        local_e5c = 0;
        local_e58 = 0;
        FUN_00477800(&local_e64);
        iVar8 = local_e5c - local_e60 >> 2;
        if (iVar8 != 0) {
          iVar13 = local_e60;
          do {
            FUN_0047d160();
            FUN_00483e90(local_828,&DAT_01d9a1a4,iVar13);
            if ((DAT_00dd9e10 == '\0') && ((DAT_00dd8048 == 1 || (DAT_00dd9df0 != 0)))) {
              FUN_004772a0(local_828);
            }
            iVar13 = iVar13 + 4;
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
        }
        if (local_e60 != 0) {
          FUN_00624159(local_e60);
        }
      }
      if (param_2 != '\0') {
        FUN_0047d160();
        local_8 = 0;
        local_18 = local_5f8;
        local_820 = 1;
        local_600 = 0;
        local_5fc = 12000;
        local_1c = 0;
        local_10 = 0;
        local_14 = 0;
        local_e6c = 0.0;
        local_e54 = (double)CONCAT44(local_e54._4_4_,0x20);
        FUN_0046dc10(param_3 + 7,&local_e54,&local_e6c);
        FUN_0047d1b0(&local_600);
        FUN_0048afb0(local_828);
        if (0x14 < (uint)((*(int *)(&DAT_00de9084 + iVar10) - *(int *)(&DAT_00de9080 + iVar10)) /
                         0x228)) {
          iVar8 = *(int *)(&DAT_00de9084 + iVar10) - *(int *)(&DAT_00de9080 + iVar10) >> 0x1f;
          uVar11 = 0;
          if ((*(int *)(&DAT_00de9084 + iVar10) - *(int *)(&DAT_00de9080 + iVar10)) / 0x228 + iVar8
              != iVar8) {
            puVar6 = (uint *)(*(int *)(&DAT_00de9080 + iVar10) + 0x210);
            do {
              if (((short)puVar6[-0x82] != 1) && ((*puVar6 == 0 || (DAT_01d9a468 - 0xf < *puVar6))))
              goto LAB_0046f502;
              uVar11 = uVar11 + 1;
              puVar6 = puVar6 + 0x8a;
            } while (uVar11 < (uint)((*(int *)(&DAT_00de9084 + iVar10) -
                                     *(int *)(&DAT_00de9080 + iVar10)) / 0x228));
          }
          puVar15 = *(undefined4 **)(&DAT_00de9080 + iVar10);
          if (puVar15 !=
              puVar15 + ((*(int *)(&DAT_00de9084 + iVar10) - (int)puVar15) / 0x228 + -0x14) * 0x8a)
          {
            puVar1 = *(undefined4 **)(&DAT_00de9084 + iVar10);
            puVar4 = puVar15 + ((*(int *)(&DAT_00de9084 + iVar10) - (int)puVar15) / 0x228 + -0x14) *
                               0x8a;
            while (puVar4 != puVar1) {
              puVar7 = puVar4 + 0x8a;
              puVar9 = puVar15 + 0x8a;
              iVar8 = 0x8a;
              puVar12 = puVar4;
              puVar14 = puVar15;
              while( true ) {
                puVar15 = puVar9;
                puVar4 = puVar7;
                if (iVar8 == 0) break;
                *puVar14 = *puVar12;
                iVar8 = iVar8 + -1;
                puVar12 = puVar12 + 1;
                puVar14 = puVar14 + 1;
              }
            }
            *(undefined4 **)(&DAT_00de9084 + iVar10) = puVar15;
          }
        }
LAB_0046f502:
        if (local_1c != 0) {
          FUN_00624159(local_1c);
        }
      }
      local_e54 = (double)((ulonglong)local_e54 & 0xffffffff00000000);
      FUN_0047d600(&local_e54,local_e28);
      uVar11 = *(int *)(&DAT_00de90d0 + iVar10) - *(int *)(&DAT_00de90cc + iVar10) >> 2;
      if (0x1d < (int)uVar11) {
        uVar11 = 0x1e;
      }
      local_e6c = (float)(uVar11 & 0xffff);
      local_e54 = (double)((ulonglong)local_e54 & 0xffffffff00000000);
      FUN_0046db60(&local_e6c,&DAT_0087c334,&local_e54);
      iVar8 = 0;
      iVar13 = 0;
      if (0 < (int)uVar11) {
        do {
          if (iVar13 == 0) {
            if (**(int **)(&DAT_00de90cc + iVar10) == 0) {
              local_e64 = 0.0;
              local_e54 = (double)CONCAT44(local_e54._4_4_,0x10);
              local_e6c = 0.0;
              FUN_0046db60(&local_e6c,&local_e54,&local_e64);
            }
            else {
              local_e54 = (double)((ulonglong)local_e54._4_4_ << 0x20);
              local_e6c = 2.24208e-44;
              local_e64 = (float)((**(int **)(&DAT_00de90cc + iVar10) - 1U) % 0xffdc + 1 & 0xffff);
              FUN_0046db60(&local_e64,&local_e6c,&local_e54);
            }
          }
          else {
            local_e64 = (float)(*(int *)(*(int *)(&DAT_00de90cc + iVar10) + iVar13 * 4) - iVar8);
            FUN_0046d930(&local_e64);
          }
          iVar8 = *(int *)(*(int *)(&DAT_00de90cc + iVar10) + iVar13 * 4);
          iVar13 = iVar13 + 1;
        } while (iVar13 < (int)uVar11);
      }
      local_e4c = 0.0;
      FUN_0047d620(param_1,local_e28,&local_e44,0,&local_e40,&local_e4c);
      if ((0 < DAT_00dd9d8c) || (0 < local_e4c._0_2_)) {
        iVar8 = *(int *)(&DAT_00de90e0 + iVar10) - *(int *)(&DAT_00de90dc + iVar10) >> 2;
        if (iVar8 < (int)uVar11) {
          local_e6c = (float)(uVar11 - iVar8);
          do {
            iVar8 = *(int *)(&DAT_00de90dc + iVar10);
            if (iVar8 == 0) {
              uVar11 = 0;
            }
            else {
              uVar11 = *(int *)(&DAT_00de90e4 + iVar10) - iVar8 >> 2;
            }
            puVar6 = *(uint **)(&DAT_00de90e0 + iVar10);
            if ((uint)((int)puVar6 - iVar8 >> 2) < uVar11) {
              *puVar6 = local_e28[0];
              *(uint **)(&DAT_00de90e0 + iVar10) = puVar6 + 1;
            }
            else {
              FUN_00438900(puVar6,1,local_e28);
            }
            local_e6c = (float)((int)local_e6c + -1);
          } while (local_e6c != 0.0);
        }
        local_e64 = 0.0;
        local_e60 = 0;
        if (DAT_008b829c != 0) {
          local_e64 = *(float *)(DAT_008b829c + 0x56a48);
          local_e60 = *(int *)(DAT_008b829c + 0x56a4c);
        }
        FUN_0046da30(&local_e64);
        local_e64 = 0.0;
        local_e34 = param_3[2];
        local_e54 = (double)((ulonglong)local_e54 & 0xffffffff00000000);
        local_e38 = param_3[1];
        local_e30 = param_3[3];
        local_e2c = param_3[4];
        local_e6c = 4.48416e-44;
        FUN_0046dd80(&local_e38,&local_e6c,&local_e54,&local_e64);
        local_e64 = (float)(local_83c + 0x20);
        FUN_0046d550(&local_e64);
        local_e64 = 4.48416e-44;
        FUN_0046d6b0(local_840,local_838,param_3 + 8,&local_e64);
        if ((DAT_00dd9cf8 == '\0') &&
           ((((uVar11 = *(uint *)(DAT_008b829c + 0x94), (int)uVar11 < 0 ||
              (*(int *)(DAT_008b829c + 8) <= (int)uVar11)) ||
             (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar11 >> 4) * 4) + 4 +
                      (uVar11 & 0xf) * 0x6200) == 0)) ||
            (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar11 >> 4) * 4) + 0x30 +
                     (uVar11 & 0xf) * 0x6200) != 1)))) {
          local_e64 = (float)(local_83c + 0x21);
          local_e54._0_4_ = 1;
          local_83c = local_83c + 0x20;
          FUN_0046d550(&local_e64);
          local_e64 = 1.4013e-45;
          FUN_0046d6b0(local_840,local_838,&local_e54,&local_e64);
          local_83c = local_83c + 1;
          local_e64 = 0.0;
          local_e54 = (double)((ulonglong)local_e54._4_4_ << 0x20);
          local_e6c = 4.48416e-44;
          FUN_0046dd80(DAT_008b829c + 0xc704,&local_e6c,&local_e54,&local_e64);
        }
        else {
          local_e64 = (float)(local_83c + 0x21);
          local_e54 = (double)((ulonglong)local_e54._4_4_ << 0x20);
          local_83c = local_83c + 0x20;
          FUN_0046d550(&local_e64);
          local_e64 = 1.4013e-45;
          FUN_0046d6b0(local_840,local_838,&local_e54,&local_e64);
          local_83c = local_83c + 1;
        }
        fVar16 = (float10)FUN_0040e890(5);
        local_e54 = (double)fVar16;
        if (((float10)*local_e48 <= (float10)0) || (fVar16 - (float10)*local_e48 <= (float10)0)) {
          local_e64 = 0.0;
          pfVar17 = &local_e64;
        }
        else {
          local_e64 = (float)(fVar16 - (float10)*local_e48);
          local_e6c = 1.0;
          if (local_e64 < 1.0) {
            local_e6c = local_e64;
          }
          pfVar17 = &local_e6c;
        }
        FUN_0046dc90(local_e28,pfVar17,(int *)&DAT_0080d678,(float *)&DAT_0080d67c,
                     (float *)&DAT_0080d680);
        puVar15 = &DAT_01d9a4b8;
        for (iVar8 = 10; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar15 = *param_3;
          param_3 = param_3 + 1;
          puVar15 = puVar15 + 1;
        }
        fVar2 = *(float *)(&DAT_00de9170 + iVar10) + (float)*(double *)(&DAT_00de9180 + iVar10);
        *(double *)(&DAT_00de9180 + iVar10) = (double)fVar2;
        fVar3 = (float)local_e54 - *(float *)(&DAT_00de9170 + iVar10);
        if (fVar3 < fVar2) {
          fVar3 = fVar2;
        }
        *(double *)(&DAT_00de9180 + iVar10) = (double)fVar3;
        cVar5 = FUN_0047e5d0(param_1,local_e28);
        if ((cVar5 == '\0') ||
           ((*(int *)(&DAT_00de8fec + iVar10) != 0 &&
            (*(int *)(&DAT_00de8fec + iVar10) + 10000U <= local_e28[0])))) {
          local_e6d = 0;
        }
        else {
          local_e6d = 1;
        }
      }
      if (local_844 != 0) {
        FUN_00624159(local_844);
      }
    }
    else {
      local_e6d = 0;
    }
  }
  iVar8 = FUN_00497b20(DAT_0087c36c);
  if (iVar8 == -1) {
    (**(code **)(PTR_vftable_008617a0 + 0x28))("Error sending outgoing packets\n");
    return 0;
  }
  return local_e6d;
}


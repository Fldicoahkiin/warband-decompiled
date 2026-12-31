// Mission::add_missile_aux(bool const&, rglVec3 const&, rglVec3 const&, rglVec3 const&, Item const&, Item const&, int, float, int)  Windows 0x4f3460

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int __thiscall
FUN_004f3460(int param_1,char *param_2,int *param_3,float *param_4,int *param_5,int *param_6,
            int *param_7,int param_8,float param_9,uint param_10)

{
  float fVar1;
  code *pcVar2;
  float *pfVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  undefined4 unaff_EBP;
  int iVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  int local_2250;
  int local_224c;
  int local_2248;
  undefined4 local_2244;
  int local_2240;
  int local_223c;
  int local_2238;
  int local_2234;
  int local_2230;
  int local_222c;
  float local_2228;
  float local_2224;
  float local_2220;
  float local_221c;
  int local_2218;
  int local_2214;
  undefined4 local_2210 [12];
  undefined4 uStack_21e0;
  int iStack_21dc;
  int local_21d8;
  int local_21d4;
  undefined4 local_21d0;
  undefined4 local_21cc;
  undefined1 local_21c8 [48];
  undefined1 local_2198 [144];
  undefined1 local_2108 [8452];
  undefined4 uStack_4;
  
  uStack_4 = 0x4f346a;
  local_2234 = param_3[1];
  local_2238 = *param_3;
  local_2230 = param_3[2];
  local_222c = param_3[3];
  local_2228 = param_9 * *param_4;
  local_2224 = param_4[1] * param_9;
  local_2220 = param_9 * param_4[2];
  if (*param_2 == '\0') {
    iVar8 = *(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x38);
    iVar10 = iVar8 >> 0x1f;
    uVar9 = 0;
    if (iVar8 / 0x2108 + iVar10 != iVar10) {
      iVar10 = *(int *)(param_1 + 0x38);
      piVar4 = (int *)(iVar10 + 0x2024);
      do {
        if (param_8 == *piVar4) {
          iVar8 = uVar9 * 0x2108;
          local_2238 = *(int *)(iVar10 + 0x8c + iVar8);
          local_2234 = *(int *)(iVar10 + 0x90 + iVar8);
          local_2230 = *(int *)(iVar10 + iVar8 + 0x94);
          local_222c = *(int *)(iVar10 + iVar8 + 0x98);
          pfVar3 = (float *)FUN_004e3280(&local_224c);
          local_2228 = *pfVar3;
          local_2224 = pfVar3[1];
          local_2220 = pfVar3[2];
          local_221c = pfVar3[3];
          FUN_004e3650();
          FUN_0050a010(&local_2218,*(int *)(param_1 + 0x38) + iVar8);
          break;
        }
        uVar9 = uVar9 + 1;
        piVar4 = piVar4 + 0x842;
      } while (uVar9 < (uint)((*(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x38)) / 0x2108));
    }
    if ((DAT_00dd8048 == 1) && (param_8 == *(int *)(param_1 + 0x94))) {
      if (((-1 < *param_6) &&
          (((uVar9 = *(uint *)(*param_6 * 0xc38 + DAT_008b8554 + 0xbd0) & 0xff, uVar9 == 9 ||
            (uVar9 == 0x10)) || (uVar9 == 0x11)))) && (iVar10 = FUN_004a3890(0), iVar10 != 0)) {
        uVar12 = 1;
        FUN_004a3890(0);
        FUN_004a12b0(uVar12);
      }
      *(undefined4 *)(param_1 + 0x468) = (&DAT_008b84c8)[*(int *)(param_1 + 0x460) * 2];
      *(undefined4 *)(param_1 + 0x46c) = (&DAT_008b84cc)[*(int *)(param_1 + 0x460) * 2];
    }
    if ((int)param_10 < 0) {
      param_10 = FUN_0050d440();
      (**(code **)(*(int *)(*(int *)(*(int *)(param_1 + 0x60) + (param_10 >> 4) * 4) +
                           (param_10 & 0xf) * 0x2108) + 4))();
    }
    else {
      FUN_0050f0c0(param_10);
    }
    iVar10 = (param_10 & 0xf) * 0x2108 + *(int *)(*(int *)(param_1 + 0x60) + (param_10 >> 4) * 4);
  }
  else {
    FUN_00503290();
    FUN_0050ca30(local_2108);
    iVar10 = *(int *)(param_1 + 0x3c) + -0x2108;
    *(undefined1 *)(*(int *)(param_1 + 0x3c) + -0x20f0) = 1;
  }
  piVar4 = (int *)FUN_0044b400(9);
  local_2218 = 0;
  local_2214 = 0;
  local_2210[0] = 0;
  piVar4[4] = 2;
  puVar5 = (undefined4 *)FUN_00414630(local_21c8);
  puVar11 = local_2210 + 2;
  for (iVar8 = 0xc; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar11 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar11 = puVar11 + 1;
  }
  local_21d0 = local_2210[0];
  local_21d4 = local_2214;
  iVar6 = *param_6 * 0xc38 + DAT_008b8554;
  local_21d8 = local_2218;
  local_21cc = local_2210[1];
  iVar8 = *param_7;
  local_2218 = iVar6;
  if (*(char *)(iVar6 + 0xbd0) == '\n') {
    if ((iVar8 < 0) || (DAT_008b8558 <= iVar8)) {
LAB_004f37c3:
      iVar8 = *param_6;
      if ((iVar8 < 0) || (DAT_008b8558 <= iVar8)) goto LAB_004f392a;
      if (iVar8 < 0) {
        iVar8 = 0;
      }
      else {
        iVar8 = (int)*(char *)((int)param_6 + 7);
      }
      iVar8 = FUN_004e1020(iVar8);
      goto LAB_004f3859;
    }
    if (iVar8 < 0) {
      iVar8 = 0;
    }
    else {
      iVar8 = (int)*(char *)((int)param_7 + 7);
    }
    iVar8 = FUN_004e2140(&DAT_00811378,iVar8);
    if (iVar8 == 0) goto LAB_004f37c3;
  }
  else {
    if ((-1 < iVar8) && (iVar8 < DAT_008b8558)) {
      if (iVar8 < 0) {
        iVar8 = 0;
      }
      else {
        iVar8 = (int)*(char *)((int)param_7 + 7);
      }
      iVar8 = FUN_004e2140(&DAT_00811378,iVar8);
      if (iVar8 != 0) goto LAB_004f3861;
    }
    FUN_00452e60("flying_missile");
    iVar8 = FUN_00444710(local_2198);
    FUN_00452ed0();
LAB_004f3859:
    if (iVar8 == 0) goto LAB_004f392a;
  }
LAB_004f3861:
  local_2250 = FUN_004d93f0(0);
  local_223c = 0;
  if (0 < *(int *)(local_2250 + 0x98)) {
    piVar7 = (int *)(local_2250 + 0x4c);
    do {
      iVar8 = *piVar7;
      uVar9 = 0;
      if (piVar7[1] - iVar8 >> 2 != 0) {
        do {
          puVar5 = local_2210 + 2;
          puVar11 = (undefined4 *)(*(int *)(iVar8 + uVar9 * 4) + 0x218);
          for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar11 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar11 = puVar11 + 1;
          }
          iVar8 = *piVar7;
          uVar9 = uVar9 + 1;
        } while (uVar9 < (uint)(piVar7[1] - iVar8 >> 2));
      }
      local_223c = local_223c + 1;
      piVar7 = piVar7 + 4;
    } while (local_223c < *(int *)(local_2250 + 0x98));
  }
  iVar8 = piVar4[0x3e];
  if (iVar8 == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = piVar4[0x40] - iVar8 >> 2;
  }
  piVar7 = (int *)piVar4[0x3f];
  local_223c = local_2250;
  if ((uint)((int)piVar7 - iVar8 >> 2) < uVar9) {
    *piVar7 = local_2250;
    piVar4[0x3f] = (int)(piVar7 + 1);
  }
  else {
    FUN_00438900(piVar7,1,&local_223c);
  }
  (**(code **)(*piVar4 + 0x10))();
LAB_004f392a:
  local_224c = 0;
  piVar4[0x1a] = (int)*param_4;
  local_2248 = 0;
  piVar4[0x1b] = (int)param_4[1];
  local_2244 = 0x3f800000;
  piVar4[0x1c] = (int)param_4[2];
  fVar1 = param_4[3];
  piVar4[0x1e] = 0;
  piVar4[0x1d] = (int)fVar1;
  piVar4[0x1f] = 0;
  piVar4[0x20] = 0x3f800000;
  piVar4[0x21] = local_2240;
  FUN_00410c90();
  local_2250 = 0x3f000000;
  piVar4[0x22] = *param_3;
  piVar4[0x23] = param_3[1];
  piVar4[0x24] = param_3[2];
  pcVar2 = *(code **)(*piVar4 + 0x18);
  piVar4[0x25] = param_3[3];
  (*pcVar2)(&local_2250,1);
  piVar7 = (int *)(**(code **)(*piVar4 + 0x14))();
  local_2250 = *piVar7;
  piVar4[0x38] = 0;
  local_224c = 0;
  piVar4[0x39] = local_2250;
  piVar4[0x3a] = 0;
  piVar4[0x3b] = local_2248;
  *(undefined1 *)(piVar4 + 0x4d) = 0;
  *(int **)(iVar10 + 0x201c) = piVar4;
  *(int *)(iVar10 + 0x8c) = *param_3;
  *(int *)(iVar10 + 0x90) = param_3[1];
  *(int *)(iVar10 + 0x94) = param_3[2];
  iVar8 = param_3[3];
  *(int *)(iVar10 + 0x6c) = local_2240;
  *(int *)(iVar10 + 0x98) = iVar8;
  *(int *)(iVar10 + 0x70) = local_223c;
  *(int *)(iVar10 + 0x74) = local_2238;
  *(int *)(iVar10 + 0x78) = local_2234;
  *(int *)(iVar10 + 0x7c) = *param_3;
  *(int *)(iVar10 + 0x80) = param_3[1];
  *(int *)(iVar10 + 0x84) = param_3[2];
  *(int *)(iVar10 + 0x88) = param_3[3];
  *(float *)(iVar10 + 0xac) = *param_4;
  *(float *)(iVar10 + 0xb0) = param_4[1];
  *(float *)(iVar10 + 0xb4) = param_4[2];
  fVar1 = param_4[3];
  *(int *)(iVar10 + 0xbc) = local_2230;
  *(float *)(iVar10 + 0xb8) = fVar1;
  *(int *)(iVar10 + 0xc0) = local_222c;
  *(float *)(iVar10 + 0xc4) = local_2228;
  *(float *)(iVar10 + 200) = local_2224;
  *(int *)(iVar10 + 0xcc) = *param_3;
  *(int *)(iVar10 + 0xd0) = param_3[1];
  *(int *)(iVar10 + 0xd4) = param_3[2];
  *(int *)(iVar10 + 0xd8) = param_3[3];
  iVar8 = FUN_004e1270(1);
  *(float *)(iVar10 + 0x202c) = (float)iVar8;
  uVar9 = *(uint *)((int)*param_4 * 0xc38 + 0xbd0 + DAT_008b8554) & 0xff;
  if (((uVar9 == 8) || (uVar9 == 9)) || ((DAT_00a6f35c != 0 && (-1 < *param_5)))) {
    iVar8 = FUN_004e1270(1);
    *(float *)(iVar10 + 0x202c) = (float)iVar8 + *(float *)(iVar10 + 0x202c);
  }
  *(int **)(iVar10 + 0x2028) = param_7;
  *(int **)(iVar10 + 0x2024) = param_6;
  *(float *)(iVar10 + 0x2040) = *param_4;
  *(float *)(iVar10 + 0x2044) = param_4[1];
  *(int *)(iVar10 + 0x2048) = *param_5;
  *(int *)(iVar10 + 0x204c) = param_5[1];
  *(undefined4 *)(iVar10 + 0x2038) = (&DAT_008b84c8)[*(int *)(iVar10 + 0x2030) * 2];
  *(undefined4 *)(iVar10 + 0x203c) = (&DAT_008b84cc)[*(int *)(iVar10 + 0x2030) * 2];
  FUN_004e2bf0();
  uVar9 = *(uint *)((int)local_2220 + 0xbd8) & 0xff000;
  if (uVar9 == 0x30000) {
    *(undefined4 *)(iVar10 + 0x2054) = 0x40c00000;
  }
  else if (uVar9 == 0x20000) {
    *(undefined4 *)(iVar10 + 0x2054) = 0x41400000;
  }
  else {
    *(undefined4 *)(iVar10 + 0x2054) = 0;
  }
  if ((((char)((uint)unaff_EBP >> 0x18) != '\0') && (-1 < (int)param_6)) &&
     ((int)param_6 < *(int *)(DAT_008b829c + 8))) {
    iVar10 = *(int *)(DAT_008b829c + 0x20);
    iVar6 = ((uint)param_6 & 0xf) * 0x6200;
    iVar8 = ((uint)param_6 >> 4) * 4;
    if (*(int *)(*(int *)(iVar10 + iVar8) + 4 + iVar6) != 0) {
      if (*(int *)(*(int *)(iVar10 + iVar8) + 0x868 + iVar6) == 0) {
        local_2250 = 0;
        local_224c = 0;
        puVar5 = (undefined4 *)FUN_00414630(&local_21d0);
        puVar11 = local_2210;
        for (iVar10 = 0xc; iVar10 != 0; iVar10 = iVar10 + -1) {
          *puVar11 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar11 = puVar11 + 1;
        }
        uStack_21e0 = 0;
        iStack_21dc = local_2250;
        local_21d8 = local_224c;
        local_21d4 = local_2248;
        puVar5 = local_2210;
      }
      else {
        iVar10 = *(int *)(*(int *)(*(int *)(iVar10 + iVar8) + 0x868 + iVar6) + 0x2d4);
        if (*(char *)(iVar10 + 0x60) == '\0') {
          if (*(int *)(iVar10 + 0x78) == 0) {
            FUN_0044e540();
          }
          else {
            FUN_0044dc40();
          }
        }
        puVar5 = (undefined4 *)FUN_00417920(local_2210,*(int *)(iVar10 + 4) + 0x2898);
      }
      puVar11 = &DAT_00dd15b0;
      for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
        *puVar11 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar11 = puVar11 + 1;
      }
      puVar5 = (undefined4 *)FUN_004a38d0(&local_2220,0);
      FUN_004fe480(0x33,param_6,*puVar5,*param_4,*param_5);
      return param_8;
    }
  }
  return param_8;
}


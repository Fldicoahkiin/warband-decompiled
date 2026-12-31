// Mission::add_missile_aux(bool const&, rglVec3 const&, rglVec3 const&, rglVec3 const&, Item const&, Item const&, int, float, int)  Windows 0x4f3460

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int __thiscall
FUN_004f3460(int param_1,char *param_2,int *param_3,float *param_4,int *param_5,int *param_6,
            int *param_7,int param_8,float param_9,uint param_10)

{
  code *pcVar1;
  float *pfVar2;
  int *piVar3;
  undefined4 *puVar4;
  float fVar5;
  int *piVar6;
  void *this;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 unaff_EBP;
  int iVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  int local_2250;
  float local_224c;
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
  float local_2218;
  int local_2214;
  undefined4 local_2210 [12];
  undefined4 uStack_21e0;
  int iStack_21dc;
  float local_21d8;
  int local_21d4;
  undefined4 local_21d0;
  undefined4 local_21cc;
  undefined4 local_21c8 [12];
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
    iVar7 = *(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x38);
    iVar11 = iVar7 >> 0x1f;
    uVar10 = 0;
    if (iVar7 / 0x2108 + iVar11 != iVar11) {
      iVar11 = *(int *)(param_1 + 0x38);
      piVar3 = (int *)(iVar11 + 0x2024);
      do {
        if (param_8 == *piVar3) {
          iVar7 = uVar10 * 0x2108;
          local_2238 = *(int *)(iVar11 + 0x8c + iVar7);
          local_2234 = *(int *)(iVar11 + 0x90 + iVar7);
          this = (void *)(iVar11 + iVar7);
          local_2230 = *(int *)((int)this + 0x94);
          local_222c = *(int *)((int)this + 0x98);
          pfVar2 = (float *)FUN_004e3280(this,&local_224c);
          local_2228 = *pfVar2;
          local_2224 = pfVar2[1];
          local_2220 = pfVar2[2];
          local_221c = pfVar2[3];
          FUN_004e3650();
          FUN_0050a010(&local_2218,*(int *)(param_1 + 0x38) + iVar7);
          break;
        }
        uVar10 = uVar10 + 1;
        piVar3 = piVar3 + 0x842;
      } while (uVar10 < (uint)((*(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x38)) / 0x2108));
    }
    if ((DAT_00dd8048 == 1) && (param_8 == *(int *)(param_1 + 0x94))) {
      if (((-1 < *param_6) &&
          (((uVar10 = *(uint *)(*param_6 * 0xc38 + DAT_008b8554 + 0xbd0) & 0xff, uVar10 == 9 ||
            (uVar10 == 0x10)) || (uVar10 == 0x11)))) && (iVar11 = FUN_004a3890(0), iVar11 != 0)) {
        uVar13 = 1;
        FUN_004a3890(0);
        FUN_004a12b0(uVar13);
      }
      *(undefined4 *)(param_1 + 0x468) = (&DAT_008b84c8)[*(int *)(param_1 + 0x460) * 2];
      *(undefined4 *)(param_1 + 0x46c) = (&DAT_008b84cc)[*(int *)(param_1 + 0x460) * 2];
    }
    if ((int)param_10 < 0) {
      param_10 = FUN_0050d440((int *)(param_1 + 0x44));
      (**(code **)(*(int *)(*(int *)(*(int *)(param_1 + 0x60) + (param_10 >> 4) * 4) +
                           (param_10 & 0xf) * 0x2108) + 4))();
    }
    else {
      FUN_0050f0c0(param_10);
    }
    iVar11 = (param_10 & 0xf) * 0x2108 + *(int *)(*(int *)(param_1 + 0x60) + (param_10 >> 4) * 4);
  }
  else {
    FUN_00503290();
    FUN_0050ca30(local_2108);
    iVar11 = *(int *)(param_1 + 0x3c) + -0x2108;
    *(undefined1 *)(*(int *)(param_1 + 0x3c) + -0x20f0) = 1;
  }
  piVar3 = (int *)FUN_0044b400(9);
  local_2218 = 0.0;
  local_2214 = 0;
  local_2210[0] = 0;
  piVar3[4] = 2;
  puVar4 = (undefined4 *)FUN_00414630(local_21c8);
  puVar12 = local_2210 + 2;
  for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar12 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar12 = puVar12 + 1;
  }
  local_21d0 = local_2210[0];
  local_21d4 = local_2214;
  fVar5 = (float)(*param_6 * 0xc38 + DAT_008b8554);
  local_21d8 = local_2218;
  local_21cc = local_2210[1];
  iVar7 = *param_7;
  local_2218 = fVar5;
  if (*(char *)((int)fVar5 + 0xbd0) == '\n') {
    if ((iVar7 < 0) || (DAT_008b8558 <= iVar7)) {
LAB_004f37c3:
      iVar7 = *param_6;
      if ((iVar7 < 0) || (DAT_008b8558 <= iVar7)) goto LAB_004f392a;
      if (iVar7 < 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = (int)*(char *)((int)param_6 + 7);
      }
      iVar7 = FUN_004e1020(iVar7);
      goto LAB_004f3859;
    }
    if (iVar7 < 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = (int)*(char *)((int)param_7 + 7);
    }
    iVar7 = FUN_004e2140(&DAT_00811378,iVar7);
    if (iVar7 == 0) goto LAB_004f37c3;
  }
  else {
    if ((-1 < iVar7) && (iVar7 < DAT_008b8558)) {
      if (iVar7 < 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = (int)*(char *)((int)param_7 + 7);
      }
      iVar7 = FUN_004e2140(&DAT_00811378,iVar7);
      if (iVar7 != 0) goto LAB_004f3861;
    }
    FUN_00452e60("flying_missile");
    iVar7 = FUN_00444710(local_2198);
    FUN_00452ed0();
LAB_004f3859:
    if (iVar7 == 0) goto LAB_004f392a;
  }
LAB_004f3861:
  local_2250 = FUN_004d93f0(0);
  local_223c = 0;
  if (0 < *(int *)(local_2250 + 0x98)) {
    piVar6 = (int *)(local_2250 + 0x4c);
    do {
      iVar7 = *piVar6;
      uVar10 = 0;
      if (piVar6[1] - iVar7 >> 2 != 0) {
        do {
          puVar4 = local_2210 + 2;
          puVar12 = (undefined4 *)(*(int *)(iVar7 + uVar10 * 4) + 0x218);
          for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
            *puVar12 = *puVar4;
            puVar4 = puVar4 + 1;
            puVar12 = puVar12 + 1;
          }
          iVar7 = *piVar6;
          uVar10 = uVar10 + 1;
        } while (uVar10 < (uint)(piVar6[1] - iVar7 >> 2));
      }
      local_223c = local_223c + 1;
      piVar6 = piVar6 + 4;
    } while (local_223c < *(int *)(local_2250 + 0x98));
  }
  iVar7 = piVar3[0x3e];
  if (iVar7 == 0) {
    uVar10 = 0;
  }
  else {
    uVar10 = piVar3[0x40] - iVar7 >> 2;
  }
  piVar6 = (int *)piVar3[0x3f];
  local_223c = local_2250;
  if ((uint)((int)piVar6 - iVar7 >> 2) < uVar10) {
    *piVar6 = local_2250;
    piVar3[0x3f] = (int)(piVar6 + 1);
  }
  else {
    FUN_00438900(piVar6,1,&local_223c);
  }
  (**(code **)(*piVar3 + 0x10))();
LAB_004f392a:
  local_224c = 0.0;
  piVar3[0x1a] = (int)*param_4;
  local_2248 = 0;
  piVar3[0x1b] = (int)param_4[1];
  local_2244 = 0x3f800000;
  piVar3[0x1c] = (int)param_4[2];
  fVar5 = param_4[3];
  piVar3[0x1e] = 0;
  piVar3[0x1d] = (int)fVar5;
  piVar3[0x1f] = 0;
  piVar3[0x20] = 0x3f800000;
  piVar3[0x21] = local_2240;
  FUN_00410c90((float *)(piVar3 + 0x16));
  local_2250 = 0x3f000000;
  piVar3[0x22] = *param_3;
  piVar3[0x23] = param_3[1];
  piVar3[0x24] = param_3[2];
  pcVar1 = *(code **)(*piVar3 + 0x18);
  piVar3[0x25] = param_3[3];
  (*pcVar1)(&local_2250,1);
  piVar6 = (int *)(**(code **)(*piVar3 + 0x14))();
  local_2250 = *piVar6;
  piVar3[0x38] = 0;
  local_224c = 0.0;
  piVar3[0x39] = local_2250;
  piVar3[0x3a] = 0;
  piVar3[0x3b] = local_2248;
  *(undefined1 *)(piVar3 + 0x4d) = 0;
  *(int **)(iVar11 + 0x201c) = piVar3;
  *(int *)(iVar11 + 0x8c) = *param_3;
  *(int *)(iVar11 + 0x90) = param_3[1];
  *(int *)(iVar11 + 0x94) = param_3[2];
  iVar7 = param_3[3];
  *(int *)(iVar11 + 0x6c) = local_2240;
  *(int *)(iVar11 + 0x98) = iVar7;
  *(int *)(iVar11 + 0x70) = local_223c;
  *(int *)(iVar11 + 0x74) = local_2238;
  *(int *)(iVar11 + 0x78) = local_2234;
  *(int *)(iVar11 + 0x7c) = *param_3;
  *(int *)(iVar11 + 0x80) = param_3[1];
  *(int *)(iVar11 + 0x84) = param_3[2];
  *(int *)(iVar11 + 0x88) = param_3[3];
  *(float *)(iVar11 + 0xac) = *param_4;
  *(float *)(iVar11 + 0xb0) = param_4[1];
  *(float *)(iVar11 + 0xb4) = param_4[2];
  fVar5 = param_4[3];
  *(int *)(iVar11 + 0xbc) = local_2230;
  *(float *)(iVar11 + 0xb8) = fVar5;
  *(int *)(iVar11 + 0xc0) = local_222c;
  *(float *)(iVar11 + 0xc4) = local_2228;
  *(float *)(iVar11 + 200) = local_2224;
  *(int *)(iVar11 + 0xcc) = *param_3;
  *(int *)(iVar11 + 0xd0) = param_3[1];
  *(int *)(iVar11 + 0xd4) = param_3[2];
  *(int *)(iVar11 + 0xd8) = param_3[3];
  iVar7 = FUN_004e1270(1);
  *(float *)(iVar11 + 0x202c) = (float)iVar7;
  uVar10 = *(uint *)((int)*param_4 * 0xc38 + 0xbd0 + DAT_008b8554) & 0xff;
  if (((uVar10 == 8) || (uVar10 == 9)) || ((DAT_00a6f35c != 0 && (-1 < *param_5)))) {
    iVar7 = FUN_004e1270(1);
    *(float *)(iVar11 + 0x202c) = (float)iVar7 + *(float *)(iVar11 + 0x202c);
  }
  *(int **)(iVar11 + 0x2028) = param_7;
  *(int **)(iVar11 + 0x2024) = param_6;
  *(float *)(iVar11 + 0x2040) = *param_4;
  *(float *)(iVar11 + 0x2044) = param_4[1];
  *(int *)(iVar11 + 0x2048) = *param_5;
  *(int *)(iVar11 + 0x204c) = param_5[1];
  *(undefined4 *)(iVar11 + 0x2038) = (&DAT_008b84c8)[*(int *)(iVar11 + 0x2030) * 2];
  *(undefined4 *)(iVar11 + 0x203c) = (&DAT_008b84cc)[*(int *)(iVar11 + 0x2030) * 2];
  FUN_004e2bf0();
  uVar10 = *(uint *)((int)local_2220 + 0xbd8) & 0xff000;
  if (uVar10 == 0x30000) {
    *(undefined4 *)(iVar11 + 0x2054) = 0x40c00000;
  }
  else if (uVar10 == 0x20000) {
    *(undefined4 *)(iVar11 + 0x2054) = 0x41400000;
  }
  else {
    *(undefined4 *)(iVar11 + 0x2054) = 0;
  }
  if ((((char)((uint)unaff_EBP >> 0x18) != '\0') && (-1 < (int)param_6)) &&
     ((int)param_6 < *(int *)(DAT_008b829c + 8))) {
    iVar11 = *(int *)(DAT_008b829c + 0x20);
    iVar8 = ((uint)param_6 & 0xf) * 0x6200;
    iVar7 = ((uint)param_6 >> 4) * 4;
    if (*(int *)(*(int *)(iVar11 + iVar7) + 4 + iVar8) != 0) {
      if (*(int *)(*(int *)(iVar11 + iVar7) + 0x868 + iVar8) == 0) {
        local_2250 = 0;
        local_224c = 0.0;
        puVar4 = (undefined4 *)FUN_00414630(&local_21d0);
        puVar12 = local_2210;
        for (iVar11 = 0xc; iVar11 != 0; iVar11 = iVar11 + -1) {
          *puVar12 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar12 = puVar12 + 1;
        }
        uStack_21e0 = 0;
        iStack_21dc = local_2250;
        local_21d8 = local_224c;
        local_21d4 = local_2248;
        puVar4 = local_2210;
      }
      else {
        piVar3 = *(int **)(*(int *)(*(int *)(iVar11 + iVar7) + 0x868 + iVar8) + 0x2d4);
        if ((char)piVar3[0x18] == '\0') {
          if (piVar3[0x1e] == 0) {
            FUN_0044e540(piVar3);
          }
          else {
            FUN_0044dc40();
          }
        }
        puVar4 = (undefined4 *)FUN_00417920(local_2210,piVar3[1] + 0x2898);
      }
      iVar11 = DAT_008b829c;
      puVar12 = &DAT_00dd15b0;
      for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar12 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar12 = puVar12 + 1;
      }
      puVar4 = (undefined4 *)
               FUN_004a38d0((void *)(*(int *)(*(int *)(iVar11 + 0x20) + iVar7) + iVar8),
                            (int *)&local_2220,0);
      FUN_004fe480(0x33,param_6,*puVar4,*param_4,*param_5);
      return param_8;
    }
  }
  return param_8;
}


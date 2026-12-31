// rglFont::add_text(rglString const&, float const&, rglVec2 const&, rglMesh&, unsigned int const&, float const&, float const&, unsigned int, float const&)  Windows 0x4600c0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall
FUN_004600c0(int param_1,float *param_2,undefined4 param_3,float *param_4,float *param_5,
            undefined4 param_6,undefined4 param_7,float *param_8,float *param_9,uint param_10,
            undefined4 *param_11)

{
  float fVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  bool bVar7;
  float10 fVar8;
  float10 fVar9;
  float10 extraout_ST0;
  float10 fVar10;
  float10 fVar11;
  float10 extraout_ST1;
  float fStack_1006c;
  float fStack_10068;
  float fStack_10064;
  int iStack_10060;
  float fStack_1005c;
  float fStack_10058;
  float fStack_10054;
  uint uStack_10050;
  float fStack_1004c;
  float fStack_10048;
  float fStack_10044;
  float fStack_10040;
  undefined4 uStack_1003c;
  float fStack_10034;
  float fStack_10030;
  float fStack_1002c;
  undefined8 uStack_10028;
  float fStack_10020;
  uint uStack_1001c;
  uint uStack_10018;
  int iStack_10014;
  double dStack_10010;
  float afStack_10008 [16383];
  undefined4 uStack_c;
  
  uStack_c = 0x4600d0;
  fStack_10044 = *param_8;
  fStack_10040 = *param_4;
  uStack_1003c = *param_11;
  fStack_10030 = *param_4;
  fStack_10058 = (*(float *)(param_1 + 0x20) * *param_5) / *(float *)(param_1 + 0x18);
  fStack_10054 = (*(float *)(param_1 + 0x20) * param_5[1]) / *(float *)(param_1 + 0x1c);
  iStack_10060 = param_1;
  FUN_0057b580(afStack_10008,&DAT_007c4a60,&fStack_10048);
  fVar4 = fStack_10048;
  fStack_10020 = 0.0;
  fStack_10034 = 0.0;
  uStack_1001c = param_10 & 0x100;
  if ((uStack_1001c == 0) && ((param_10 & 2) == 0)) {
    fStack_10064 = 0.0;
    if ((param_10 & 0x10000) == 0) {
      fVar3 = 0.0;
    }
    else {
      fVar3 = *param_5 * 0.5;
    }
    uStack_10028 = (double)fVar3;
    fVar8 = (float10)FUN_0041b350(afStack_10008,fStack_10048,&fStack_10064,&fStack_10048);
    fVar9 = (float10)fStack_10058;
    fStack_10034 = (float)((float10)1.0010000467300415 * fVar9 * fVar8 + (float10)uStack_10028);
    fStack_10064 = *param_9 - *param_8;
    if ((fStack_10064 < fStack_10034) && (0.0 < fStack_10034)) {
      if ((param_10 & 0x4000) == 0) {
        fStack_10064 = fStack_10064 / fStack_10034;
        fStack_10058 = (float)((float10)fStack_10064 * fVar9);
        fStack_10054 = (float)((float10)fStack_10064 * (float10)fStack_10054);
        fVar9 = (float10)fStack_10058;
      }
      else {
        fStack_10020 = fStack_10034 - fStack_10064;
      }
    }
  }
  else {
    fVar9 = (float10)fStack_10058;
  }
  fStack_1002c = *param_8;
  fStack_1006c = 0.0;
  if (0 < (int)fVar4) {
    fVar8 = (float10)0.25;
    uStack_10018 = param_10 & 0x4000;
    fStack_10064 = (float)(param_10 & 0x10);
    uStack_10050 = param_10 & 0x10000;
    uStack_10028 = (double)(CONCAT44(uStack_10028._4_4_,param_10) & 0xffffffff00000800);
    do {
      fStack_1004c = 0.0;
      bVar2 = true;
      fVar3 = fStack_1006c;
      fStack_1005c = fStack_1006c;
      if (uStack_10018 == 0) {
        do {
          bVar7 = false;
          for (fVar5 = fVar3; (int)fVar5 < (int)fVar4; fVar5 = (float)((int)fVar5 + 1)) {
            fVar1 = afStack_10008[(int)fVar5];
            if (((fVar1 == 4.48416e-44) || (fVar1 == 1.4013e-44)) || (fVar1 == 1.26117e-44)) {
              if ((int)fVar5 < (int)fVar4) {
                bVar7 = fVar1 == 1.4013e-44;
                fVar5 = (float)((int)fVar5 + 1);
              }
              break;
            }
          }
          if (uStack_10050 == 0) {
            fVar1 = 0.0;
          }
          else {
            fVar1 = *param_5 * 0.5;
          }
          dStack_10010 = (double)fVar1;
          fStack_10068 = fVar5;
          fVar8 = (float10)FUN_0041b350(afStack_10008,fVar4,&fStack_1006c,&fStack_10068);
          fVar9 = (float10)fStack_10058;
          fVar1 = (float)(fVar9 * fVar8 + (float10)dStack_10010);
          fStack_10068 = fVar1;
          if ((bVar2) || (fStack_10068 = *param_9 - *param_8, fVar1 <= fStack_10068)) {
            fStack_1005c = fVar5;
            fStack_1004c = fVar1;
          }
          else {
            bVar7 = true;
            fVar5 = fVar3;
          }
          if ((int)fVar4 <= (int)fVar5) {
            bVar7 = true;
          }
          bVar2 = false;
          fVar3 = fVar5;
        } while (!bVar7);
        fVar8 = (float10)0.25;
      }
      else {
        fStack_1004c = fStack_10034;
        fStack_1005c = fVar4;
      }
      if (((fStack_10064 == 0.0) && ((param_10 & 8) == 0)) ||
         (((param_10 & 0x200) != 0 && (uStack_1001c == 0)))) {
        if (uStack_10050 == 0) {
          fVar11 = ((float10)*param_8 - (float10)fStack_10020) + (float10)0;
        }
        else {
          fVar11 = ((float10)*param_8 - (float10)fStack_10020) + (float10)*param_5 * fVar8;
        }
LAB_00460402:
        fStack_10044 = (float)fVar11;
      }
      else {
        if (fStack_10064 != 0.0) {
          fVar11 = ((float10)*param_8 + (float10)*param_9) * (float10)0.5 -
                   (float10)0.5 * (float10)fStack_1004c;
          goto LAB_00460402;
        }
        if ((param_10 & 8) != 0) {
          if (uStack_10050 == 0) {
            fVar11 = (float10)0;
          }
          else {
            fVar11 = (float10)*param_5 * fVar8;
          }
          fVar11 = ((float10)*param_9 - (float10)fStack_1004c) - fVar11;
          goto LAB_00460402;
        }
      }
      fVar11 = (float10)fStack_10044;
      if ((int)fStack_1006c < (int)fStack_1005c) {
        fVar4 = fStack_1006c;
        fStack_1006c = (float)(fVar11 / fVar9);
        do {
          iVar6 = iStack_10060;
          fVar3 = afStack_10008[(int)fVar4];
          fStack_10068 = fVar3;
          if ((int)fVar3 < 0x200) {
            iVar6 = iStack_10060 + ((int)fVar3 + 4) * 0x1c;
          }
          else {
            FUN_0041b150(&iStack_10014,&fStack_10068);
            fVar9 = (float10)fStack_10058;
            fVar8 = (float10)0.25;
            if (iStack_10014 == *(int *)(iVar6 + 0x4c)) {
              iVar6 = iVar6 + 0x28;
            }
            else {
              iVar6 = iStack_10014 + 0xc;
            }
          }
          if (fVar3 != 1.4013e-44) {
            if (fVar3 == 1.26117e-44) {
              fVar9 = fVar8;
              fStack_10068 = (float)FUN_00624870();
              fStack_10044 = (float)(((float10)*(float *)(iStack_10060 + 0x3870) * extraout_ST1 +
                                      (float10)(int)fStack_10068 * extraout_ST1 + extraout_ST0) *
                                    fVar9);
              fVar8 = extraout_ST1;
            }
            else {
              fStack_10044 = (float)(fVar9 * (float10)*(float *)(iVar6 + 0x10) +
                                    (float10)fStack_10044);
              FUN_0041c900(fVar3,&fStack_10044,param_8,param_9,&fStack_10058,param_6,param_7);
              fVar9 = (float10)fStack_10058;
              fStack_10044 = (float)((float10)fStack_10044 +
                                    fVar9 * (float10)*(float *)(iVar6 + 0x18));
              fVar8 = (float10)0.25;
            }
          }
          fVar4 = (float)((int)fVar4 + 1);
        } while ((int)fVar4 < (int)fStack_1005c);
        fVar11 = (float10)fStack_10044;
        fVar4 = fStack_10048;
      }
      if (uStack_10050 == 0) {
        fVar10 = (float10)0;
      }
      else {
        fVar10 = (float10)*param_5 * fVar8;
      }
      if ((float10)fStack_1002c < fVar11 + fVar10) {
        if (uStack_10050 == 0) {
          fStack_1002c = (float)((float10)0 + fVar11);
        }
        else {
          fStack_1002c = (float)((float10)*param_5 * fVar8 + fVar11);
        }
      }
      if ((int)uStack_10028 == 0) {
        fVar3 = 1.0;
      }
      else {
        fVar3 = 1.2;
      }
      fStack_10040 = fStack_10040 -
                     param_5[1] * 0.9 * *(float *)(iStack_10060 + 0x20) *
                     *(float *)(iStack_10060 + 0x24) * fVar3;
      fStack_10044 = *param_8;
      fStack_1006c = fStack_1005c;
    } while ((int)fStack_1005c < (int)fVar4);
  }
  FUN_0041cac0();
  fVar4 = (fStack_10030 - fStack_10040) + 0.001;
  if (((param_10 & 0x10) == 0) || (uStack_1001c == 0)) {
    *param_2 = (fStack_1002c - *param_8) + 0.0001;
    param_2[1] = fVar4;
    return;
  }
  *param_2 = *param_9 - *param_8;
  param_2[1] = fVar4;
  return;
}


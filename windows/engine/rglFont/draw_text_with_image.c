// rglFont::draw_text_with_image(rglString const&, float const&, rglVec2 const&, rglMeta_mesh&, unsigned int const&, float const&, float const&, unsigned int, float const&)  Windows 0x419e90

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x0041acd6) */

float * __thiscall
FUN_00419e90(int param_1,float *param_2,undefined4 param_3,float *param_4,float *param_5,int param_6
            ,undefined4 param_7,float *param_8,float *param_9,uint param_10,undefined4 *param_11)

{
  float *pfVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  undefined4 *puVar6;
  void *this;
  float *pfVar7;
  uint uVar8;
  float *pfVar9;
  bool bVar10;
  bool bVar11;
  float10 fVar12;
  float10 extraout_ST0;
  float10 extraout_ST1;
  float fStack_10144;
  float *pfStack_10140;
  float fStack_1013c;
  float fStack_10138;
  undefined4 uStack_10134;
  undefined4 uStack_10130;
  float *pfStack_1012c;
  float fStack_10128;
  float fStack_10124;
  float fStack_10120;
  undefined4 uStack_1011c;
  undefined8 uStack_10118;
  float fStack_10110;
  undefined4 uStack_1010c;
  float fStack_10104;
  int iStack_10100;
  float *pfStack_100fc;
  undefined8 uStack_100f8;
  undefined4 uStack_100f0;
  undefined4 uStack_100ec;
  float *pfStack_100e4;
  float *pfStack_100e0;
  float fStack_100dc;
  float fStack_100d8;
  undefined4 uStack_100d4;
  undefined4 uStack_100d0;
  float *pfStack_100cc;
  float *pfStack_100c8;
  float fStack_100c4;
  uint uStack_100c0;
  undefined4 uStack_100bc;
  float *pfStack_100b8;
  int iStack_100b0;
  int iStack_100ac;
  undefined4 uStack_100a8;
  uint uStack_100a4;
  uint uStack_100a0;
  int iStack_1009c;
  float afStack_10098 [36];
  float fStack_10008;
  int aiStack_10004 [16382];
  undefined4 uStack_c;
  
  uStack_c = 0x419ea0;
  fStack_100c4 = (param_5[1] + *param_5) * 7.0;
  this = (void *)0x0;
  iStack_100b0 = 0;
  iStack_100ac = 0;
  uStack_100a8 = 0;
  iStack_10100 = param_1;
  if (*(int *)(param_6 + 0x50) - *(int *)(param_6 + 0x4c) >> 2 == 0) {
    iVar4 = FUN_00624936(0x378);
    if (iVar4 != 0) {
      this = (void *)FUN_0041c030();
    }
    iVar4 = FUN_00419ab0();
    FUN_00419c10(this,iVar4);
    if (*(int *)((int)this + 0x28c) != 1) {
      *(undefined4 *)((int)this + 0x28c) = 1;
      *(undefined1 *)((int)this + 0x375) = 0;
    }
    if (*(int *)((int)this + 0x264) != 1) {
      *(undefined4 *)((int)this + 0x264) = 1;
      *(undefined1 *)((int)this + 0x375) = 0;
    }
    FUN_0041beb0(0,this);
  }
  uStack_100bc = **(undefined4 **)(param_6 + 0x4c);
  FUN_0040a580();
  fStack_100dc = *param_8;
  fStack_100d8 = *param_4;
  uStack_100d4 = *param_11;
  fStack_10144 = *param_4;
  fStack_1013c = (*(float *)(iStack_10100 + 0x20) * *param_5) / *(float *)(iStack_10100 + 0x18);
  fStack_10138 = (*(float *)(iStack_10100 + 0x20) * param_5[1]) / *(float *)(iStack_10100 + 0x1c);
  FUN_00419c90(&fStack_10008,&DAT_007c15f0,&pfStack_10140);
  pfStack_100c8 = (float *)0x0;
  pfStack_100b8 = (float *)0x0;
  pfStack_100e4 = (float *)(param_10 & 0x100);
  if ((pfStack_100e4 == (float *)0x0) && ((param_10 & 2) == 0)) {
    fStack_10104 = 0.0;
    if ((param_10 & 0x10000) == 0) {
      fVar5 = 0.0;
    }
    else {
      fVar5 = *param_5 * 0.5;
    }
    uStack_100f8 = (double)fVar5;
    fVar12 = (float10)FUN_0041b350(&fStack_10008,pfStack_10140,&fStack_10104,&pfStack_10140);
    pfStack_100b8 =
         (float *)(float)((float10)1.0010000467300415 * (float10)fStack_1013c * fVar12 +
                         (float10)uStack_100f8);
    fVar5 = *param_9 - *param_8;
    if ((fVar5 < (float)pfStack_100b8) && (0.0 < (float)pfStack_100b8)) {
      if ((param_10 & 0x4000) == 0) {
        fStack_1013c = (float)((float10)(fVar5 / (float)pfStack_100b8) * (float10)fStack_1013c);
        fStack_10138 = (float)((float10)(fVar5 / (float)pfStack_100b8) * (float10)fStack_10138);
      }
      else {
        pfStack_100c8 = (float *)((float)pfStack_100b8 - fVar5);
      }
    }
  }
  fStack_10104 = *param_8;
  pfStack_100e0 = (float *)0x0;
  if (0 < (int)pfStack_10140) {
    uStack_100a0 = param_10 & 0x4000;
    uStack_100a4 = param_10 & 0x10;
    uStack_100c0 = param_10 & 0x10000;
    uStack_100f8 = (double)(CONCAT44(uStack_100f8._4_4_,param_10) & 0xffffffff00000800);
    do {
      pfVar7 = pfStack_10140;
      pfStack_100cc = (float *)0x0;
      bVar11 = true;
      pfStack_100fc = pfStack_100e0;
      if (uStack_100a0 == 0) {
        do {
          bVar10 = false;
          for (pfVar9 = pfStack_100fc; (int)pfVar9 < (int)pfVar7;
              pfVar9 = (float *)((int)pfVar9 + 1)) {
            fVar5 = afStack_10098[(int)(pfVar9 + 9)];
            if (((fVar5 == 4.48416e-44) || (fVar5 == 1.4013e-44)) || (fVar5 == 1.26117e-44)) {
              if ((int)pfVar9 < (int)pfVar7) {
                bVar10 = fVar5 == 1.4013e-44;
                pfVar9 = (float *)((int)pfVar9 + 1);
              }
              break;
            }
          }
          if (uStack_100c0 == 0) {
            fVar5 = 0.0;
          }
          else {
            fVar5 = *param_5 * 0.5;
          }
          uStack_10118 = (double)fVar5;
          pfStack_1012c = pfVar9;
          fVar12 = (float10)FUN_0041b350(&fStack_10008,pfVar7,&pfStack_100e0,&pfStack_1012c);
          pfVar1 = (float *)(float)(fVar12 * (float10)fStack_1013c + (float10)uStack_10118);
          pfStack_1012c = pfVar1;
          if ((bVar11) ||
             (pfStack_1012c = (float *)(*param_9 - *param_8), (float)pfVar1 <= (float)pfStack_1012c)
             ) {
            pfStack_100fc = pfVar9;
            pfStack_100cc = pfVar1;
          }
          else {
            bVar10 = true;
          }
          if ((int)pfVar7 <= (int)pfStack_100fc) {
            bVar10 = true;
          }
          bVar11 = false;
        } while (!bVar10);
      }
      else {
        pfStack_100cc = pfStack_100b8;
        pfStack_100fc = pfStack_10140;
      }
      if (((uStack_100a4 == 0) && ((param_10 & 8) == 0)) ||
         (((param_10 & 0x200) != 0 && (pfStack_100e4 == (float *)0x0)))) {
        if (uStack_100c0 == 0) {
          fStack_100dc = (*param_8 - (float)pfStack_100c8) + 0.0;
        }
        else {
          fStack_100dc = (*param_8 - (float)pfStack_100c8) + *param_5 * 0.25;
        }
      }
      else if (uStack_100a4 == 0) {
        if ((param_10 & 8) != 0) {
          if (uStack_100c0 == 0) {
            fStack_100dc = 0.0;
          }
          else {
            fStack_100dc = *param_5 * 0.25;
          }
          fStack_100dc = ((*param_8 + *param_9) - (float)pfStack_100cc) - fStack_100dc;
        }
      }
      else {
        fStack_100dc = (*param_8 + *param_9) * 0.5 - (float)pfStack_100cc * 0.5;
      }
      pfStack_100cc = (float *)(fStack_100dc / fStack_1013c);
      pfVar7 = pfStack_100e0;
      if ((int)pfStack_100e0 < (int)pfStack_100fc) {
        do {
          iVar4 = iStack_10100;
          pfVar9 = (float *)afStack_10098[(int)(pfVar7 + 9)];
          pfStack_1012c = pfVar9;
          if ((int)pfVar9 < 0x200) {
            iVar4 = iStack_10100 + (int)(pfVar9 + 1) * 0x1c;
          }
          else {
            FUN_0041b150(&iStack_1009c,&pfStack_1012c);
            if (iStack_1009c == *(int *)(iVar4 + 0x4c)) {
              iVar4 = iVar4 + 0x28;
            }
            else {
              iVar4 = iStack_1009c + 0xc;
            }
          }
          if (pfVar9 != (float *)0xa) {
            if (pfVar9 == (float *)0x9) {
              pfStack_1012c = (float *)FUN_00624870();
              fVar12 = extraout_ST0 *
                       ((float10)0.25 * (float10)*(float *)(iStack_10100 + 0x3870) +
                        (float10)(int)pfStack_1012c * (float10)0.25 + extraout_ST1);
            }
            else {
              if (((((pfVar9 == (float *)0x3c) &&
                    (pfVar9 = (float *)((int)pfVar7 + 5), (int)pfVar9 < (int)pfStack_10140)) &&
                   (aiStack_10004[(int)pfVar7] == 0x69)) &&
                  ((aiStack_10004[(int)pfVar7 + 1] == 0x6d &&
                   (aiStack_10004[(int)pfVar7 + 2] == 0x67)))) &&
                 (aiStack_10004[(int)pfVar7 + 3] == 0x3d)) {
                FUN_00452e40(afStack_10098);
                fVar5 = afStack_10098[(int)(pfVar9 + 9)];
                pfVar7 = pfVar9;
                while ((fVar5 != 8.68805e-44 && ((int)pfVar7 < (int)pfStack_100fc))) {
                  FUN_00453220(*(undefined1 *)(afStack_10098 + (int)(pfVar7 + 9)));
                  pfVar7 = (float *)((int)pfVar7 + 1);
                  fVar5 = afStack_10098[(int)(pfVar7 + 9)];
                }
                FUN_00453550();
                bVar11 = (int)pfVar7 < (int)pfStack_100fc;
                if (bVar11) {
                  fVar5 = (float)FUN_0043d1e0(afStack_10098);
                  fStack_10128 = fStack_100dc;
                  fStack_10124 = fStack_100d8;
                  fStack_10120 = fVar5;
                  FUN_0055e840(&fStack_10128);
                  pfStack_1012c =
                       (float *)((*(float *)((int)fVar5 + 0x350) - *(float *)((int)fVar5 + 0x340)) *
                                fStack_100c4);
                  fStack_100dc = (float)pfStack_1012c + fStack_100dc;
                }
                FUN_00452ed0();
                if (bVar11) goto LAB_0041a514;
              }
              fStack_100dc = *(float *)(iVar4 + 0x10) * fStack_1013c + fStack_100dc;
              FUN_0041c900(afStack_10098[(int)(pfVar7 + 9)],&fStack_100dc,param_8,param_9,
                           &fStack_1013c,uStack_100bc,param_7);
              fVar12 = (float10)*(float *)(iVar4 + 0x18) * (float10)fStack_1013c +
                       (float10)fStack_100dc;
            }
            fStack_100dc = (float)fVar12;
          }
LAB_0041a514:
          pfVar7 = (float *)((int)pfVar7 + 1);
        } while ((int)pfVar7 < (int)pfStack_100fc);
      }
      if (uStack_100c0 == 0) {
        fVar5 = 0.0;
      }
      else {
        fVar5 = *param_5 * 0.25;
      }
      if (fStack_10104 < fStack_100dc + fVar5) {
        if (uStack_100c0 == 0) {
          fStack_10104 = fStack_100dc + 0.0;
        }
        else {
          fStack_10104 = *param_5 * 0.25 + fStack_100dc;
        }
      }
      if ((int)uStack_100f8 == 0) {
        fVar5 = 1.0;
      }
      else {
        fVar5 = 1.2;
      }
      pfStack_100e0 = pfStack_100fc;
      fStack_100d8 = fStack_100d8 -
                     param_5[1] * 0.9 * *(float *)(iStack_10100 + 0x20) *
                     *(float *)(iStack_10100 + 0x24) * fVar5;
      fStack_100dc = *param_8;
    } while ((int)pfStack_100fc < (int)pfStack_10140);
  }
  FUN_0041cac0();
  fStack_10138 = (fStack_10144 - fStack_100d8) + 0.001;
  uStack_100f8 = (double)CONCAT44(uStack_100f8._4_4_,fStack_10138);
  if (((param_10 & 0x10) == 0) || (pfStack_100e4 == (float *)0x0)) {
    fStack_1013c = (fStack_10104 - *param_8) + 0.0001;
    fStack_10144 = fStack_1013c;
  }
  else {
    fStack_1013c = *param_9 - *param_8;
  }
  *param_2 = fStack_1013c;
  param_2[1] = fStack_10138;
  pfStack_10140 = (float *)((iStack_100ac - iStack_100b0) / 0xc);
  bVar11 = (float *)((*(int *)(param_6 + 0x50) - *(int *)(param_6 + 0x4c) >> 2) + -1) !=
           pfStack_10140;
  pfStack_100e4 = (float *)0x0;
  if (3 < (int)pfStack_10140) {
    iVar4 = 0xc;
    puVar6 = (undefined4 *)(iStack_100b0 + 0x1c);
    do {
      if ((bVar11) ||
         (iVar3 = *(int *)(iVar4 + -8 + *(int *)(param_6 + 0x4c)),
         *(int *)(iVar3 + 0xa0) != puVar6[-5])) goto LAB_0041ac6e;
      fStack_1013c = fStack_100c4;
      *(float *)(iVar3 + 0x218) = fStack_100c4;
      fStack_10138 = 0.0;
      *(undefined4 *)(iVar3 + 0x21c) = 0;
      uStack_10134 = 0;
      *(undefined4 *)(iVar3 + 0x220) = 0;
      uStack_100f0 = 0;
      *(undefined4 *)(iVar3 + 0x224) = uStack_10130;
      uStack_100f8 = (double)((ulonglong)(uint)fStack_100c4 << 0x20);
      *(undefined4 *)(iVar3 + 0x228) = 0;
      fStack_10128 = 0.0;
      *(float *)(iVar3 + 0x22c) = fStack_100c4;
      fStack_10124 = 0.0;
      *(undefined4 *)(iVar3 + 0x230) = 0;
      fStack_10120 = fStack_100c4;
      *(undefined4 *)(iVar3 + 0x234) = uStack_100ec;
      *(undefined4 *)(iVar3 + 0x238) = 0;
      *(undefined4 *)(iVar3 + 0x23c) = 0;
      *(float *)(iVar3 + 0x240) = fStack_100c4;
      *(undefined4 *)(iVar3 + 0x244) = uStack_1011c;
      fStack_10144 = (*(float *)(iVar3 + 0x350) - *(float *)(iVar3 + 0x340)) * fStack_100c4;
      fVar5 = fStack_10144 * 0.5 + (float)puVar6[-7];
      uVar2 = puVar6[-6];
      *(float *)(iVar3 + 0x248) = fVar5;
      uStack_10118 = (double)CONCAT44(uVar2,fVar5);
      *(undefined4 *)(iVar3 + 0x24c) = uVar2;
      fStack_10110 = 0.1;
      *(undefined4 *)(iVar3 + 0x250) = 0x3dcccccd;
      *(undefined4 *)(iVar3 + 0x254) = uStack_1010c;
      iVar3 = *(int *)(iVar4 + -4 + *(int *)(param_6 + 0x4c));
      if (*(int *)(iVar3 + 0xa0) != puVar6[-2]) goto LAB_0041ac6e;
      *(float *)(iVar3 + 0x218) = fStack_100c4;
      fStack_10138 = 0.0;
      *(undefined4 *)(iVar3 + 0x21c) = 0;
      uStack_10134 = 0;
      *(undefined4 *)(iVar3 + 0x220) = 0;
      uStack_100f0 = 0;
      *(undefined4 *)(iVar3 + 0x224) = uStack_10130;
      uStack_100f8 = (double)((ulonglong)(uint)fStack_100c4 << 0x20);
      *(undefined4 *)(iVar3 + 0x228) = 0;
      fStack_10128 = 0.0;
      *(float *)(iVar3 + 0x22c) = fStack_100c4;
      fStack_10124 = 0.0;
      *(undefined4 *)(iVar3 + 0x230) = 0;
      *(undefined4 *)(iVar3 + 0x234) = uStack_100ec;
      *(undefined4 *)(iVar3 + 0x238) = 0;
      *(undefined4 *)(iVar3 + 0x23c) = 0;
      *(float *)(iVar3 + 0x240) = fStack_100c4;
      *(undefined4 *)(iVar3 + 0x244) = uStack_1011c;
      fStack_10144 = (*(float *)(iVar3 + 0x350) - *(float *)(iVar3 + 0x340)) * fStack_100c4;
      fVar5 = fStack_10144 * 0.5 + (float)puVar6[-4];
      uVar2 = puVar6[-3];
      *(float *)(iVar3 + 0x248) = fVar5;
      uStack_10118 = (double)CONCAT44(uVar2,fVar5);
      *(undefined4 *)(iVar3 + 0x24c) = uVar2;
      fStack_10110 = 0.1;
      *(undefined4 *)(iVar3 + 0x250) = 0x3dcccccd;
      *(undefined4 *)(iVar3 + 0x254) = uStack_1010c;
      iVar3 = *(int *)(iVar4 + *(int *)(param_6 + 0x4c));
      if (*(int *)(iVar3 + 0xa0) != puVar6[1]) goto LAB_0041ac6e;
      *(float *)(iVar3 + 0x218) = fStack_100c4;
      *(undefined4 *)(iVar3 + 0x21c) = 0;
      *(undefined4 *)(iVar3 + 0x220) = 0;
      *(undefined4 *)(iVar3 + 0x224) = uStack_10130;
      *(undefined4 *)(iVar3 + 0x228) = 0;
      *(float *)(iVar3 + 0x22c) = fStack_100c4;
      *(undefined4 *)(iVar3 + 0x230) = 0;
      *(undefined4 *)(iVar3 + 0x234) = uStack_100ec;
      *(undefined4 *)(iVar3 + 0x238) = 0;
      *(undefined4 *)(iVar3 + 0x23c) = 0;
      *(float *)(iVar3 + 0x240) = fStack_100c4;
      *(undefined4 *)(iVar3 + 0x244) = uStack_1011c;
      fStack_10144 = (*(float *)(iVar3 + 0x350) - *(float *)(iVar3 + 0x340)) * fStack_100c4;
      fVar5 = fStack_10144 * 0.5 + (float)puVar6[-1];
      uVar2 = *puVar6;
      *(float *)(iVar3 + 0x248) = fVar5;
      uStack_10118 = (double)CONCAT44(uVar2,fVar5);
      *(undefined4 *)(iVar3 + 0x24c) = uVar2;
      *(undefined4 *)(iVar3 + 0x250) = 0x3dcccccd;
      *(undefined4 *)(iVar3 + 0x254) = uStack_1010c;
      iVar3 = *(int *)(iVar4 + 4 + *(int *)(param_6 + 0x4c));
      if (*(int *)(iVar3 + 0xa0) == puVar6[4]) {
        *(float *)(iVar3 + 0x218) = fStack_100c4;
        *(undefined4 *)(iVar3 + 0x21c) = 0;
        *(undefined4 *)(iVar3 + 0x220) = 0;
        *(undefined4 *)(iVar3 + 0x224) = uStack_10130;
        *(undefined4 *)(iVar3 + 0x228) = 0;
        *(float *)(iVar3 + 0x22c) = fStack_100c4;
        *(undefined4 *)(iVar3 + 0x230) = 0;
        *(undefined4 *)(iVar3 + 0x234) = uStack_100ec;
        *(undefined4 *)(iVar3 + 0x238) = 0;
        *(undefined4 *)(iVar3 + 0x23c) = 0;
        *(float *)(iVar3 + 0x240) = fStack_100c4;
        *(undefined4 *)(iVar3 + 0x244) = uStack_1011c;
        fStack_10144 = (*(float *)(iVar3 + 0x350) - *(float *)(iVar3 + 0x340)) * fStack_100c4;
        fVar5 = fStack_10144 * 0.5 + (float)puVar6[2];
        uVar2 = puVar6[3];
        *(float *)(iVar3 + 0x248) = fVar5;
        uStack_10118 = (double)CONCAT44(uVar2,fVar5);
        *(undefined4 *)(iVar3 + 0x24c) = uVar2;
        *(undefined4 *)(iVar3 + 0x250) = 0x3dcccccd;
        *(undefined4 *)(iVar3 + 0x254) = uStack_1010c;
      }
      else {
        bVar11 = true;
      }
      uStack_100f0 = 0;
      uStack_100f8 = (double)((ulonglong)(uint)fStack_100c4 << 0x20);
      fStack_10110 = 0.1;
      fStack_10124 = 0.0;
      fStack_10128 = 0.0;
      uStack_10134 = 0;
      fStack_10138 = 0.0;
      pfStack_100e4 = pfStack_100e4 + 1;
      iVar4 = iVar4 + 0x10;
      puVar6 = puVar6 + 0xc;
      fStack_10120 = fStack_1013c;
    } while ((int)pfStack_100e4 < (int)pfStack_10140 + -3);
  }
  if (pfStack_100e4 < pfStack_10140) {
    puVar6 = (undefined4 *)(iStack_100b0 + 4 + (int)pfStack_100e4 * 0xc);
    pfVar7 = pfStack_100e4;
    do {
      if (bVar11) goto LAB_0041ac6e;
      iVar4 = *(int *)(*(int *)(param_6 + 0x4c) + 4 + (int)pfVar7 * 4);
      if (*(int *)(iVar4 + 0xa0) == puVar6[1]) {
        fStack_1013c = fStack_100c4;
        *(float *)(iVar4 + 0x218) = fStack_100c4;
        fStack_10138 = 0.0;
        uStack_10134 = 0;
        *(undefined4 *)(iVar4 + 0x21c) = 0;
        uStack_100f0 = 0;
        *(undefined4 *)(iVar4 + 0x220) = 0;
        uStack_100f8 = (double)((ulonglong)(uint)fStack_100c4 << 0x20);
        *(undefined4 *)(iVar4 + 0x228) = 0;
        fStack_10128 = 0.0;
        *(float *)(iVar4 + 0x22c) = fStack_100c4;
        fStack_10124 = 0.0;
        *(undefined4 *)(iVar4 + 0x230) = 0;
        fStack_10120 = fStack_100c4;
        *(undefined4 *)(iVar4 + 0x238) = 0;
        *(undefined4 *)(iVar4 + 0x23c) = 0;
        fStack_10144 = (*(float *)(iVar4 + 0x350) - *(float *)(iVar4 + 0x340)) * fStack_100c4;
        *(float *)(iVar4 + 0x240) = fStack_100c4;
        *(undefined4 *)(iVar4 + 0x244) = uStack_1011c;
        *(undefined4 *)(iVar4 + 0x224) = uStack_10130;
        *(undefined4 *)(iVar4 + 0x234) = uStack_100ec;
        fVar5 = fStack_10144 * 0.5 + (float)puVar6[-1];
        uVar2 = *puVar6;
        *(float *)(iVar4 + 0x248) = fVar5;
        uStack_10118 = (double)CONCAT44(uVar2,fVar5);
        *(undefined4 *)(iVar4 + 0x24c) = uVar2;
        fStack_10110 = 0.1;
        *(undefined4 *)(iVar4 + 0x250) = 0x3dcccccd;
        *(undefined4 *)(iVar4 + 0x254) = uStack_1010c;
      }
      else {
        bVar11 = true;
      }
      pfVar7 = (float *)((int)pfVar7 + 1);
      puVar6 = puVar6 + 3;
    } while (pfVar7 < pfStack_10140);
  }
  if (bVar11) {
LAB_0041ac6e:
    uVar8 = 1;
    if (1 < (uint)(*(int *)(param_6 + 0x50) - *(int *)(param_6 + 0x4c) >> 2)) {
      do {
        if (((*(int *)(*(int *)(param_6 + 0x4c) + uVar8 * 4) != 0) &&
            (puVar6 = *(undefined4 **)(*(int *)(param_6 + 0x4c) + uVar8 * 4),
            *(char *)(puVar6 + 0xdd) == '\0')) && (puVar6 != (undefined4 *)0x0)) {
          (**(code **)*puVar6)(1);
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < (uint)(*(int *)(param_6 + 0x50) - *(int *)(param_6 + 0x4c) >> 2));
    }
    if (*(int *)(param_6 + 0x4c) != *(int *)(param_6 + 0x50)) {
      *(int *)(param_6 + 0x50) = *(int *)(param_6 + 0x4c);
    }
    iVar4 = *(int *)(param_6 + 0x4c);
    if (iVar4 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = *(int *)(param_6 + 0x54) - iVar4 >> 2;
    }
    puVar6 = *(undefined4 **)(param_6 + 0x50);
    if ((uint)((int)puVar6 - iVar4 >> 2) < uVar8) {
      *puVar6 = uStack_100bc;
      *(undefined4 **)(param_6 + 0x50) = puVar6 + 1;
    }
    else {
      FUN_00438900(puVar6,1,&uStack_100bc);
    }
    if (pfStack_10140 != (float *)0x0) {
      pfVar7 = (float *)(iStack_100b0 + 4);
      pfStack_100c8 = pfStack_10140;
      do {
        fStack_10144 = (float)FUN_0041c2b0();
        fStack_100dc = fStack_100c4;
        *(float *)((int)fStack_10144 + 0x218) = fStack_100c4;
        fStack_100d8 = 0.0;
        uStack_100d4 = 0;
        fStack_10128 = 0.0;
        fStack_10120 = 0.0;
        *(undefined4 *)((int)fStack_10144 + 0x21c) = 0;
        fStack_10124 = fStack_100c4;
        *(undefined4 *)((int)fStack_10144 + 0x220) = 0;
        *(undefined4 *)((int)fStack_10144 + 0x224) = uStack_100d0;
        uStack_10118 = 0.0;
        *(undefined4 *)((int)fStack_10144 + 0x228) = 0;
        fStack_10110 = fStack_100c4;
        *(float *)((int)fStack_10144 + 0x22c) = fStack_100c4;
        *(undefined4 *)((int)fStack_10144 + 0x230) = 0;
        *(undefined4 *)((int)fStack_10144 + 0x234) = uStack_1011c;
        *(undefined4 *)((int)fStack_10144 + 0x238) = 0;
        *(undefined4 *)((int)fStack_10144 + 0x23c) = 0;
        *(float *)((int)fStack_10144 + 0x240) = fStack_100c4;
        *(undefined4 *)((int)fStack_10144 + 0x244) = uStack_1010c;
        fStack_1013c = (*(float *)((int)fStack_10144 + 0x350) -
                       *(float *)((int)fStack_10144 + 0x340)) * fStack_100c4 * 0.5 + pfVar7[-1];
        fStack_10138 = *pfVar7;
        *(float *)((int)fStack_10144 + 0x248) = fStack_1013c;
        *(float *)((int)fStack_10144 + 0x24c) = fStack_10138;
        uStack_10134 = 0x3dcccccd;
        *(undefined4 *)((int)fStack_10144 + 0x250) = 0x3dcccccd;
        *(undefined4 *)((int)fStack_10144 + 0x254) = uStack_10130;
        iVar4 = *(int *)(param_6 + 0x4c);
        if (iVar4 == 0) {
          uVar8 = 0;
        }
        else {
          uVar8 = *(int *)(param_6 + 0x54) - iVar4 >> 2;
        }
        pfStack_100e4 = *(float **)(param_6 + 0x50);
        if ((uint)((int)pfStack_100e4 - iVar4 >> 2) < uVar8) {
          *pfStack_100e4 = fStack_10144;
          *(float **)(param_6 + 0x50) = pfStack_100e4 + 1;
        }
        else {
          FUN_00438900(pfStack_100e4,1,&fStack_10144);
        }
        if (*(int *)(param_6 + 0x98) < 1) {
          *(undefined4 *)(param_6 + 0x98) = 1;
        }
        pfVar7 = pfVar7 + 3;
        pfStack_100c8 = (float *)((int)pfStack_100c8 + -1);
      } while (pfStack_100c8 != (float *)0x0);
    }
  }
  if (iStack_100b0 != 0) {
    FUN_00624159(iStack_100b0);
  }
  return param_2;
}


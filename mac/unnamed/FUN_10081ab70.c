// FUN_10081ab70  macOS 0x10081ab70

/* WARNING: Removing unreachable block (ram,0x00010081b126) */
/* WARNING: Removing unreachable block (ram,0x00010081b81d) */

void FUN_10081ab70(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 auVar6 [12];
  int iVar7;
  long *plVar8;
  long lVar9;
  undefined8 *puVar10;
  float fVar11;
  float fVar14;
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float local_6a0 [2];
  float local_698;
  float fStack_694;
  float fStack_690;
  float fStack_68c;
  float local_688;
  float fStack_684;
  float fStack_680;
  float fStack_67c;
  float local_678;
  float fStack_674;
  float fStack_670;
  float fStack_66c;
  float local_668;
  float local_664;
  float local_660;
  float local_65c;
  float local_658;
  float fStack_654;
  float fStack_650;
  float fStack_64c;
  float local_648;
  float fStack_644;
  float fStack_640;
  float fStack_63c;
  float local_638;
  float local_634;
  float local_630;
  float local_62c;
  float local_628;
  float fStack_624;
  float fStack_620;
  float fStack_61c;
  undefined8 local_618;
  undefined4 local_610;
  undefined4 local_60c;
  undefined8 local_608;
  undefined4 local_600;
  int local_5fc;
  float local_5f8;
  float fStack_5f4;
  float fStack_5f0;
  float fStack_5ec;
  undefined8 local_5e8;
  undefined8 uStack_5e0;
  undefined8 local_5d8;
  undefined8 uStack_5d0;
  undefined8 local_5c8;
  undefined8 uStack_5c0;
  undefined8 local_5b8;
  undefined8 uStack_5b0;
  float local_5a0 [2];
  undefined8 *local_598;
  undefined4 local_590;
  uint uStack_58c;
  undefined4 local_578;
  undefined4 local_574;
  undefined8 local_568;
  undefined8 uStack_560;
  undefined8 local_558;
  undefined8 uStack_550;
  undefined8 local_548;
  undefined8 uStack_540;
  undefined8 local_538;
  undefined8 uStack_530;
  undefined8 local_528;
  undefined8 uStack_520;
  undefined8 local_518;
  undefined8 uStack_510;
  undefined8 local_508;
  undefined8 uStack_500;
  undefined8 local_4f8;
  undefined8 uStack_4f0;
  undefined8 uStack_4e8;
  undefined8 uStack_4d8;
  undefined8 uStack_4d0;
  undefined8 uStack_4c8;
  undefined8 uStack_4c0;
  undefined8 uStack_4b8;
  undefined8 uStack_4b0;
  undefined8 uStack_4a8;
  undefined8 uStack_4a0;
  undefined8 uStack_498;
  undefined8 uStack_490;
  undefined8 uStack_488;
  undefined8 uStack_480;
  undefined8 uStack_478;
  undefined8 uStack_470;
  undefined8 uStack_468;
  undefined8 uStack_460;
  undefined1 local_458 [512];
  float local_258;
  float fStack_254;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208 [8];
  float local_1c8;
  float fStack_1c4;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 *local_178;
  undefined4 local_170;
  uint uStack_16c;
  undefined8 local_158 [2];
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  long lStack_48;
  long lStack_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_1c8 = 0.0;
  fStack_1c4 = 0.0;
  local_188 = 0;
  uStack_180 = 0;
  local_198 = 0;
  uStack_190 = 0;
  local_1a8 = 0;
  uStack_1a0 = 0;
  local_1b8 = 0;
  uStack_1b0 = 0;
  switch(*(undefined1 *)((long)param_1 + 0xc)) {
  case 0:
    FUN_10072f3a0(&local_1c8);
    break;
  case 1:
    fVar16 = *(float *)(param_1 + 3);
    local_698 = (float)param_1[8];
    fStack_694 = (float)((ulong)param_1[8] >> 0x20);
    local_688 = (float)param_1[6];
    fStack_684 = (float)((ulong)param_1[6] >> 0x20);
    fVar14 = local_698 - local_688;
    fVar15 = fStack_694 - fStack_684;
    fStack_690 = (float)param_1[9];
    fStack_680 = (float)param_1[7];
    fVar18 = fStack_690 - fStack_680;
    fStack_68c = (float)((ulong)param_1[9] >> 0x20);
    fStack_67c = (float)((ulong)param_1[7] >> 0x20);
    fVar11 = fVar18 * fVar18 + fVar15 * fVar15 + fVar14 * fVar14;
    fVar17 = 0.0;
    if (0.0 < fVar11) {
      fVar17 = fVar11 * 0.5;
      fVar11 = (float)(0x5f375a86U - ((int)fVar11 >> 1) & (int)fVar11 + 0x7f800000 >> 0x1f);
      fVar11 = fVar11 * 1.5 - fVar11 * fVar11 * fVar17 * fVar11;
      fVar11 = fVar11 * 1.5 - fVar11 * fVar11 * fVar17 * fVar11;
      fVar17 = fVar11 * 1.5 - fVar11 * fVar11 * fVar17 * fVar11;
    }
    fVar11 = fVar16 * fVar14 * fVar17;
    fVar15 = fVar16 * fVar15 * fVar17;
    fVar18 = fVar16 * fVar18 * fVar17;
    fVar16 = fVar16 * (fStack_68c - fStack_67c) * fVar17;
    _local_688 = CONCAT44(fStack_684 - fVar15,local_688 - fVar11);
    _fStack_680 = CONCAT44(fStack_67c - fVar16,fStack_680 - fVar18);
    _local_698 = CONCAT44(fStack_694 + fVar15,local_698 + fVar11);
    _fStack_690 = CONCAT44(fStack_68c + fVar16,fStack_690 + fVar18);
    auVar12._0_8_ = FUN_1008aa940(param_1);
    auVar12._8_8_ = extraout_XMM0_Qb;
    auVar13._4_12_ = auVar12._4_12_;
    auVar13._0_4_ = (float)auVar12._0_8_ + *(float *)(param_1 + 3);
    FUN_100731eb0(auVar13._0_8_,&local_688,&local_698,&local_1c8);
    break;
  case 2:
    FUN_10072f540(param_1 + 4,param_1 + 6,param_1 + 8,&local_1c8);
    break;
  case 3:
    fStack_5f0 = *(float *)(param_1 + 3);
    auVar6 = *(undefined1 (*) [12])(param_1 + 4);
    local_5f8 = (float)*(long *)*(undefined1 (*) [12])(param_1 + 4);
    fStack_5ec = (float)((ulong)param_1[5] >> 0x20);
    local_5f8 = local_5f8 + fStack_5f0;
    fStack_5f4 = auVar6._4_4_ + fStack_5f0;
    fStack_5f0 = auVar6._8_4_ + fStack_5f0;
    fStack_5ec = fStack_5ec + 0.0;
    FUN_10072f450(&local_5f8,&local_1c8);
    break;
  case 4:
    FUN_100730aa0(param_1 + 4,param_1 + 6,&local_1c8);
    break;
  case 5:
    local_608 = 0;
    local_600 = 0;
    local_5fc = -0x80000000;
    FUN_10087f9f0(param_1,&local_608);
    local_618 = local_608;
    local_610 = local_600;
    local_60c = 0x10;
    FUN_100730920(&local_618,&local_1c8);
    local_600 = 0;
    if (-1 < local_5fc) {
      (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_608,local_5fc << 4);
    }
    local_608 = 0;
    local_5fc = 0x80000000;
    break;
  case 6:
  case 7:
  case 8:
  case 9:
  case 0xd:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x16:
  case 0x1a:
  case 0x1b:
    plVar8 = (long *)(**(code **)(*param_1 + 0x80))(param_1);
    iVar7 = (**(code **)(*plVar8 + 0x18))(plVar8);
    if (iVar7 != -1) {
      do {
        lVar9 = (**(code **)(*plVar8 + 0x30))(plVar8,iVar7,local_458);
        if (lVar9 != 0) {
          FUN_10081ab70(lVar9,param_2,param_3);
        }
        iVar7 = (**(code **)(*plVar8 + 0x20))(plVar8,iVar7);
      } while (iVar7 != -1);
    }
    goto switchD_10081abf8_caseD_c;
  case 10:
    local_5e8 = 0x3f800000;
    uStack_5e0 = 0;
    local_5d8 = 0x3f80000000000000;
    uStack_5d0 = 0;
    local_5c8 = 0;
    uStack_5c0 = 0x3f800000;
    local_5b8 = param_1[8];
    uStack_5b0 = param_1[9];
    puVar10 = local_208;
    FUN_1008046f0(puVar10,param_2,&local_5e8);
    lVar9 = param_1[5];
    goto LAB_10081bacf;
  case 0xb:
    local_258 = 0.0;
    fStack_254 = 0.0;
    local_218 = 0;
    uStack_210 = 0;
    local_228 = 0;
    uStack_220 = 0;
    local_238 = 0;
    uStack_230 = 0;
    local_248 = 0;
    uStack_240 = 0;
    FUN_10081ab70(param_1[5],&DAT_100b471c0,&local_258);
    FUN_1007feb10(&local_648,param_2);
    fVar17 = local_62c * local_62c - 0.5;
    auVar12 = *(undefined1 (*) [16])(param_1 + 8);
    fVar16 = auVar12._0_4_;
    fVar15 = auVar12._4_4_;
    fVar18 = auVar12._8_4_;
    fVar19 = fVar18 * local_630 + fVar15 * local_634 + fVar16 * local_638;
    fVar11 = local_62c * (fVar18 * local_634 - fVar15 * local_630) +
             local_638 * fVar19 + fVar17 * fVar16;
    fVar14 = local_62c * (fVar16 * local_630 - fVar18 * local_638) +
             local_634 * fVar19 + fVar17 * fVar15;
    fVar16 = local_62c * (fVar15 * local_638 - fVar16 * local_634) +
             local_630 * fVar19 + fVar17 * fVar18;
    fVar15 = local_62c * 0.0 + local_62c * fVar19 + fVar17 * auVar12._12_4_;
    local_678 = fVar11 + fVar11 + local_648;
    fStack_674 = fVar14 + fVar14 + fStack_644;
    fStack_670 = fVar16 + fVar16 + fStack_640;
    fStack_66c = fVar15 + fVar15 + fStack_63c;
    fVar16 = *(float *)(param_1 + 10);
    fVar15 = *(float *)((long)param_1 + 0x54);
    fVar18 = *(float *)(param_1 + 0xb);
    fVar11 = *(float *)((long)param_1 + 0x5c);
    local_668 = local_638 * fVar11 + local_62c * fVar16 + (local_634 * fVar18 - local_630 * fVar15);
    local_664 = local_634 * fVar11 + local_62c * fVar15 + (local_630 * fVar16 - local_638 * fVar18);
    local_660 = fVar11 * local_630 + local_62c * fVar18 + (local_638 * fVar15 - local_634 * fVar16);
    local_65c = local_62c * fVar11 - (local_630 * fVar18 + local_634 * fVar15 + local_638 * fVar16);
    local_658 = *(float *)(param_1 + 0xc) * local_628;
    fStack_654 = *(float *)((long)param_1 + 100) * fStack_624;
    fStack_650 = *(float *)(param_1 + 0xd) * fStack_620;
    fStack_64c = *(float *)((long)param_1 + 0x6c) * fStack_61c;
    if ((local_258 == 0.0) && (!NAN(local_258))) goto switchD_10081abf8_caseD_c;
    if ((byte)((ABS(fStack_650 - 1.0) <= 1.1920929e-07) << 2 |
              (ABS(fStack_654 - 1.0) <= 1.1920929e-07) * '\x02' |
              ABS(local_658 - 1.0) <= 1.1920929e-07) != 7) {
      fVar16 = (((float)local_238 + (float)uStack_210) - local_228._4_4_) *
               fStack_654 * fStack_654 * 0.5;
      fVar11 = (((float)local_238 + local_228._4_4_) - (float)uStack_210) *
               fStack_650 * fStack_650 * 0.5;
      fVar18 = ((local_228._4_4_ + (float)uStack_210) - (float)local_238) *
               local_658 * local_658 * 0.5;
      fVar15 = (float)local_228 * local_658 * fStack_654;
      fVar14 = (float)local_218 * local_658 * fStack_650;
      fVar17 = fStack_654 * local_218._4_4_ * fStack_650;
      local_258 = local_258 * local_658 * fStack_654 * fStack_650;
      local_248 = CONCAT44(fStack_654 * local_248._4_4_,local_658 * (float)local_248);
      uStack_240 = CONCAT44(fStack_64c * uStack_240._4_4_,fStack_650 * (float)uStack_240);
      local_238 = CONCAT44(fVar15,fVar11 + fVar16);
      uStack_230 = CONCAT44(uStack_230._4_4_,fVar14);
      local_228 = CONCAT44(fVar11 + fVar18,fVar15);
      uStack_220 = CONCAT44(uStack_220._4_4_,fVar17);
      local_218 = CONCAT44(fVar17,fVar14);
      uStack_210 = CONCAT44(uStack_210._4_4_,fVar18 + fVar16);
    }
    local_5a0[0] = local_258 / fStack_254;
    fVar16 = local_5a0[0] * fStack_254;
    FUN_1008001e0(&local_238,local_5a0);
    local_178 = local_158;
    local_158[0] = *param_3;
    local_148 = param_3[2];
    uStack_140 = param_3[3];
    local_138 = param_3[4];
    uStack_130 = param_3[5];
    local_128 = param_3[6];
    uStack_120 = param_3[7];
    local_118 = param_3[8];
    uStack_110 = param_3[9];
    uStack_d0 = 0;
    local_d8 = 0;
    uStack_e0 = 0x3f800000;
    local_e8 = 0;
    uStack_f0 = 0;
    local_f8 = 0x3f80000000000000;
    uStack_100 = 0;
    local_108 = 0x3f800000;
    uStack_16c = 0x80000002;
    uStack_78 = 0x3f800000;
    uStack_70 = 0;
    uStack_68 = 0x3f80000000000000;
    uStack_60 = 0;
    uStack_58 = 0;
    uStack_50 = 0x3f800000;
    lStack_40 = 0;
    lStack_48 = 0;
    local_170 = 2;
    uStack_c8 = CONCAT44(fVar16,local_258);
    uStack_b8 = local_248;
    uStack_b0 = uStack_240;
    uStack_a8 = local_238;
    uStack_a0 = uStack_230;
    uStack_98 = local_228;
    uStack_90 = uStack_220;
    uStack_88 = local_218;
    uStack_80 = uStack_210;
    local_5b8 = CONCAT44(fStack_674,local_678);
    uStack_5b0 = CONCAT44(fStack_66c,fStack_670);
    fStack_254 = fVar16;
    FUN_1008061a0(&local_5e8,&local_668);
    uStack_78 = local_5e8;
    uStack_70 = uStack_5e0;
    uStack_68 = local_5d8;
    uStack_60 = uStack_5d0;
    uStack_58 = local_5c8;
    uStack_50 = uStack_5c0;
    lStack_48 = local_5b8;
    lStack_40 = uStack_5b0;
    FUN_100731b00(&local_178,param_3);
    local_170 = 0;
    if ((int)uStack_16c < 0) goto switchD_10081abf8_caseD_c;
    puVar10 = local_178;
    uVar1 = uStack_16c;
    goto LAB_10081b2a0;
  default:
    goto switchD_10081abf8_caseD_c;
  case 0xe:
    puVar10 = &local_5e8;
    FUN_1008046f0(puVar10,param_2,param_1 + 8);
    lVar9 = param_1[4];
    goto LAB_10081bacf;
  case 0x19:
    if (0 < (int)param_1[3]) {
      lVar9 = (long)param_1 + 0x2c;
      iVar7 = 0;
      do {
        uVar2 = *param_2;
        uVar3 = param_2[1];
        uVar4 = param_2[2];
        uVar5 = param_2[3];
        local_5c8 = param_2[4];
        uStack_5c0 = param_2[5];
        fVar16 = *(float *)(lVar9 + -0xc);
        fVar15 = *(float *)(lVar9 + -8);
        local_5e8._0_4_ = (float)uVar2;
        local_5e8._4_4_ = (float)((ulong)uVar2 >> 0x20);
        uStack_5e0._0_4_ = (float)uVar3;
        uStack_5e0._4_4_ = (float)((ulong)uVar3 >> 0x20);
        local_5d8._0_4_ = (float)uVar4;
        local_5d8._4_4_ = (float)((ulong)uVar4 >> 0x20);
        uStack_5d0._0_4_ = (float)uVar5;
        uStack_5d0._4_4_ = (float)((ulong)uVar5 >> 0x20);
        fVar18 = *(float *)(lVar9 + -4);
        local_5b8 = CONCAT44(fVar18 * *(float *)((long)param_2 + 0x24) +
                             fVar15 * local_5d8._4_4_ + fVar16 * local_5e8._4_4_ +
                             *(float *)((long)param_2 + 0x34),
                             fVar18 * *(float *)(param_2 + 4) +
                             fVar15 * (float)local_5d8 + fVar16 * (float)local_5e8 +
                             *(float *)(param_2 + 6));
        uStack_5b0 = CONCAT44(fVar18 * *(float *)((long)param_2 + 0x2c) +
                              fVar15 * uStack_5d0._4_4_ + fVar16 * uStack_5e0._4_4_ +
                              *(float *)((long)param_2 + 0x3c),
                              fVar18 * *(float *)(param_2 + 5) +
                              fVar15 * (float)uStack_5d0 + fVar16 * (float)uStack_5e0 +
                              *(float *)(param_2 + 7));
        local_5e8 = uVar2;
        uStack_5e0 = uVar3;
        local_5d8 = uVar4;
        uStack_5d0 = uVar5;
        FUN_1008a3620(local_208);
        FUN_10081ab70(local_208,&local_5e8,param_3);
        lVar9 = lVar9 + 0x10;
        iVar7 = iVar7 + 1;
      } while (iVar7 < (int)param_1[3]);
    }
    goto switchD_10081abf8_caseD_c;
  case 0x1e:
    lVar9 = param_1[5];
    puVar10 = param_2;
LAB_10081bacf:
    FUN_10081ab70(lVar9,puVar10,param_3);
    goto switchD_10081abf8_caseD_c;
  case 0x1f:
    break;
  }
  if ((local_1c8 != 0.0) || (NAN(local_1c8))) {
    local_6a0[0] = local_1c8;
    fVar16 = local_1c8 * fStack_1c4;
    FUN_1008001e0(&local_1a8,local_6a0);
    local_598 = (undefined8 *)&local_578;
    local_578 = (undefined4)*param_3;
    local_574 = (undefined4)((ulong)*param_3 >> 0x20);
    local_568 = param_3[2];
    uStack_560 = param_3[3];
    local_558 = param_3[4];
    uStack_550 = param_3[5];
    local_548 = param_3[6];
    uStack_540 = param_3[7];
    local_538 = param_3[8];
    uStack_530 = param_3[9];
    uStack_4f0 = 0;
    local_4f8 = 0;
    uStack_500 = 0x3f800000;
    local_508 = 0;
    uStack_510 = 0;
    local_518 = 0x3f80000000000000;
    uStack_520 = 0;
    local_528 = 0x3f800000;
    uStack_58c = 0x80000002;
    local_590 = 2;
    uStack_4e8 = CONCAT44(fVar16,local_1c8);
    uStack_4d8 = local_1b8;
    uStack_4d0 = uStack_1b0;
    uStack_4c8 = local_1a8;
    uStack_4c0 = uStack_1a0;
    uStack_4b8 = local_198;
    uStack_4b0 = uStack_190;
    uStack_4a8 = local_188;
    uStack_4a0 = uStack_180;
    uStack_498 = *param_2;
    uStack_490 = param_2[1];
    uStack_488 = param_2[2];
    uStack_480 = param_2[3];
    uStack_478 = param_2[4];
    uStack_470 = param_2[5];
    uStack_468 = param_2[6];
    uStack_460 = param_2[7];
    fStack_1c4 = fVar16;
    FUN_100731b00(&local_598,param_3);
    local_590 = 0;
    if (-1 < (int)uStack_58c) {
      puVar10 = local_598;
      uVar1 = uStack_58c;
LAB_10081b2a0:
      (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,puVar10,(uVar1 & 0x3fffffff) * 0x90);
    }
  }
switchD_10081abf8_caseD_c:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


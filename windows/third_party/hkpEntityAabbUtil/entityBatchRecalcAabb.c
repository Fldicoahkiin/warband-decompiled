// hkpEntityAabbUtil::entityBatchRecalcAabb(hkpCollisionInput const*, hkpEntity* const*, int)  Windows 0x6c2f40

void FUN_006c2f40(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  byte bVar10;
  uint uVar11;
  int iVar12;
  float *pfVar13;
  int iVar14;
  undefined4 *puVar15;
  float *pfVar16;
  uint uVar17;
  int iVar18;
  float10 fVar19;
  float fStack_804;
  float fStack_800;
  float fStack_7fc;
  float fStack_7f8;
  float fStack_7f4;
  float fStack_7f0;
  float fStack_7ec;
  float fStack_7e8;
  float fStack_7e4;
  float fStack_7e0;
  int *piStack_7dc;
  float fStack_7d8;
  int *piStack_7d4;
  int *piStack_7d0;
  int *piStack_7cc;
  int *piStack_7c8;
  float fStack_7c4;
  float fStack_7c0;
  float fStack_7bc;
  float fStack_7b8;
  float fStack_7a0;
  float fStack_79c;
  float fStack_798;
  float fStack_794;
  float fStack_790;
  float fStack_78c;
  float fStack_788;
  float fStack_784;
  float fStack_780;
  float fStack_77c;
  float fStack_778;
  float fStack_774;
  float fStack_764;
  float fStack_760;
  float fStack_75c;
  float fStack_758;
  float fStack_754;
  float fStack_740;
  float fStack_73c;
  float fStack_738;
  float fStack_734;
  uint uStack_724;
  float fStack_720;
  float fStack_71c;
  float fStack_718;
  float fStack_714;
  float fStack_710;
  float fStack_70c;
  float fStack_708;
  float fStack_704;
  float fStack_700;
  float fStack_6fc;
  float fStack_6f8;
  float fStack_6f4;
  float fStack_6e0;
  float fStack_6dc;
  float fStack_6d8;
  float fStack_6d4;
  float fStack_6d0;
  float fStack_6cc;
  float fStack_6c8;
  float fStack_6c4;
  float fStack_6c0;
  float fStack_6bc;
  int *piStack_6b8;
  float fStack_6b4;
  float fStack_6b0;
  float fStack_6ac;
  int *piStack_6a8;
  float fStack_6a4;
  float fStack_6a0;
  float fStack_69c;
  float fStack_698;
  float fStack_694;
  float fStack_690;
  float fStack_68c;
  float fStack_688;
  float fStack_684;
  float fStack_680;
  float fStack_67c;
  float fStack_674;
  float fStack_670;
  float fStack_66c;
  float fStack_668;
  float fStack_664;
  float afStack_660 [4];
  float fStack_650;
  float fStack_64c;
  float *pfStack_648;
  float fStack_644;
  float fStack_640;
  float local_63c;
  float local_638;
  float fStack_634;
  float afStack_630 [4];
  float fStack_620;
  float fStack_61c;
  float fStack_618;
  float fStack_614;
  int iStack_60c;
  int iStack_608;
  int iStack_604;
  int iStack_5fc;
  int iStack_5f4;
  int iStack_5ec;
  int iStack_5e8;
  int iStack_5e4;
  int iStack_5e0;
  int iStack_5dc;
  int iStack_5d8;
  int iStack_5d4;
  int iStack_5d0;
  int iStack_5cc;
  int iStack_5c8;
  int iStack_5c0;
  int iStack_5bc;
  int iStack_5b8;
  float fStack_5b4;
  float fStack_5b0;
  float fStack_5ac;
  float fStack_5a8;
  int iStack_598;
  float fStack_594;
  float fStack_590;
  float fStack_58c;
  float fStack_588;
  int iStack_564;
  float fStack_560;
  float fStack_55c;
  float fStack_558;
  float fStack_554;
  int iStack_544;
  float fStack_540;
  float fStack_53c;
  float fStack_538;
  float fStack_534;
  int iStack_524;
  float fStack_520;
  float fStack_51c;
  float fStack_518;
  float fStack_514;
  int iStack_504;
  float fStack_500;
  float fStack_4fc;
  float fStack_4f8;
  float fStack_4f4;
  float fStack_4e0;
  float fStack_4dc;
  float fStack_4d8;
  float fStack_4d4;
  float fStack_4c0;
  float fStack_4bc;
  float fStack_4b8;
  float fStack_4b4;
  int iStack_4ac;
  int iStack_4a4;
  int iStack_4a0;
  int iStack_49c;
  float fStack_494;
  float fStack_490;
  float fStack_48c;
  int *piStack_488;
  int iStack_484;
  int iStack_478;
  float fStack_460;
  float fStack_45c;
  float fStack_458;
  float fStack_454;
  float fStack_450;
  float fStack_44c;
  undefined4 uStack_448;
  int iStack_444;
  uint uStack_424;
  float fStack_420;
  int *piStack_41c;
  float fStack_418;
  int *piStack_414;
  int iStack_404;
  float fStack_400;
  float fStack_3fc;
  float fStack_3f8;
  float fStack_3f4;
  float fStack_3f0;
  float fStack_3ec;
  int iStack_3e8;
  float fStack_3e4;
  float fStack_3e0;
  float fStack_3dc;
  float fStack_3d4;
  float fStack_3d0;
  float fStack_3cc;
  int iStack_3c4;
  undefined1 auStack_3b0 [28];
  float afStack_394 [56];
  int iStack_2b4;
  float fStack_2a4;
  float fStack_2a0;
  float fStack_29c;
  float fStack_294;
  float fStack_290;
  float fStack_28c;
  float fStack_284;
  float fStack_280;
  float fStack_27c;
  float fStack_274;
  float fStack_270;
  float fStack_26c;
  float fStack_264;
  float fStack_260;
  float fStack_25c;
  float fStack_254;
  float fStack_250;
  float fStack_24c;
  float fStack_244;
  float fStack_240;
  float fStack_23c;
  float fStack_234;
  float fStack_230;
  float fStack_22c;
  undefined1 auStack_210 [524];
  
  local_63c = *(float *)(param_1 + 4) * 0.5;
  local_638 = 0.0;
  if (0 < param_3) {
    do {
      iVar18 = *(int *)(param_2 + (int)local_638 * 4);
      if (*(short *)(iVar18 + 0x52) == 0) {
        (**(code **)(**(int **)(iVar18 + 0x10) + 0x1c))(iVar18 + 0xf0,local_63c,&fStack_7f0);
        fVar4 = DAT_0086b57c;
        fVar3 = DAT_0086b578;
        fVar2 = DAT_0086b574;
        fVar1 = DAT_0086b570;
        fVar5 = *(float *)(iVar18 + 0x18c) * *(float *)(iVar18 + 400);
        fStack_6e0 = fStack_7f0 - fVar5;
        fStack_6dc = fStack_7ec - fVar5;
        fStack_6d8 = fStack_7e8 - fVar5;
        fStack_6d4 = fStack_7e4 - fVar5;
        fStack_3f4 = *(float *)(iVar18 + 400) + local_63c;
        fStack_420 = fStack_3f4 + *(float *)(iVar18 + 0x140);
        piStack_41c = (int *)(*(float *)(iVar18 + 0x144) + fStack_3f4);
        fStack_418 = *(float *)(iVar18 + 0x148) + fStack_3f4;
        piStack_414 = (int *)(*(float *)(iVar18 + 0x14c) + fStack_3f4);
        fStack_400 = *(float *)(iVar18 + 0x140) - fStack_3f4;
        fStack_3fc = *(float *)(iVar18 + 0x144) - fStack_3f4;
        fStack_3f8 = *(float *)(iVar18 + 0x148) - fStack_3f4;
        fStack_3f4 = *(float *)(iVar18 + 0x14c) - fStack_3f4;
        if (fStack_6e0 <= fStack_400) {
          fStack_6e0 = fStack_400;
        }
        if (fStack_6dc <= fStack_3fc) {
          fStack_6dc = fStack_3fc;
        }
        if (fStack_6d8 <= fStack_3f8) {
          fStack_6d8 = fStack_3f8;
        }
        if (fStack_6d4 <= fStack_3f4) {
          fStack_6d4 = fStack_3f4;
        }
        if (fStack_7f0 <= fStack_6e0) {
          fStack_6e0 = fStack_7f0;
        }
        if (fStack_7ec <= fStack_6dc) {
          fStack_6dc = fStack_7ec;
        }
        if (fStack_7e8 <= fStack_6d8) {
          fStack_6d8 = fStack_7e8;
        }
        if (fStack_7e4 <= fStack_6d4) {
          fStack_6d4 = fStack_7e4;
        }
        if (fStack_420 <= fStack_7e0 + fVar5) {
          fStack_6d0 = fStack_420;
        }
        else {
          fStack_6d0 = fStack_7e0 + fVar5;
        }
        if ((float)piStack_41c <= (float)piStack_7dc + fVar5) {
          piVar7 = piStack_41c;
        }
        else {
          piVar7 = (int *)((float)piStack_7dc + fVar5);
        }
        if (fStack_418 <= fStack_7d8 + fVar5) {
          fStack_6c8 = fStack_418;
        }
        else {
          fStack_6c8 = fStack_7d8 + fVar5;
        }
        if ((float)piStack_414 <= (float)piStack_7d4 + fVar5) {
          piVar8 = piStack_414;
        }
        else {
          piVar8 = (int *)((float)piStack_7d4 + fVar5);
        }
        if (fStack_6d0 <= fStack_7e0) {
          fStack_6d0 = fStack_7e0;
        }
        else {
        }
        if ((float)piVar7 <= (float)piStack_7dc) {
          piVar7 = piStack_7dc;
        }
        else {
        }
        if (fStack_6c8 <= fStack_7d8) {
          fStack_6c8 = fStack_7d8;
        }
        else {
        }
        if ((float)piVar8 <= (float)piStack_7d4) {
          piVar8 = piStack_7d4;
        }
        else {
        }
        fStack_460 = *(float *)(iVar18 + 0x130) - *(float *)(iVar18 + 0x140);
        fStack_45c = *(float *)(iVar18 + 0x134) - *(float *)(iVar18 + 0x144);
        fStack_458 = *(float *)(iVar18 + 0x138) - *(float *)(iVar18 + 0x148);
        fStack_454 = *(float *)(iVar18 + 0x13c) - *(float *)(iVar18 + 0x14c);
        if (fStack_460 <= 0.0) {
          fStack_520 = fStack_460;
        }
        else {
          fStack_520 = 0.0;
        }
        if (fStack_45c <= 0.0) {
          fStack_51c = fStack_45c;
        }
        else {
          fStack_51c = 0.0;
        }
        if (fStack_458 <= 0.0) {
          fStack_518 = fStack_458;
        }
        else {
          fStack_518 = 0.0;
        }
        if (fStack_454 <= 0.0) {
          fStack_514 = fStack_454;
        }
        else {
          fStack_514 = 0.0;
        }
        if (0.0 <= fStack_460) {
          fStack_500 = fStack_460;
        }
        else {
          fStack_500 = 0.0;
        }
        if (0.0 <= fStack_45c) {
          fStack_4fc = fStack_45c;
        }
        else {
          fStack_4fc = 0.0;
        }
        if (0.0 <= fStack_458) {
          fStack_4f8 = fStack_458;
        }
        else {
          fStack_4f8 = 0.0;
        }
        if (0.0 <= fStack_454) {
          fStack_4f4 = fStack_454;
        }
        else {
          fStack_4f4 = 0.0;
        }
        fStack_4dc = DAT_0086b574;
        fStack_6e0 = fStack_520 + fStack_6e0;
        fStack_4e0 = DAT_0086b570;
        fStack_6dc = fStack_51c + fStack_6dc;
        fStack_4d4 = DAT_0086b57c;
        fStack_4d8 = DAT_0086b578;
        fStack_6d8 = fStack_518 + fStack_6d8;
        fStack_6d4 = fStack_514 + fStack_6d4;
        fStack_6d0 = fStack_500 + fStack_6d0;
        fStack_6cc = (float)piVar7 + fStack_4fc;
        fStack_6c8 = fStack_6c8 + fStack_4f8;
        fStack_6c4 = (float)piVar8 + fStack_4f4;
        fStack_760 = (fStack_7f0 + *(float *)(param_1 + 0x20)) * *(float *)(param_1 + 0x40);
        fStack_75c = *(float *)(param_1 + 0x44) * (*(float *)(param_1 + 0x24) + fStack_7ec);
        fStack_758 = *(float *)(param_1 + 0x48) * (*(float *)(param_1 + 0x28) + fStack_7e8);
        fStack_754 = *(float *)(param_1 + 0x4c) * (*(float *)(param_1 + 0x2c) + fStack_7e4);
        if (DAT_0086b570 <= fStack_760) {
          fStack_760 = DAT_0086b570;
        }
        if (DAT_0086b574 <= fStack_75c) {
          fStack_75c = DAT_0086b574;
        }
        if (DAT_0086b578 <= fStack_758) {
          fStack_758 = DAT_0086b578;
        }
        if (DAT_0086b57c <= fStack_754) {
          fStack_754 = DAT_0086b57c;
        }
        if (fStack_760 <= DAT_02dad250) {
          fStack_760 = DAT_02dad250;
        }
        if (fStack_75c <= DAT_02dad254) {
          fStack_75c = DAT_02dad254;
        }
        if (fStack_758 <= DAT_02dad258) {
          fStack_758 = DAT_02dad258;
        }
        if (fStack_754 <= DAT_02dad25c) {
          fStack_754 = DAT_02dad25c;
        }
        iStack_5f4 = (int)ROUND(fStack_760);
        *(int *)(iVar18 + 0x30) = iStack_5f4;
        iStack_544 = (int)ROUND(fStack_75c);
        *(int *)(iVar18 + 0x34) = iStack_544;
        iStack_5ec = (int)ROUND(fStack_758);
        *(int *)(iVar18 + 0x38) = iStack_5ec;
        iStack_4a4 = (int)ROUND(fStack_754);
        *(int *)(iVar18 + 0x3c) = iStack_4a4;
        fStack_740 = (fStack_7e0 + *(float *)(param_1 + 0x30)) * *(float *)(param_1 + 0x40);
        fStack_73c = *(float *)(param_1 + 0x44) * (*(float *)(param_1 + 0x34) + (float)piStack_7dc);
        fStack_738 = *(float *)(param_1 + 0x48) * (*(float *)(param_1 + 0x38) + fStack_7d8);
        fStack_734 = *(float *)(param_1 + 0x4c) * (*(float *)(param_1 + 0x3c) + (float)piStack_7d4);
        if (fVar1 <= fStack_740) {
          fStack_740 = fVar1;
        }
        if (fVar2 <= fStack_73c) {
          fStack_73c = fVar2;
        }
        if (fVar3 <= fStack_738) {
          fStack_738 = fVar3;
        }
        if (fVar4 <= fStack_734) {
          fStack_734 = fVar4;
        }
        if (fStack_740 <= DAT_02dad250) {
          fStack_740 = DAT_02dad250;
        }
        if (fStack_73c <= DAT_02dad254) {
          fStack_73c = DAT_02dad254;
        }
        if (fStack_738 <= DAT_02dad258) {
          fStack_738 = DAT_02dad258;
        }
        if (fStack_734 <= DAT_02dad25c) {
          fStack_734 = DAT_02dad25c;
        }
        iStack_5e4 = (int)ROUND(fStack_740);
        *(int *)(iVar18 + 0x40) = iStack_5e4;
        iStack_524 = (int)ROUND(fStack_73c);
        *(int *)(iVar18 + 0x44) = iStack_524;
        iStack_5dc = (int)ROUND(fStack_738);
        *(int *)(iVar18 + 0x48) = iStack_5dc;
        iStack_4a0 = (int)ROUND(fStack_734);
        *(int *)(iVar18 + 0x4c) = iStack_4a0;
        fStack_4c0 = DAT_0086b570;
        fStack_4bc = DAT_0086b574;
        fStack_4b4 = DAT_0086b57c;
        fStack_4b8 = DAT_0086b578;
        fStack_720 = (fStack_6e0 + *(float *)(param_1 + 0x20)) * *(float *)(param_1 + 0x40);
        fStack_71c = *(float *)(param_1 + 0x44) * (*(float *)(param_1 + 0x24) + fStack_6dc);
        fStack_718 = *(float *)(param_1 + 0x48) * (*(float *)(param_1 + 0x28) + fStack_6d8);
        fStack_714 = (*(float *)(param_1 + 0x2c) + fStack_6d4) * *(float *)(param_1 + 0x4c);
        if (DAT_0086b570 <= fStack_720) {
          fStack_720 = DAT_0086b570;
        }
        if (DAT_0086b574 <= fStack_71c) {
          fStack_71c = DAT_0086b574;
        }
        if (DAT_0086b578 <= fStack_718) {
          fStack_718 = DAT_0086b578;
        }
        if (DAT_0086b57c <= fStack_714) {
          fStack_714 = DAT_0086b57c;
        }
        if (fStack_720 <= DAT_02dad250) {
          fStack_720 = DAT_02dad250;
        }
        if (fStack_71c <= DAT_02dad254) {
          fStack_71c = DAT_02dad254;
        }
        if (fStack_718 <= DAT_02dad258) {
          fStack_718 = DAT_02dad258;
        }
        if (fStack_714 <= DAT_02dad25c) {
          fStack_714 = DAT_02dad25c;
        }
        iStack_5d4 = (int)ROUND(fStack_720);
        iStack_504 = (int)ROUND(fStack_71c);
        iStack_5cc = (int)ROUND(fStack_718);
        iStack_404 = (int)ROUND(fStack_714);
        fStack_700 = (*(float *)(param_1 + 0x30) + fStack_6d0) * *(float *)(param_1 + 0x40);
        fStack_6fc = *(float *)(param_1 + 0x44) * (*(float *)(param_1 + 0x34) + fStack_6cc);
        fStack_6f8 = *(float *)(param_1 + 0x48) * (*(float *)(param_1 + 0x38) + fStack_6c8);
        fStack_6f4 = (*(float *)(param_1 + 0x3c) + fStack_6c4) * *(float *)(param_1 + 0x4c);
        if (DAT_0086b570 <= fStack_700) {
          fStack_700 = DAT_0086b570;
        }
        if (DAT_0086b574 <= fStack_6fc) {
          fStack_6fc = DAT_0086b574;
        }
        if (DAT_0086b578 <= fStack_6f8) {
          fStack_6f8 = DAT_0086b578;
        }
        if (DAT_0086b57c <= fStack_6f4) {
          fStack_6f4 = DAT_0086b57c;
        }
        if (fStack_700 <= DAT_02dad250) {
          fStack_700 = DAT_02dad250;
        }
        if (fStack_6fc <= DAT_02dad254) {
          fStack_6fc = DAT_02dad254;
        }
        if (fStack_6f8 <= DAT_02dad258) {
          fStack_6f8 = DAT_02dad258;
        }
        if (fStack_6f4 <= DAT_02dad25c) {
          fStack_6f4 = DAT_02dad25c;
        }
        fStack_5b4 = (float)(int)ROUND(fStack_700);
        iStack_608 = (int)ROUND(fStack_6fc);
        fStack_5b0 = (float)(int)ROUND(fStack_6f8);
        fStack_3ec = (float)(int)ROUND(fStack_6f4);
        fStack_7fc = (float)((int)fStack_5b4 - *(int *)(iVar18 + 0x40));
        fStack_800 = (float)(*(int *)(iVar18 + 0x38) - iStack_5cc);
        fStack_7f8 = (float)(iStack_608 - *(int *)(iVar18 + 0x44));
        uVar17 = *(int *)(iVar18 + 0x34) - iStack_504;
        uVar11 = *(int *)(iVar18 + 0x30) - iStack_5d4;
        fStack_7c4 = (float)((int)fStack_5b0 - *(int *)(iVar18 + 0x48));
        uVar9 = (uint)fStack_7fc | (uint)fStack_800 | uVar17 | uVar11 | (uint)fStack_7c4 |
                (uint)fStack_7f8;
        bVar10 = 0;
        if (0x7ff < (int)uVar9) {
          do {
            uVar9 = uVar9 >> 4;
            bVar10 = bVar10 + 4;
          } while (0x7ff < uVar9);
        }
        if (0xff < (int)uVar9) {
          do {
            uVar9 = uVar9 >> 1;
            bVar10 = bVar10 + 1;
          } while (0xff < uVar9);
        }
        *(byte *)(iVar18 + 0x3f) = bVar10;
        *(char *)(iVar18 + 0x3c) = (char)((int)uVar11 >> (bVar10 & 0x1f));
        *(char *)(iVar18 + 0x3d) = (char)((int)uVar17 >> (bVar10 & 0x1f));
        *(char *)(iVar18 + 0x3e) = (char)((int)fStack_800 >> (bVar10 & 0x1f));
        *(char *)(iVar18 + 0x4c) = (char)((int)fStack_7fc >> (bVar10 & 0x1f));
        *(char *)(iVar18 + 0x4d) = (char)((int)fStack_7f8 >> (bVar10 & 0x1f));
        *(char *)(iVar18 + 0x4e) = (char)((int)fStack_7c4 >> (bVar10 & 0x1f));
      }
      else {
        piStack_7c8 = (int *)(**(code **)(**(int **)(iVar18 + 0x10) + 0x10))();
        fVar5 = (float)(**(code **)(*piStack_7c8 + 4))();
        fStack_7f8 = fVar5;
        piVar6 = TlsGetValue(DAT_02dad240);
        piVar8 = (int *)piVar6[8];
        piVar7 = piVar8 + (int)fVar5 * 8 + 4;
        if ((int *)piVar6[0xb] < piVar7) {
          piStack_6b8 = (int *)(**(code **)(*piVar6 + 0x14))((int)fVar5 * 0x20 + 0x10);
        }
        else {
          piVar6[8] = (int)piVar7;
          piStack_6b8 = piVar8;
        }
        piVar7 = TlsGetValue(DAT_02dad240);
        fVar1 = (float)piVar7[8];
        uVar11 = (int)fVar5 * 4 + 0x10U & 0xfffffff0;
        uVar9 = (int)fVar1 + uVar11;
        if ((uint)piVar7[0xb] < uVar9) {
          fStack_6b4 = (float)(**(code **)(*piVar7 + 0x14))(uVar11);
        }
        else {
          piVar7[8] = uVar9;
          fStack_6b4 = fVar1;
        }
        FUN_0069e700(iVar18 + 0xf0,auStack_3b0);
        piVar7 = piStack_6b8;
        afStack_660[0] = *(float *)(iVar18 + 0x140);
        afStack_660[1] = *(float *)(iVar18 + 0x144);
        afStack_660[2] = *(float *)(iVar18 + 0x148);
        fStack_634 = fStack_6b4;
        afStack_660[3] = *(float *)(iVar18 + 0x14c);
        fStack_650 = *(float *)(iVar18 + 0x140);
        fStack_64c = *(float *)(iVar18 + 0x144);
        pfStack_648 = *(float **)(iVar18 + 0x148);
        fStack_644 = *(float *)(iVar18 + 0x14c);
        pfVar13 = afStack_660;
        pfVar16 = afStack_630;
        for (iVar12 = 8; iVar12 != 0; iVar12 = iVar12 + -1) {
          *pfVar16 = *pfVar13;
          pfVar13 = pfVar13 + 1;
          pfVar16 = pfVar16 + 1;
        }
        fStack_640 = (float)(**(code **)(*piStack_7c8 + 8))();
        fVar5 = fStack_7f8;
        while (fStack_7f8 = fVar5, fStack_640 != -NAN) {
          piVar8 = (int *)(**(code **)(*piStack_7c8 + 0x14))(fStack_640,auStack_210);
          (**(code **)(*piVar8 + 0x1c))(iVar18 + 0xf0,fStack_644,&fStack_7f8);
          iVar12 = iStack_3c4;
          piStack_7d4 = (int *)((fStack_7f4 - fStack_804) * 0.5);
          piStack_7d0 = (int *)((fStack_7f0 - fStack_800) * 0.5);
          piStack_7cc = (int *)((fStack_7ec - fStack_7fc) * 0.5);
          piStack_7c8 = (int *)((fStack_7e8 - fStack_7f8) * 0.5);
          fStack_6c4 = fStack_7f4 * 0.5 + fStack_804 * 0.5;
          fStack_494 = fStack_6c4;
          fStack_6c0 = fStack_800 * 0.5 + fStack_7f0 * 0.5;
          fStack_490 = fStack_6c0;
          fStack_6bc = fStack_7fc * 0.5 + fStack_7ec * 0.5;
          fStack_48c = fStack_6bc;
          piStack_6b8 = (int *)(fStack_7e8 * 0.5 + fStack_7f8 * 0.5);
          piStack_488 = piStack_6b8;
          fStack_3d4 = fStack_6c0 * fStack_254 + fStack_6c4 * fStack_264 + fStack_6bc * fStack_244 +
                       fStack_234;
          fStack_3d0 = fStack_240 * fStack_6bc + fStack_260 * fStack_6c4 + fStack_250 * fStack_6c0 +
                       fStack_230;
          fStack_3cc = fStack_6bc * fStack_23c + fStack_25c * fStack_6c4 + fStack_24c * fStack_6c0 +
                       fStack_22c;
          fStack_3f4 = fStack_274 +
                       fStack_3cc * fStack_284 + fStack_3d0 * fStack_294 + fStack_3d4 * fStack_2a4;
          fStack_3f0 = fStack_280 * fStack_3cc + fStack_290 * fStack_3d0 + fStack_3d4 * fStack_2a0 +
                       fStack_270;
          fStack_3ec = fStack_27c * fStack_3cc + fStack_28c * fStack_3d0 + fStack_3d4 * fStack_29c +
                       fStack_26c;
          fStack_6b4 = fStack_6c4;
          if (fStack_3f4 <= fStack_6c4) {
            fStack_6b4 = fStack_3f4;
          }
          if (fStack_6c0 < fStack_3f0) {
            fStack_6b0 = fStack_6c0;
          }
          else {
            fStack_6b0 = fStack_3f0;
          }
          fStack_6ac = fStack_6bc;
          if (fStack_3ec <= fStack_6bc) {
            fStack_6ac = fStack_3ec;
          }
          piStack_6a8 = piStack_6b8;
          if (0.0 <= (float)piStack_6b8) {
            piStack_6a8 = (int *)0x0;
          }
          if (fStack_6c4 <= fStack_3f4) {
            fStack_6c4 = fStack_3f4;
          }
          if (fStack_6c0 <= fStack_3f0) {
            fStack_6c0 = fStack_3f0;
          }
          if (fStack_6bc <= fStack_3ec) {
            fStack_6bc = fStack_3ec;
          }
          if ((float)piStack_6b8 <= 0.0) {
            piStack_6b8 = (int *)0x0;
          }
          fStack_44c = *(float *)(iStack_3c4 + 0x88);
          fStack_454 = *(float *)(iStack_3c4 + 0x80);
          fStack_450 = *(float *)(iStack_3c4 + 0x84);
          uStack_448 = *(undefined4 *)(iStack_3c4 + 0x8c);
          if (0 < iStack_2b4) {
            pfVar13 = afStack_394;
            fStack_738 = fStack_3d4 - fStack_454;
            fStack_7d8 = fStack_3cc - fStack_44c;
            iVar14 = iStack_2b4;
            do {
              fVar5 = pfVar13[7];
              fStack_684 = fVar5 * fStack_738 + fStack_454;
              fStack_680 = fVar5 * (fStack_3d0 - fStack_450) + fStack_450;
              fStack_67c = fVar5 * fStack_7d8 + fStack_44c;
              fStack_3e4 = pfVar13[4] +
                           fStack_67c * *pfVar13 +
                           fStack_680 * pfVar13[-4] + fStack_684 * pfVar13[-8];
              fStack_3e0 = pfVar13[1] * fStack_67c +
                           pfVar13[-7] * fStack_684 + pfVar13[-3] * fStack_680 + pfVar13[5];
              fStack_3dc = fStack_67c * pfVar13[2] +
                           pfVar13[-2] * fStack_680 + pfVar13[-6] * fStack_684 + pfVar13[6];
              if (fStack_3e4 <= fStack_6b4) {
                fStack_6b4 = fStack_3e4;
              }
              if (fStack_3e0 <= fStack_6b0) {
                fStack_6b0 = fStack_3e0;
              }
              if (fStack_3dc <= fStack_6ac) {
                fStack_6ac = fStack_3dc;
              }
              if (0.0 <= (float)piStack_6a8) {
                piStack_6a8 = (int *)0x0;
              }
              if (fStack_6c4 <= fStack_3e4) {
                fStack_6c4 = fStack_3e4;
              }
              if (fStack_6c0 <= fStack_3e0) {
                fStack_6c0 = fStack_3e0;
              }
              if (fStack_6bc <= fStack_3dc) {
                fStack_6bc = fStack_3dc;
              }
              if ((float)piStack_6b8 <= 0.0) {
                piStack_6b8 = (int *)0x0;
              }
              pfVar13 = pfVar13 + 0x10;
              iVar14 = iVar14 + -1;
            } while (iVar14 != 0);
          }
          fVar19 = (float10)FUN_00623ff0();
          fVar4 = DAT_0086b57c;
          fVar3 = DAT_0086b578;
          fVar2 = DAT_0086b574;
          fVar1 = DAT_0086b570;
          piVar8 = (int *)(float)fVar19;
          fVar5 = (float)piVar8 * *(float *)(iVar12 + 0x9c);
          piStack_7d4 = (int *)((float)piStack_7d4 + fVar5);
          piStack_7d0 = (int *)((float)piStack_7d0 + fVar5);
          piStack_7cc = (int *)((float)piStack_7cc + fVar5);
          piStack_7c8 = (int *)((float)piStack_7c8 + fVar5);
          if ((float)piVar8 < (float)piStack_7d4) {
            piStack_7d4 = piVar8;
          }
          if ((float)piVar8 < (float)piStack_7d0) {
            piStack_7d0 = piVar8;
          }
          if ((float)piVar8 < (float)piStack_7cc) {
            piStack_7cc = piVar8;
          }
          if ((float)piVar8 < (float)piStack_7c8) {
            piStack_7c8 = piVar8;
          }
          fStack_6a4 = fStack_6b4 - (float)piStack_7d4;
          fStack_6a0 = fStack_6b0 - (float)piStack_7d0;
          fStack_69c = fStack_6ac - (float)piStack_7cc;
          fStack_698 = (float)piStack_6a8 - (float)piStack_7c8;
          fStack_694 = fStack_6c4 + (float)piStack_7d4;
          fStack_690 = (float)piStack_7d0 + fStack_6c0;
          fStack_68c = (float)piStack_7cc + fStack_6bc;
          fStack_688 = (float)piStack_7c8 + (float)piStack_6b8;
          if (fStack_804 < fStack_6a4) {
            fStack_6a4 = fStack_804;
          }
          if (fStack_800 < fStack_6a0) {
            fStack_6a0 = fStack_800;
          }
          if (fStack_7fc < fStack_69c) {
            fStack_69c = fStack_7fc;
          }
          if (fStack_7f8 < fStack_698) {
            fStack_698 = fStack_7f8;
          }
          if (fStack_694 < fStack_7f4) {
            fStack_694 = fStack_7f4;
          }
          if (fStack_690 < fStack_7f0) {
            fStack_690 = fStack_7f0;
          }
          if (fStack_68c < fStack_7ec) {
            fStack_68c = fStack_7ec;
          }
          if (fStack_688 < fStack_7e8) {
            fStack_688 = fStack_7e8;
          }
          if (fStack_804 <= fStack_674) {
            fStack_674 = fStack_804;
          }
          if (fStack_800 <= fStack_670) {
            fStack_670 = fStack_800;
          }
          if (fStack_7fc <= fStack_66c) {
            fStack_66c = fStack_7fc;
          }
          if (fStack_7f8 <= fStack_668) {
            fStack_668 = fStack_7f8;
          }
          if (fStack_664 <= fStack_7f4) {
            fStack_664 = fStack_7f4;
          }
          if (afStack_660[0] <= fStack_7f0) {
            afStack_660[0] = fStack_7f0;
          }
          if (afStack_660[1] <= fStack_7ec) {
            afStack_660[1] = fStack_7ec;
          }
          if (afStack_660[2] <= fStack_7e8) {
            afStack_660[2] = fStack_7e8;
          }
          if (fStack_6a4 <= fStack_644) {
            fStack_644 = fStack_6a4;
          }
          if (fStack_6a0 <= fStack_640) {
            fStack_640 = fStack_6a0;
          }
          if (fStack_69c <= local_63c) {
            local_63c = fStack_69c;
          }
          if (fStack_698 <= local_638) {
            local_638 = fStack_698;
          }
          if (fStack_634 <= fStack_694) {
            fStack_634 = fStack_694;
          }
          if (afStack_630[0] <= fStack_690) {
            afStack_630[0] = fStack_690;
          }
          if (afStack_630[1] <= fStack_68c) {
            afStack_630[1] = fStack_68c;
          }
          if (afStack_630[2] <= fStack_688) {
            afStack_630[2] = fStack_688;
          }
          fStack_5b4 = DAT_0086b570;
          fStack_5a8 = DAT_0086b57c;
          fStack_5ac = DAT_0086b578;
          fStack_5b0 = DAT_0086b574;
          fStack_784 = (*(float *)(param_1 + 0x20) + fStack_804) * *(float *)(param_1 + 0x40);
          fStack_780 = *(float *)(param_1 + 0x44) * (*(float *)(param_1 + 0x24) + fStack_800);
          fStack_77c = *(float *)(param_1 + 0x48) * (*(float *)(param_1 + 0x28) + fStack_7fc);
          fStack_778 = (fStack_7f8 + *(float *)(param_1 + 0x2c)) * *(float *)(param_1 + 0x4c);
          if (DAT_0086b570 <= fStack_784) {
            fStack_784 = DAT_0086b570;
          }
          if (DAT_0086b574 <= fStack_780) {
            fStack_780 = DAT_0086b574;
          }
          if (DAT_0086b578 <= fStack_77c) {
            fStack_77c = DAT_0086b578;
          }
          if (DAT_0086b57c <= fStack_778) {
            fStack_778 = DAT_0086b57c;
          }
          if (fStack_784 <= DAT_02dad250) {
            fStack_784 = DAT_02dad250;
          }
          if (fStack_780 <= DAT_02dad254) {
            fStack_780 = DAT_02dad254;
          }
          if (fStack_77c <= DAT_02dad258) {
            fStack_77c = DAT_02dad258;
          }
          if (fStack_778 <= DAT_02dad25c) {
            fStack_778 = DAT_02dad25c;
          }
          iStack_604 = (int)ROUND(fStack_784);
          *piVar7 = iStack_604;
          iStack_49c = (int)ROUND(fStack_780);
          piVar7[1] = iStack_49c;
          iStack_5d8 = (int)ROUND(fStack_77c);
          piVar7[2] = iStack_5d8;
          iStack_5d0 = (int)ROUND(fStack_778);
          piVar7[3] = iStack_5d0;
          fStack_7c4 = (*(float *)(param_1 + 0x30) + fStack_7f4) * *(float *)(param_1 + 0x40);
          fStack_7c0 = *(float *)(param_1 + 0x44) * (*(float *)(param_1 + 0x34) + fStack_7f0);
          fStack_7bc = *(float *)(param_1 + 0x48) * (*(float *)(param_1 + 0x38) + fStack_7ec);
          fStack_7b8 = (*(float *)(param_1 + 0x3c) + fStack_7e8) * *(float *)(param_1 + 0x4c);
          if (fVar1 <= fStack_7c4) {
            fStack_7c4 = fVar1;
          }
          if (fVar2 <= fStack_7c0) {
            fStack_7c0 = fVar2;
          }
          if (fVar3 <= fStack_7bc) {
            fStack_7bc = fVar3;
          }
          if (fVar4 <= fStack_7b8) {
            fStack_7b8 = fVar4;
          }
          if (fStack_7c4 <= DAT_02dad250) {
            fStack_7c4 = DAT_02dad250;
          }
          if (fStack_7c0 <= DAT_02dad254) {
            fStack_7c0 = DAT_02dad254;
          }
          if (fStack_7bc <= DAT_02dad258) {
            fStack_7bc = DAT_02dad258;
          }
          if (fStack_7b8 <= DAT_02dad25c) {
            fStack_7b8 = DAT_02dad25c;
          }
          iStack_5bc = (int)ROUND(fStack_7c4);
          piVar7[4] = iStack_5bc;
          iStack_5c0 = (int)ROUND(fStack_7c0);
          piVar7[5] = iStack_5c0;
          fStack_4f8 = (float)(int)ROUND(fStack_7bc);
          piVar7[6] = (int)fStack_4f8;
          iStack_5b8 = (int)ROUND(fStack_7b8);
          piVar7[7] = iStack_5b8;
          fStack_594 = DAT_0086b570;
          fStack_590 = DAT_0086b574;
          fStack_588 = DAT_0086b57c;
          fStack_58c = DAT_0086b578;
          fStack_704 = (*(float *)(param_1 + 0x20) + fStack_6a4) * *(float *)(param_1 + 0x40);
          fStack_700 = *(float *)(param_1 + 0x44) * (*(float *)(param_1 + 0x24) + fStack_6a0);
          fStack_6fc = (*(float *)(param_1 + 0x28) + fStack_69c) * *(float *)(param_1 + 0x48);
          fStack_6f8 = *(float *)(param_1 + 0x4c) * (*(float *)(param_1 + 0x2c) + fStack_698);
          if (DAT_0086b570 <= fStack_704) {
            fStack_704 = DAT_0086b570;
          }
          if (DAT_0086b574 <= fStack_700) {
            fStack_700 = DAT_0086b574;
          }
          if (DAT_0086b578 <= fStack_6fc) {
            fStack_6fc = DAT_0086b578;
          }
          if (DAT_0086b57c <= fStack_6f8) {
            fStack_6f8 = DAT_0086b57c;
          }
          if (fStack_704 <= DAT_02dad250) {
            fStack_704 = DAT_02dad250;
          }
          if (fStack_700 <= DAT_02dad254) {
            fStack_700 = DAT_02dad254;
          }
          if (fStack_6fc <= DAT_02dad258) {
            fStack_6fc = DAT_02dad258;
          }
          if (fStack_6f8 <= DAT_02dad25c) {
            fStack_6f8 = DAT_02dad25c;
          }
          iStack_4ac = (int)ROUND(fStack_704);
          iStack_598 = (int)ROUND(fStack_700);
          fStack_4d8 = (float)(int)ROUND(fStack_6fc);
          iStack_478 = (int)ROUND(fStack_6f8);
          fStack_764 = (fStack_694 + *(float *)(param_1 + 0x30)) * *(float *)(param_1 + 0x40);
          fStack_760 = *(float *)(param_1 + 0x44) * (*(float *)(param_1 + 0x34) + fStack_690);
          fStack_75c = (*(float *)(param_1 + 0x38) + fStack_68c) * *(float *)(param_1 + 0x48);
          fStack_758 = *(float *)(param_1 + 0x4c) * (*(float *)(param_1 + 0x3c) + fStack_688);
          if (DAT_0086b570 <= fStack_764) {
            fStack_764 = DAT_0086b570;
          }
          if (DAT_0086b574 <= fStack_760) {
            fStack_760 = DAT_0086b574;
          }
          if (DAT_0086b578 <= fStack_75c) {
            fStack_75c = DAT_0086b578;
          }
          if (DAT_0086b57c <= fStack_758) {
            fStack_758 = DAT_0086b57c;
          }
          if (fStack_764 <= DAT_02dad250) {
            fStack_764 = DAT_02dad250;
          }
          if (fStack_760 <= DAT_02dad254) {
            fStack_760 = DAT_02dad254;
          }
          if (fStack_75c <= DAT_02dad258) {
            fStack_75c = DAT_02dad258;
          }
          if (fStack_758 <= DAT_02dad25c) {
            fStack_758 = DAT_02dad25c;
          }
          fStack_618 = (float)(int)ROUND(fStack_764);
          fStack_614 = (float)(int)ROUND(fStack_760);
          iStack_60c = (int)ROUND(fStack_75c);
          fStack_3f8 = (float)(int)ROUND(fStack_758);
          fStack_7d8 = (float)((int)fStack_614 - piVar7[5]);
          fStack_738 = (float)((int)fStack_618 - piVar7[4]);
          uVar9 = iStack_60c - piVar7[6] | (uint)fStack_7d8 | (uint)fStack_738 |
                  piVar7[2] - (int)fStack_4d8 | piVar7[1] - iStack_598 | *piVar7 - iStack_4ac;
          bVar10 = 0;
          if (0x7ff < (int)uVar9) {
            do {
              uVar9 = uVar9 >> 4;
              bVar10 = bVar10 + 4;
            } while (0x7ff < uVar9);
          }
          if (0xff < (int)uVar9) {
            do {
              uVar9 = uVar9 >> 1;
              bVar10 = bVar10 + 1;
            } while (0xff < uVar9);
          }
          *(byte *)((int)piVar7 + 0xf) = bVar10;
          *(char *)((int)piVar7 + 0xd) = (char)(piVar7[1] - iStack_598 >> (bVar10 & 0x1f));
          *(char *)(piVar7 + 3) = (char)(*piVar7 - iStack_4ac >> (bVar10 & 0x1f));
          *(char *)(piVar7 + 7) = (char)((int)fStack_738 >> (bVar10 & 0x1f));
          *(char *)((int)piVar7 + 0xe) = (char)(piVar7[2] - (int)fStack_4d8 >> (bVar10 & 0x1f));
          *(char *)((int)piVar7 + 0x1e) = (char)(iStack_60c - piVar7[6] >> (bVar10 & 0x1f));
          *(char *)((int)piVar7 + 0x1f) = SUB41(afStack_660[3],0);
          *(char *)((int)piVar7 + 0x1d) = (char)((int)fStack_7d8 >> (bVar10 & 0x1f));
          *pfStack_648 = afStack_660[3];
          pfStack_648 = pfStack_648 + 1;
          piVar7 = piVar7 + 8;
          fStack_640 = (float)(**(code **)(*piStack_7dc + 0xc))(afStack_660[3]);
          fVar5 = fStack_7f8;
        }
        *(short *)(iVar18 + 0x50) = (short)((int)fStack_634 - (int)fStack_6b4 >> 2);
        fVar4 = DAT_0086b57c;
        fVar3 = DAT_0086b578;
        fVar2 = DAT_0086b574;
        fVar1 = DAT_0086b570;
        fStack_560 = DAT_0086b570;
        fStack_554 = DAT_0086b57c;
        fStack_558 = DAT_0086b578;
        fStack_55c = DAT_0086b574;
        fStack_710 = *(float *)(param_1 + 0x40) * (*(float *)(param_1 + 0x20) + afStack_660[0]);
        fStack_70c = *(float *)(param_1 + 0x44) * (*(float *)(param_1 + 0x24) + afStack_660[1]);
        fStack_708 = *(float *)(param_1 + 0x48) * (*(float *)(param_1 + 0x28) + afStack_660[2]);
        fStack_704 = *(float *)(param_1 + 0x4c) * (*(float *)(param_1 + 0x2c) + afStack_660[3]);
        if (DAT_0086b570 <= fStack_710) {
          fStack_710 = DAT_0086b570;
        }
        if (DAT_0086b574 <= fStack_70c) {
          fStack_70c = DAT_0086b574;
        }
        if (DAT_0086b578 <= fStack_708) {
          fStack_708 = DAT_0086b578;
        }
        if (DAT_0086b57c <= fStack_704) {
          fStack_704 = DAT_0086b57c;
        }
        if (fStack_710 <= DAT_02dad250) {
          fStack_710 = DAT_02dad250;
        }
        if (fStack_70c <= DAT_02dad254) {
          fStack_70c = DAT_02dad254;
        }
        if (fStack_708 <= DAT_02dad258) {
          fStack_708 = DAT_02dad258;
        }
        if (fStack_704 <= DAT_02dad25c) {
          fStack_704 = DAT_02dad25c;
        }
        iStack_5e8 = (int)ROUND(fStack_710);
        *(int *)(iVar18 + 0x30) = iStack_5e8;
        iStack_5e0 = (int)ROUND(fStack_70c);
        *(int *)(iVar18 + 0x34) = iStack_5e0;
        iStack_5d8 = (int)ROUND(fStack_708);
        *(int *)(iVar18 + 0x38) = iStack_5d8;
        iStack_5d0 = (int)ROUND(fStack_704);
        *(int *)(iVar18 + 0x3c) = iStack_5d0;
        fStack_790 = *(float *)(param_1 + 0x40) * (*(float *)(param_1 + 0x30) + fStack_650);
        fStack_78c = *(float *)(param_1 + 0x44) * (*(float *)(param_1 + 0x34) + fStack_64c);
        fStack_788 = *(float *)(param_1 + 0x48) * (*(float *)(param_1 + 0x38) + (float)pfStack_648);
        fStack_784 = *(float *)(param_1 + 0x4c) * (*(float *)(param_1 + 0x3c) + fStack_644);
        if (fVar1 <= fStack_790) {
          fStack_790 = fVar1;
        }
        if (fVar2 <= fStack_78c) {
          fStack_78c = fVar2;
        }
        if (fVar3 <= fStack_788) {
          fStack_788 = fVar3;
        }
        if (fVar4 <= fStack_784) {
          fStack_784 = fVar4;
        }
        if (fStack_790 <= DAT_02dad250) {
          fStack_790 = DAT_02dad250;
        }
        if (fStack_78c <= DAT_02dad254) {
          fStack_78c = DAT_02dad254;
        }
        if (fStack_788 <= DAT_02dad258) {
          fStack_788 = DAT_02dad258;
        }
        if (fStack_784 <= DAT_02dad25c) {
          fStack_784 = DAT_02dad25c;
        }
        iStack_5c8 = (int)ROUND(fStack_790);
        *(int *)(iVar18 + 0x40) = iStack_5c8;
        iStack_5c0 = (int)ROUND(fStack_78c);
        *(int *)(iVar18 + 0x44) = iStack_5c0;
        iStack_5b8 = (int)ROUND(fStack_788);
        *(int *)(iVar18 + 0x48) = iStack_5b8;
        fStack_494 = (float)(int)ROUND(fStack_784);
        *(float *)(iVar18 + 0x4c) = fStack_494;
        fStack_540 = DAT_0086b570;
        fStack_53c = DAT_0086b574;
        fStack_534 = DAT_0086b57c;
        fStack_538 = DAT_0086b578;
        fStack_7a0 = (*(float *)(param_1 + 0x20) + afStack_630[0]) * *(float *)(param_1 + 0x40);
        fStack_79c = *(float *)(param_1 + 0x44) * (*(float *)(param_1 + 0x24) + afStack_630[1]);
        fStack_798 = *(float *)(param_1 + 0x48) * (*(float *)(param_1 + 0x28) + afStack_630[2]);
        fStack_794 = (*(float *)(param_1 + 0x2c) + afStack_630[3]) * *(float *)(param_1 + 0x4c);
        if (DAT_0086b570 <= fStack_7a0) {
          fStack_7a0 = DAT_0086b570;
        }
        if (DAT_0086b574 <= fStack_79c) {
          fStack_79c = DAT_0086b574;
        }
        if (DAT_0086b578 <= fStack_798) {
          fStack_798 = DAT_0086b578;
        }
        if (DAT_0086b57c <= fStack_794) {
          fStack_794 = DAT_0086b57c;
        }
        if (fStack_7a0 <= DAT_02dad250) {
          fStack_7a0 = DAT_02dad250;
        }
        if (fStack_79c <= DAT_02dad254) {
          fStack_79c = DAT_02dad254;
        }
        if (fStack_798 <= DAT_02dad258) {
          fStack_798 = DAT_02dad258;
        }
        if (fStack_794 <= DAT_02dad25c) {
          fStack_794 = DAT_02dad25c;
        }
        fStack_48c = (float)(int)ROUND(fStack_7a0);
        iStack_484 = (int)ROUND(fStack_79c);
        fStack_490 = (float)(int)ROUND(fStack_798);
        iStack_3e8 = (int)ROUND(fStack_794);
        fStack_780 = (fStack_620 + *(float *)(param_1 + 0x30)) * *(float *)(param_1 + 0x40);
        fStack_77c = *(float *)(param_1 + 0x44) * (*(float *)(param_1 + 0x34) + fStack_61c);
        fStack_778 = *(float *)(param_1 + 0x48) * (*(float *)(param_1 + 0x38) + fStack_618);
        fStack_774 = (*(float *)(param_1 + 0x3c) + fStack_614) * *(float *)(param_1 + 0x4c);
        if (DAT_0086b570 <= fStack_780) {
          fStack_780 = DAT_0086b570;
        }
        if (DAT_0086b574 <= fStack_77c) {
          fStack_77c = DAT_0086b574;
        }
        if (DAT_0086b578 <= fStack_778) {
          fStack_778 = DAT_0086b578;
        }
        if (DAT_0086b57c <= fStack_774) {
          fStack_774 = DAT_0086b57c;
        }
        if (fStack_780 <= DAT_02dad250) {
          fStack_780 = DAT_02dad250;
        }
        if (fStack_77c <= DAT_02dad254) {
          fStack_77c = DAT_02dad254;
        }
        if (fStack_778 <= DAT_02dad258) {
          fStack_778 = DAT_02dad258;
        }
        if (fStack_774 <= DAT_02dad25c) {
          fStack_774 = DAT_02dad25c;
        }
        iStack_49c = (int)ROUND(fStack_780);
        iStack_564 = (int)ROUND(fStack_77c);
        iStack_5fc = (int)ROUND(fStack_778);
        iStack_444 = (int)ROUND(fStack_774);
        uStack_724 = iStack_564 - *(int *)(iVar18 + 0x44);
        fStack_7fc = (float)(iStack_49c - *(int *)(iVar18 + 0x40));
        fStack_800 = (float)(*(int *)(iVar18 + 0x38) - (int)fStack_490);
        uVar17 = *(int *)(iVar18 + 0x34) - iStack_484;
        uVar11 = *(int *)(iVar18 + 0x30) - (int)fStack_48c;
        fStack_7c4 = (float)(iStack_5fc - *(int *)(iVar18 + 0x48));
        uVar9 = (uint)fStack_7c4 | uStack_724 | (uint)fStack_7fc | (uint)fStack_800 | uVar17 |
                uVar11;
        bVar10 = 0;
        if (0x7ff < (int)uVar9) {
          do {
            uVar9 = uVar9 >> 4;
            bVar10 = bVar10 + 4;
          } while (0x7ff < uVar9);
        }
        if (0xff < (int)uVar9) {
          do {
            uVar9 = uVar9 >> 1;
            bVar10 = bVar10 + 1;
          } while (0xff < uVar9);
        }
        *(byte *)(iVar18 + 0x3f) = bVar10;
        *(char *)(iVar18 + 0x3c) = (char)((int)uVar11 >> (bVar10 & 0x1f));
        *(char *)(iVar18 + 0x3d) = (char)((int)uVar17 >> (bVar10 & 0x1f));
        *(char *)(iVar18 + 0x3e) = (char)((int)fStack_800 >> (bVar10 & 0x1f));
        *(char *)(iVar18 + 0x4c) = (char)((int)fStack_7fc >> (bVar10 & 0x1f));
        *(char *)(iVar18 + 0x4d) = (char)((int)uStack_724 >> (bVar10 & 0x1f));
        *(char *)(iVar18 + 0x4e) = (char)((int)fStack_7c4 >> (bVar10 & 0x1f));
        if (fVar5 != 0.0) {
          piVar8 = TlsGetValue(DAT_02dad240);
          piVar7 = (int *)piVar8[8];
          uVar11 = (int)fVar5 * 8 + 0x10U & 0xfffffff0;
          uVar9 = (int)piVar7 + uVar11;
          if ((uint)piVar8[0xb] < uVar9) {
            piStack_7c8 = (int *)(**(code **)(*piVar8 + 0x14))(uVar11);
          }
          else {
            piVar8[8] = uVar9;
            piStack_7c8 = piVar7;
          }
          if ((int)fVar5 < 2) {
            if (fVar5 == 1.4013e-45) {
              piStack_7c8[1] = 0;
            }
          }
          else {
            iVar12 = 0;
            piVar7 = piStack_7c8;
            piVar8 = piStack_6b8;
            if (0 < (int)fVar5) {
              do {
                piVar7[1] = iVar12;
                *piVar7 = *piVar8;
                iVar12 = iVar12 + 1;
                piVar8 = piVar8 + 8;
                piVar7 = piVar7 + 2;
              } while (iVar12 < (int)fVar5);
            }
            uStack_424 = uStack_424 & 0xffffff00;
            FUN_006c5e30(piStack_7c8,0,(int)fVar5 - 1,uStack_424);
          }
          puVar15 = *(undefined4 **)(iVar18 + 0x58);
          if (0 < (int)fVar5) {
            piVar7 = piStack_7c8 + 1;
            iVar18 = *(int *)(iVar18 + 0x54);
            do {
              FUN_006ba800(iVar18,piStack_6b8 + *piVar7 * 8);
              *puVar15 = *(undefined4 *)((int)fStack_6b4 + *piVar7 * 4);
              puVar15 = puVar15 + 1;
              piVar7 = piVar7 + 2;
              fStack_7f8 = (float)((int)fStack_7f8 - 1);
              iVar18 = iVar18 + 0x20;
            } while (fStack_7f8 != 0.0);
          }
          piVar7 = TlsGetValue(DAT_02dad240);
          piVar7[8] = (int)piStack_7c8;
          if (piStack_7c8 == (int *)piVar7[10]) {
            (**(code **)(*piVar7 + 0x18))(piStack_7c8);
          }
        }
        piVar7 = TlsGetValue(DAT_02dad240);
        piVar7[8] = (int)fStack_6b4;
        if (fStack_6b4 == (float)piVar7[10]) {
          (**(code **)(*piVar7 + 0x18))(fStack_6b4);
        }
        piVar7 = TlsGetValue(DAT_02dad240);
        piVar7[8] = (int)piStack_6b8;
        if (piStack_6b8 == (int *)piVar7[10]) {
          (**(code **)(*piVar7 + 0x18))(piStack_6b8);
        }
      }
      local_638 = (float)((int)local_638 + 1);
    } while ((int)local_638 < param_3);
  }
  return;
}


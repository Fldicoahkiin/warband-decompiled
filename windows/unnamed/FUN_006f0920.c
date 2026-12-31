// FUN_006f0920  Windows 0x6f0920

void FUN_006f0920(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  float10 fVar12;
  float fStack_4e0;
  float fStack_4dc;
  float fStack_4d8;
  float fStack_4d4;
  float fStack_4d0;
  float fStack_4cc;
  float fStack_4c8;
  float fStack_4c4;
  float fStack_4c0;
  float fStack_4bc;
  float fStack_4b8;
  float fStack_4b4;
  float fStack_4b0;
  float fStack_4ac;
  float fStack_4a8;
  float fStack_4a4;
  float fStack_4a0;
  float fStack_49c;
  float fStack_498;
  float fStack_494;
  float fStack_490;
  float fStack_48c;
  float fStack_488;
  float fStack_484;
  float fStack_480;
  float fStack_47c;
  float fStack_478;
  float fStack_474;
  float fStack_470;
  float fStack_46c;
  float fStack_468;
  float fStack_45c;
  int iStack_458;
  int iStack_454;
  float fStack_450;
  float fStack_44c;
  float fStack_448;
  float fStack_444;
  int iStack_438;
  int iStack_434;
  int iStack_430;
  int iStack_42c;
  int iStack_428;
  int iStack_424;
  float fStack_420;
  float fStack_41c;
  float fStack_418;
  float fStack_414;
  int local_404;
  float fStack_400;
  float fStack_3fc;
  float fStack_3f8;
  undefined4 uStack_3f4;
  float fStack_3e8;
  float fStack_3e4;
  float fStack_3e0;
  float fStack_3dc;
  float fStack_3d8;
  float fStack_3d0;
  float fStack_3cc;
  float fStack_3c8;
  float fStack_3c0;
  float fStack_3bc;
  float fStack_3b8;
  int local_3b0 [12];
  float afStack_380 [56];
  int iStack_2a0;
  float fStack_290;
  float fStack_28c;
  float fStack_288;
  float fStack_280;
  float fStack_27c;
  float fStack_278;
  float fStack_270;
  float fStack_26c;
  float fStack_268;
  float fStack_260;
  float fStack_25c;
  float fStack_258;
  float fStack_250;
  float fStack_24c;
  float fStack_248;
  float fStack_240;
  float fStack_23c;
  float fStack_238;
  float fStack_230;
  float fStack_22c;
  float fStack_228;
  float fStack_220;
  float fStack_21c;
  float fStack_218;
  undefined1 local_210 [524];
  
  local_404 = *(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0x60) + 0x10);
  if (local_404 != 0) {
    iVar2 = *(int *)(param_3 + 0xc);
    iVar10 = param_3;
    while (iVar9 = iVar2, iVar9 != 0) {
      iVar10 = iVar9;
      iVar2 = *(int *)(iVar9 + 0xc);
    }
    FUN_0069e700(*(undefined4 *)(iVar10 + 8),local_3b0);
  }
  iVar10 = 0;
  if (0 < param_5) {
    piVar11 = (int *)(param_6 + 0x18);
    do {
      iVar2 = *(int *)(param_4 + iVar10 * 4);
      piVar7 = (int *)(**(code **)(*param_2 + 0x14))(iVar2,local_210);
      (**(code **)(*piVar7 + 0x1c))
                (*(undefined4 *)(param_3 + 8),*(undefined4 *)(*(int *)(param_1 + 0xc) + 4),
                 &fStack_498);
      if (local_404 != 0) {
        fVar3 = fStack_480 - fStack_490;
        fVar5 = fStack_47c - fStack_48c;
        fVar4 = fStack_478 - fStack_488;
        fVar6 = fStack_474 - fStack_484;
        fStack_420 = fStack_480 * 0.5 + fStack_490 * 0.5;
        fStack_41c = fStack_48c * 0.5 + fStack_47c * 0.5;
        fStack_418 = fStack_488 * 0.5 + fStack_478 * 0.5;
        fStack_414 = fStack_474 * 0.5 + fStack_484 * 0.5;
        fStack_3d0 = fStack_220 +
                     fStack_418 * fStack_230 + fStack_420 * fStack_250 + fStack_41c * fStack_240;
        fStack_3cc = fStack_418 * fStack_22c + fStack_41c * fStack_23c + fStack_420 * fStack_24c +
                     fStack_21c;
        fStack_3c8 = fStack_420 * fStack_248 + fStack_238 * fStack_41c + fStack_228 * fStack_418 +
                     fStack_218;
        fStack_3e0 = fStack_260 +
                     fStack_3c8 * fStack_270 + fStack_3cc * fStack_280 + fStack_3d0 * fStack_290;
        fStack_3dc = fStack_3c8 * fStack_26c + fStack_28c * fStack_3d0 + fStack_3cc * fStack_27c +
                     fStack_25c;
        fStack_3d8 = fStack_3c8 * fStack_268 + fStack_3cc * fStack_278 + fStack_288 * fStack_3d0 +
                     fStack_258;
        fStack_4b0 = fStack_420;
        if (fStack_3e0 <= fStack_420) {
          fStack_4b0 = fStack_3e0;
        }
        if (fStack_41c < fStack_3dc) {
          fStack_4ac = fStack_41c;
        }
        else {
          fStack_4ac = fStack_3dc;
        }
        fStack_4a8 = fStack_418;
        if (fStack_3d8 <= fStack_418) {
          fStack_4a8 = fStack_3d8;
        }
        fStack_4a4 = fStack_414;
        if (0.0 <= fStack_414) {
          fStack_4a4 = 0.0;
        }
        if (fStack_3e0 < fStack_420) {
          fStack_4a0 = fStack_420;
        }
        else {
          fStack_4a0 = fStack_3e0;
        }
        if (fStack_3dc < fStack_41c) {
          fStack_49c = fStack_41c;
        }
        else {
          fStack_49c = fStack_3dc;
        }
        if (fStack_3d8 < fStack_418) {
          fStack_498 = fStack_418;
        }
        else {
          fStack_498 = fStack_3d8;
        }
        fStack_494 = fStack_414;
        if (fStack_414 <= 0.0) {
          fStack_494 = 0.0;
        }
        fStack_3fc = *(float *)(local_3b0[0] + 0x84);
        fStack_400 = *(float *)(local_3b0[0] + 0x80);
        uStack_3f4 = *(undefined4 *)(local_3b0[0] + 0x8c);
        fStack_3f8 = *(float *)(local_3b0[0] + 0x88);
        if (0 < iStack_2a0) {
          pfVar8 = afStack_380;
          fStack_3e4 = fStack_3d0 - fStack_400;
          fStack_3e8 = fStack_3cc - fStack_3fc;
          fStack_45c = fStack_3c8 - fStack_3f8;
          iVar9 = iStack_2a0;
          do {
            fVar1 = pfVar8[7];
            fStack_470 = fVar1 * fStack_3e4 + fStack_400;
            fStack_46c = fStack_3e8 * fVar1 + fStack_3fc;
            fStack_468 = fVar1 * fStack_45c + fStack_3f8;
            fStack_3c0 = pfVar8[4] +
                         fStack_468 * *pfVar8 + fStack_470 * pfVar8[-8] + fStack_46c * pfVar8[-4];
            fStack_3bc = pfVar8[1] * fStack_468 + pfVar8[-3] * fStack_46c + pfVar8[-7] * fStack_470
                         + pfVar8[5];
            fStack_3b8 = fStack_468 * pfVar8[2] + pfVar8[-6] * fStack_470 + pfVar8[-2] * fStack_46c
                         + pfVar8[6];
            if (fStack_3c0 <= fStack_4b0) {
              fStack_4b0 = fStack_3c0;
            }
            if (fStack_3bc <= fStack_4ac) {
              fStack_4ac = fStack_3bc;
            }
            if (fStack_3b8 <= fStack_4a8) {
              fStack_4a8 = fStack_3b8;
            }
            if (0.0 <= fStack_4a4) {
              fStack_4a4 = 0.0;
            }
            if (fStack_4a0 <= fStack_3c0) {
              fStack_4a0 = fStack_3c0;
            }
            if (fStack_49c <= fStack_3bc) {
              fStack_49c = fStack_3bc;
            }
            if (fStack_498 <= fStack_3b8) {
              fStack_498 = fStack_3b8;
            }
            if (fStack_494 <= 0.0) {
              fStack_494 = 0.0;
            }
            pfVar8 = pfVar8 + 0x10;
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
        }
        fVar12 = (float10)FUN_00623ff0();
        fStack_45c = (float)fVar12;
        fStack_4d4 = fStack_45c * *(float *)(local_3b0[0] + 0x9c);
        fStack_4e0 = fVar3 * 0.5 + fStack_4d4;
        fStack_4dc = fVar5 * 0.5 + fStack_4d4;
        fStack_4d8 = fVar4 * 0.5 + fStack_4d4;
        fStack_4d4 = fVar6 * 0.5 + fStack_4d4;
        if (fStack_45c < fStack_4e0) {
          fStack_4e0 = fStack_45c;
        }
        if (fStack_45c < fStack_4dc) {
          fStack_4dc = fStack_45c;
        }
        if (fStack_45c < fStack_4d8) {
          fStack_4d8 = fStack_45c;
        }
        if (fStack_45c < fStack_4d4) {
          fStack_4d4 = fStack_45c;
        }
        fStack_490 = fStack_4b0 - fStack_4e0;
        fStack_48c = fStack_4ac - fStack_4dc;
        fStack_488 = fStack_4a8 - fStack_4d8;
        fStack_484 = fStack_4a4 - fStack_4d4;
        fStack_480 = fStack_4a0 + fStack_4e0;
        fStack_47c = fStack_4dc + fStack_49c;
        fStack_478 = fStack_4d8 + fStack_498;
        fStack_474 = fStack_4d4 + fStack_494;
      }
      fVar6 = DAT_0086b57c;
      fVar5 = DAT_0086b578;
      fVar4 = DAT_0086b574;
      fVar3 = DAT_0086b570;
      iVar9 = *(int *)(param_1 + 0xc);
      fStack_450 = DAT_0086b570;
      fStack_44c = DAT_0086b574;
      fStack_444 = DAT_0086b57c;
      fStack_448 = DAT_0086b578;
      fStack_4d0 = (*(float *)(iVar9 + 0x20) + fStack_490) * *(float *)(iVar9 + 0x40);
      fStack_4cc = (*(float *)(iVar9 + 0x24) + fStack_48c) * *(float *)(iVar9 + 0x44);
      fStack_4c8 = (*(float *)(iVar9 + 0x28) + fStack_488) * *(float *)(iVar9 + 0x48);
      fStack_4c4 = (*(float *)(iVar9 + 0x2c) + fStack_484) * *(float *)(iVar9 + 0x4c);
      if (DAT_0086b570 <= fStack_4d0) {
        fStack_4d0 = DAT_0086b570;
      }
      if (DAT_0086b574 <= fStack_4cc) {
        fStack_4cc = DAT_0086b574;
      }
      if (DAT_0086b578 <= fStack_4c8) {
        fStack_4c8 = DAT_0086b578;
      }
      if (DAT_0086b57c <= fStack_4c4) {
        fStack_4c4 = DAT_0086b57c;
      }
      if (fStack_4d0 <= DAT_02dad250) {
        fStack_4d0 = DAT_02dad250;
      }
      if (fStack_4cc <= DAT_02dad254) {
        fStack_4cc = DAT_02dad254;
      }
      if (fStack_4c8 <= DAT_02dad258) {
        fStack_4c8 = DAT_02dad258;
      }
      if (fStack_4c4 <= DAT_02dad25c) {
        fStack_4c4 = DAT_02dad25c;
      }
      iStack_424 = (int)ROUND(fStack_4d0);
      piVar11[-6] = iStack_424;
      iStack_434 = (int)ROUND(fStack_4cc);
      piVar11[-5] = iStack_434;
      iStack_454 = (int)ROUND(fStack_4c8);
      piVar11[-4] = iStack_454;
      iStack_458 = (int)ROUND(fStack_4c4);
      fVar1 = *(float *)(iVar9 + 0x30);
      piVar11[-3] = iStack_458;
      fStack_4c0 = (fStack_480 + fVar1) * *(float *)(iVar9 + 0x40);
      fStack_4bc = (*(float *)(iVar9 + 0x34) + fStack_47c) * *(float *)(iVar9 + 0x44);
      fStack_4b8 = (*(float *)(iVar9 + 0x38) + fStack_478) * *(float *)(iVar9 + 0x48);
      fStack_4b4 = (*(float *)(iVar9 + 0x3c) + fStack_474) * *(float *)(iVar9 + 0x4c);
      if (fVar3 <= fStack_4c0) {
        fStack_4c0 = fVar3;
      }
      if (fVar4 <= fStack_4bc) {
        fStack_4bc = fVar4;
      }
      if (fVar5 <= fStack_4b8) {
        fStack_4b8 = fVar5;
      }
      if (fVar6 <= fStack_4b4) {
        fStack_4b4 = fVar6;
      }
      if (fStack_4c0 <= DAT_02dad250) {
        fStack_4c0 = DAT_02dad250;
      }
      if (fStack_4bc <= DAT_02dad254) {
        fStack_4bc = DAT_02dad254;
      }
      if (fStack_4b8 <= DAT_02dad258) {
        fStack_4b8 = DAT_02dad258;
      }
      if (fStack_4b4 <= DAT_02dad25c) {
        fStack_4b4 = DAT_02dad25c;
      }
      iStack_438 = (int)ROUND(fStack_4c0);
      piVar11[-2] = iStack_438;
      iStack_42c = (int)ROUND(fStack_4bc);
      piVar11[-1] = iStack_42c;
      iStack_430 = (int)ROUND(fStack_4b8);
      *piVar11 = iStack_430;
      iStack_428 = (int)ROUND(fStack_4b4);
      piVar11[1] = iStack_428;
      piVar11[-3] = iVar2;
      iVar10 = iVar10 + 1;
      piVar11 = piVar11 + 8;
    } while (iVar10 < param_5);
  }
  return;
}


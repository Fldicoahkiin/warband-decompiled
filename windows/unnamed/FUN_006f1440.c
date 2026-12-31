// FUN_006f1440  Windows 0x6f1440

float __thiscall FUN_006f1440(int param_1,int param_2,int param_3,int *param_4,int *param_5)

{
  uint *puVar1;
  float fVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int iVar12;
  int *piVar13;
  float *pfVar14;
  int iVar15;
  int *piVar16;
  float10 fVar17;
  float fStack_4e4;
  float fStack_4e0;
  float local_4dc;
  float local_4d8;
  float local_4d4;
  float fStack_4d0;
  float fStack_4cc;
  float fStack_4c8;
  float fStack_4c4;
  float fStack_4c0;
  float fStack_4bc;
  float fStack_4b8;
  int *piStack_4b0;
  int iStack_4ac;
  float fStack_4a4;
  float local_4a0;
  float local_49c;
  float local_498;
  int *local_494;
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
  float fStack_464;
  float fStack_460;
  float fStack_45c;
  float fStack_44c;
  int iStack_448;
  int iStack_444;
  int iStack_440;
  int iStack_43c;
  int iStack_438;
  float fStack_434;
  float fStack_430;
  float fStack_42c;
  float fStack_428;
  float fStack_424;
  float fStack_420;
  float fStack_41c;
  float fStack_418;
  float fStack_414;
  float fStack_410;
  float fStack_40c;
  undefined4 uStack_408;
  float fStack_3fc;
  float fStack_3f8;
  float fStack_3f4;
  float fStack_3f0;
  float fStack_3ec;
  float fStack_3e4;
  float fStack_3e0;
  float fStack_3dc;
  float fStack_3d4;
  float fStack_3d0;
  float fStack_3cc;
  int iStack_3c4;
  int local_3b0 [7];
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
  
  iVar12 = *(int *)(*(int *)(param_1 + 0x60) + 0x10);
  local_4d8 = 0.0;
  if (*(int *)(param_2 + 0xc) == 0) {
    puVar1 = (uint *)(param_2 + 0x20);
    if ((*(int *)(param_2 + 0x44) != 0) && (*puVar1 <= *(uint *)(param_2 + 0x30))) {
      if (*(short *)(param_2 + 0x40) == 0) {
        return 0.0;
      }
      local_494 = *(int **)(param_2 + 0x48);
      piVar13 = *(int **)(param_2 + 0x44);
      local_49c = 0.0;
      if (*(short *)(param_2 + 0x40) != 0) {
        piVar16 = param_5 + 2;
        do {
          if (iVar12 == 0) {
            FUN_006ba800((int)(piVar16 + -2),(int)piVar13);
          }
          else {
            bVar3 = *(byte *)((int)piVar13 + 0xf);
            bVar4 = *(byte *)((int)piVar13 + 0xd);
            iVar6 = piVar13[1];
            bVar5 = *(byte *)((int)piVar13 + 0xe);
            iVar15 = piVar13[2];
            piVar16[-2] = *piVar13 - ((uint)*(byte *)(piVar13 + 3) << (bVar3 & 0x1f));
            piVar16[-1] = iVar6 - ((uint)bVar4 << (bVar3 & 0x1f));
            *piVar16 = iVar15 - ((uint)bVar5 << (bVar3 & 0x1f));
            bVar4 = *(byte *)(piVar13 + 7);
            bVar5 = *(byte *)((int)piVar13 + 0x1e);
            iVar6 = piVar13[6];
            iVar15 = piVar13[4];
            piVar16[3] = ((uint)*(byte *)((int)piVar13 + 0x1d) << (bVar3 & 0x1f)) + piVar13[5];
            piVar16[2] = ((uint)bVar4 << (bVar3 & 0x1f)) + iVar15;
            piVar16[4] = ((uint)bVar5 << (bVar3 & 0x1f)) + iVar6;
          }
          iVar6 = *local_494;
          local_4d8 = (float)((int)local_4d8 + 1);
          local_494 = local_494 + 1;
          piVar16[1] = iVar6;
          local_49c = (float)((int)local_49c + 1);
          piVar13 = piVar13 + 8;
          piVar16 = piVar16 + 8;
        } while ((int)local_49c < (int)(uint)*(ushort *)(param_2 + 0x40));
      }
      if (iVar12 == 0) {
        return local_4d8;
      }
      goto LAB_006f2174;
    }
    if ((*puVar1 <= *(uint *)(param_2 + 0x30)) && (param_3 != 0)) {
      if (iVar12 == 0) {
        FUN_006ba800((int)param_5,(int)puVar1);
        param_5[3] = 0;
        return 1.4013e-45;
      }
      bVar3 = *(byte *)(param_2 + 0x2f);
      bVar4 = *(byte *)(param_2 + 0x2e);
      iVar12 = *(int *)(param_2 + 0x28);
      bVar5 = *(byte *)(param_2 + 0x2c);
      uVar7 = *puVar1;
      param_5[1] = *(int *)(param_2 + 0x24) - ((uint)*(byte *)(param_2 + 0x2d) << (bVar3 & 0x1f));
      param_5[2] = iVar12 - ((uint)bVar4 << (bVar3 & 0x1f));
      *param_5 = uVar7 - ((uint)bVar5 << (bVar3 & 0x1f));
      bVar4 = *(byte *)(param_2 + 0x3e);
      bVar5 = *(byte *)(param_2 + 0x3c);
      iVar12 = *(int *)(param_2 + 0x38);
      iVar6 = *(int *)(param_2 + 0x30);
      param_5[5] = ((uint)*(byte *)(param_2 + 0x3d) << (bVar3 & 0x1f)) + *(int *)(param_2 + 0x34);
      param_5[4] = ((uint)bVar5 << (bVar3 & 0x1f)) + iVar6;
      param_5[6] = ((uint)bVar4 << (bVar3 & 0x1f)) + iVar12;
      param_5[3] = 0;
      return 1.4013e-45;
    }
  }
  if (iVar12 != 0) {
    iVar6 = *(int *)(param_2 + 0xc);
    iVar12 = param_2;
    while (iVar15 = iVar6, iVar15 != 0) {
      iVar12 = iVar15;
      iVar6 = *(int *)(iVar15 + 0xc);
    }
    FUN_0069e700(*(int *)(iVar12 + 8),local_3b0);
  }
  iVar12 = (**(code **)(*param_4 + 8))();
  while (iVar12 != -1) {
    piVar13 = (int *)(**(code **)(*param_4 + 0x14))(iVar12,auStack_210);
    (**(code **)(*piVar13 + 0x1c))
              (*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_1 + 4),&fStack_478);
    iVar6 = iStack_3c4;
    if (iStack_4ac != 0) {
      fVar8 = fStack_474 - fStack_484;
      fVar10 = fStack_470 - fStack_480;
      fVar9 = fStack_46c - fStack_47c;
      fVar11 = fStack_468 - fStack_478;
      fStack_424 = fStack_484 * 0.5 + fStack_474 * 0.5;
      fStack_420 = fStack_470 * 0.5 + fStack_480 * 0.5;
      fStack_41c = fStack_46c * 0.5 + fStack_47c * 0.5;
      fStack_418 = fStack_478 * 0.5 + fStack_468 * 0.5;
      fStack_3e4 = fStack_424 * fStack_264 + fStack_420 * fStack_254 + fStack_41c * fStack_244 +
                   fStack_234;
      fStack_3e0 = fStack_240 * fStack_41c + fStack_424 * fStack_260 + fStack_250 * fStack_420 +
                   fStack_230;
      fStack_3dc = fStack_22c +
                   fStack_424 * fStack_25c + fStack_24c * fStack_420 + fStack_23c * fStack_41c;
      fStack_3f4 = fStack_274 +
                   fStack_3dc * fStack_284 + fStack_3e0 * fStack_294 + fStack_3e4 * fStack_2a4;
      fStack_3f0 = fStack_3dc * fStack_280 + fStack_2a0 * fStack_3e4 + fStack_3e0 * fStack_290 +
                   fStack_270;
      fStack_3ec = fStack_3dc * fStack_27c + fStack_29c * fStack_3e4 + fStack_3e0 * fStack_28c +
                   fStack_26c;
      fStack_4a4 = fStack_424;
      if (fStack_3f4 <= fStack_424) {
        fStack_4a4 = fStack_3f4;
      }
      if (fStack_420 < fStack_3f0) {
        local_4a0 = fStack_420;
      }
      else {
        local_4a0 = fStack_3f0;
      }
      local_49c = fStack_41c;
      if (fStack_3ec <= fStack_41c) {
        local_49c = fStack_3ec;
      }
      local_498 = fStack_418;
      if (0.0 <= fStack_418) {
        local_498 = 0.0;
      }
      if (fStack_3f4 < fStack_424) {
        local_494 = (int *)fStack_424;
      }
      else {
        local_494 = (int *)fStack_3f4;
      }
      if (fStack_3f0 < fStack_420) {
        fStack_490 = fStack_420;
      }
      else {
        fStack_490 = fStack_3f0;
      }
      if (fStack_3ec < fStack_41c) {
        fStack_48c = fStack_41c;
      }
      else {
        fStack_48c = fStack_3ec;
      }
      fStack_488 = fStack_418;
      if (fStack_418 <= 0.0) {
        fStack_488 = 0.0;
      }
      fStack_40c = *(float *)(iStack_3c4 + 0x88);
      fStack_414 = *(float *)(iStack_3c4 + 0x80);
      fStack_410 = *(float *)(iStack_3c4 + 0x84);
      uStack_408 = *(undefined4 *)(iStack_3c4 + 0x8c);
      if (0 < iStack_2b4) {
        pfVar14 = afStack_394;
        fStack_3f8 = fStack_3e4 - fStack_414;
        fStack_3fc = fStack_3e0 - fStack_410;
        fStack_44c = fStack_3dc - fStack_40c;
        iVar15 = iStack_2b4;
        do {
          fVar2 = pfVar14[7];
          fStack_464 = fVar2 * fStack_3f8 + fStack_414;
          fStack_460 = fStack_3fc * fVar2 + fStack_410;
          fStack_45c = fVar2 * fStack_44c + fStack_40c;
          fStack_3d4 = pfVar14[4] +
                       fStack_45c * *pfVar14 + fStack_460 * pfVar14[-4] + fStack_464 * pfVar14[-8];
          fStack_3d0 = pfVar14[1] * fStack_45c + pfVar14[-7] * fStack_464 + pfVar14[-3] * fStack_460
                       + pfVar14[5];
          fStack_3cc = fStack_45c * pfVar14[2] + pfVar14[-2] * fStack_460 + pfVar14[-6] * fStack_464
                       + pfVar14[6];
          if (fStack_3d4 <= fStack_4a4) {
            fStack_4a4 = fStack_3d4;
          }
          if (fStack_3d0 <= local_4a0) {
            local_4a0 = fStack_3d0;
          }
          if (fStack_3cc <= local_49c) {
            local_49c = fStack_3cc;
          }
          if (0.0 <= local_498) {
            local_498 = 0.0;
          }
          if ((float)local_494 <= fStack_3d4) {
            local_494 = (int *)fStack_3d4;
          }
          if (fStack_490 <= fStack_3d0) {
            fStack_490 = fStack_3d0;
          }
          if (fStack_48c <= fStack_3cc) {
            fStack_48c = fStack_3cc;
          }
          if (fStack_488 <= 0.0) {
            fStack_488 = 0.0;
          }
          pfVar14 = pfVar14 + 0x10;
          iVar15 = iVar15 + -1;
        } while (iVar15 != 0);
      }
      fVar17 = (float10)FUN_00623ff0();
      fStack_44c = (float)fVar17;
      local_4d8 = fStack_44c * *(float *)(iVar6 + 0x9c);
      fStack_4e4 = fVar8 * 0.5 + local_4d8;
      fStack_4e0 = fVar10 * 0.5 + local_4d8;
      local_4dc = fVar9 * 0.5 + local_4d8;
      local_4d8 = fVar11 * 0.5 + local_4d8;
      if (fStack_44c < fStack_4e4) {
        fStack_4e4 = fStack_44c;
      }
      if (fStack_44c < fStack_4e0) {
        fStack_4e0 = fStack_44c;
      }
      if (fStack_44c < local_4dc) {
        local_4dc = fStack_44c;
      }
      if (fStack_44c < local_4d8) {
        local_4d8 = fStack_44c;
      }
      fStack_484 = fStack_4a4 - fStack_4e4;
      fStack_480 = local_4a0 - fStack_4e0;
      fStack_47c = local_49c - local_4dc;
      fStack_478 = local_498 - local_4d8;
      fStack_474 = (float)local_494 + fStack_4e4;
      fStack_470 = fStack_4e0 + fStack_490;
      fStack_46c = local_4dc + fStack_48c;
      fStack_468 = local_4d8 + fStack_488;
    }
    fVar11 = DAT_0086b57c;
    fVar10 = DAT_0086b578;
    fVar9 = DAT_0086b574;
    fVar8 = DAT_0086b570;
    fStack_434 = DAT_0086b570;
    fStack_430 = DAT_0086b574;
    fStack_428 = DAT_0086b57c;
    fStack_42c = DAT_0086b578;
    local_4d4 = *(float *)(param_1 + 0x40) * (*(float *)(param_1 + 0x20) + fStack_484);
    fStack_4d0 = (fStack_480 + *(float *)(param_1 + 0x24)) * *(float *)(param_1 + 0x44);
    fStack_4cc = (fStack_47c + *(float *)(param_1 + 0x28)) * *(float *)(param_1 + 0x48);
    fStack_4c8 = (fStack_478 + *(float *)(param_1 + 0x2c)) * *(float *)(param_1 + 0x4c);
    if (DAT_0086b570 <= local_4d4) {
      local_4d4 = DAT_0086b570;
    }
    if (DAT_0086b574 <= fStack_4d0) {
      fStack_4d0 = DAT_0086b574;
    }
    if (DAT_0086b578 <= fStack_4cc) {
      fStack_4cc = DAT_0086b578;
    }
    if (DAT_0086b57c <= fStack_4c8) {
      fStack_4c8 = DAT_0086b57c;
    }
    if (local_4d4 <= DAT_02dad250) {
      local_4d4 = DAT_02dad250;
    }
    if (fStack_4d0 <= DAT_02dad254) {
      fStack_4d0 = DAT_02dad254;
    }
    if (fStack_4cc <= DAT_02dad258) {
      fStack_4cc = DAT_02dad258;
    }
    if (fStack_4c8 <= DAT_02dad25c) {
      fStack_4c8 = DAT_02dad25c;
    }
    *piStack_4b0 = (int)ROUND(local_4d4);
    iStack_440 = (int)ROUND(fStack_4d0);
    piStack_4b0[1] = iStack_440;
    iStack_448 = (int)ROUND(fStack_4cc);
    piStack_4b0[2] = iStack_448;
    iStack_438 = (int)ROUND(fStack_4c8);
    piStack_4b0[3] = iStack_438;
    fStack_4c4 = (*(float *)(param_1 + 0x30) + fStack_474) * *(float *)(param_1 + 0x40);
    fStack_4c0 = (*(float *)(param_1 + 0x34) + fStack_470) * *(float *)(param_1 + 0x44);
    fStack_4bc = (*(float *)(param_1 + 0x38) + fStack_46c) * *(float *)(param_1 + 0x48);
    fStack_4b8 = (*(float *)(param_1 + 0x3c) + fStack_468) * *(float *)(param_1 + 0x4c);
    if (fVar8 <= fStack_4c4) {
      fStack_4c4 = fVar8;
    }
    if (fVar9 <= fStack_4c0) {
      fStack_4c0 = fVar9;
    }
    if (fVar10 <= fStack_4bc) {
      fStack_4bc = fVar10;
    }
    if (fVar11 <= fStack_4b8) {
      fStack_4b8 = fVar11;
    }
    if (fStack_4c4 <= DAT_02dad250) {
      fStack_4c4 = DAT_02dad250;
    }
    if (fStack_4c0 <= DAT_02dad254) {
      fStack_4c0 = DAT_02dad254;
    }
    if (fStack_4bc <= DAT_02dad258) {
      fStack_4bc = DAT_02dad258;
    }
    if (fStack_4b8 <= DAT_02dad25c) {
      fStack_4b8 = DAT_02dad25c;
    }
    iStack_444 = (int)ROUND(fStack_4c4);
    piStack_4b0[4] = iStack_444;
    iStack_43c = (int)ROUND(fStack_4c0);
    piStack_4b0[5] = iStack_43c;
    piStack_4b0[6] = (int)ROUND(fStack_4bc);
    piStack_4b0[7] = (int)ROUND(fStack_4b8);
    piStack_4b0[3] = iVar12;
    iVar12 = (**(code **)(*param_4 + 0xc))(iVar12);
    piStack_4b0 = piStack_4b0 + 8;
  }
LAB_006f2174:
  local_4dc = (float)((uint)local_4dc & 0xffffff00);
  if (1 < (int)local_4d8) {
    FUN_006f3750(param_5,0,(int)local_4d8 + -1,local_4dc);
  }
  return local_4d8;
}


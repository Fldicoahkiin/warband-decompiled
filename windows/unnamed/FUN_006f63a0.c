// FUN_006f63a0  Windows 0x6f63a0

void FUN_006f63a0(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  uint uVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  uint uVar10;
  int iVar11;
  float *pfVar12;
  float *pfVar13;
  float *local_4ac;
  float local_4a0;
  float local_49c;
  float local_498;
  float local_494;
  undefined4 local_488;
  undefined4 local_484;
  undefined4 local_480;
  undefined4 local_47c;
  undefined4 local_478;
  undefined4 local_474;
  undefined4 local_470;
  undefined4 local_46c;
  undefined4 local_468;
  undefined4 local_464;
  float local_460;
  float local_45c;
  float local_458;
  float local_454;
  undefined4 local_450;
  float local_440;
  undefined4 local_430;
  int local_420;
  float local_410 [6];
  float local_3f8 [106];
  float afStack_250 [6];
  float afStack_238 [141];
  
  uVar4 = *(undefined4 *)(param_1 + 0x20);
  local_440 = 1.0 / *(float *)(param_1 + 0x1c);
  uVar5 = *param_2;
  pfVar9 = (float *)param_2[1];
  local_450 = param_3;
  uVar10 = uVar5 & 0xfffffffc;
  local_480 = 0;
  local_47c = 0;
  local_478 = 0;
  local_474 = 0x10;
  local_488 = 0;
  local_484 = 0;
  pfVar12 = local_410;
  local_420 = 0;
  local_464 = 0;
  local_468 = 0;
  local_46c = 0;
  local_470 = 0;
  local_460 = local_440 * 16777216.0;
  local_4ac = (float *)0x0;
  if (0 < (int)uVar10) {
    iVar11 = (uVar10 - 1 >> 2) + 1;
    local_4ac = (float *)(iVar11 * 4);
    pfVar6 = local_3f8;
    pfVar7 = pfVar9 + 9;
    pfVar8 = pfVar9;
    pfVar13 = pfVar12;
    do {
      fVar1 = pfVar7[-5];
      pfVar12 = pfVar13 + 0x10;
      fVar2 = pfVar7[-1];
      pfVar9 = pfVar8 + 0x10;
      fVar3 = pfVar7[3];
      *pfVar13 = *pfVar8;
      pfVar6[-5] = fVar1;
      pfVar6[-4] = fVar2;
      pfVar6[-3] = fVar3;
      fVar1 = pfVar7[-4];
      fVar2 = *pfVar7;
      fVar3 = pfVar7[4];
      pfVar6[-2] = pfVar7[-8];
      pfVar6[-1] = fVar1;
      *pfVar6 = fVar2;
      pfVar6[1] = fVar3;
      fVar1 = pfVar7[-3];
      fVar2 = pfVar7[1];
      fVar3 = pfVar7[5];
      pfVar6[2] = pfVar7[-7];
      pfVar6[3] = fVar1;
      pfVar6[4] = fVar2;
      pfVar6[5] = fVar3;
      fVar1 = pfVar7[-2];
      fVar2 = pfVar7[2];
      fVar3 = pfVar7[6];
      pfVar6[6] = pfVar7[-6];
      pfVar6[7] = fVar1;
      pfVar6[8] = fVar2;
      pfVar6[9] = fVar3;
      local_420 = local_420 + 1;
      iVar11 = iVar11 + -1;
      pfVar6 = pfVar6 + 0x10;
      pfVar7 = pfVar7 + 0x10;
      pfVar8 = pfVar9;
      pfVar13 = pfVar12;
    } while (iVar11 != 0);
  }
  iVar11 = uVar5 - (int)local_4ac;
  pfVar6 = pfVar9 + 4;
  if (iVar11 == 1) {
    pfVar6 = pfVar9;
LAB_006f6570:
    pfVar7 = pfVar9;
  }
  else {
    if (iVar11 == 2) goto LAB_006f6570;
    pfVar7 = pfVar9 + 8;
    if (iVar11 != 3) goto LAB_006f6640;
  }
  fVar1 = *pfVar6;
  fVar2 = *pfVar7;
  fVar3 = *pfVar9;
  *pfVar12 = *pfVar9;
  pfVar12[1] = fVar1;
  pfVar12[2] = fVar2;
  pfVar12[3] = fVar3;
  fVar1 = pfVar6[1];
  fVar2 = pfVar7[1];
  fVar3 = pfVar9[1];
  pfVar12[4] = pfVar9[1];
  pfVar12[5] = fVar1;
  pfVar12[6] = fVar2;
  pfVar12[7] = fVar3;
  fVar1 = pfVar6[2];
  fVar2 = pfVar7[2];
  fVar3 = pfVar9[2];
  pfVar12[8] = pfVar9[2];
  pfVar12[9] = fVar1;
  pfVar12[10] = fVar2;
  pfVar12[0xb] = fVar3;
  fVar1 = pfVar6[3];
  fVar2 = pfVar7[3];
  fVar3 = pfVar9[3];
  pfVar12[0xc] = pfVar9[3];
  pfVar12[0xd] = fVar1;
  pfVar12[0xe] = fVar2;
  pfVar12[0xf] = fVar3;
  local_420 = local_420 + 1;
  pfVar12 = pfVar12 + 0x10;
LAB_006f6640:
  pfVar9 = pfVar12 + -0x10;
  local_4ac = afStack_250 + local_420 * 0x10;
  local_45c = local_460;
  local_458 = local_460;
  local_454 = local_460;
  if (local_410 <= pfVar9) {
    pfVar6 = afStack_238 + local_420 * 0x10;
    pfVar12 = pfVar12 + -10;
    while( true ) {
      *local_4ac = ABS(*pfVar9);
      pfVar6[-5] = ABS(pfVar12[-5]);
      pfVar6[-4] = ABS(pfVar12[-4]);
      pfVar6[-3] = ABS(pfVar12[-3]);
      pfVar6[-2] = ABS(pfVar12[-2]);
      pfVar6[-1] = ABS(pfVar12[-1]);
      *pfVar6 = ABS(*pfVar12);
      pfVar6[1] = ABS(pfVar12[1]);
      pfVar6[2] = ABS(pfVar12[2]);
      pfVar6[3] = ABS(pfVar12[3]);
      pfVar6[4] = ABS(pfVar12[4]);
      pfVar6[5] = ABS(pfVar12[5]);
      pfVar6[9] = 0.0;
      pfVar6[8] = 0.0;
      pfVar6[7] = 0.0;
      pfVar6[6] = 0.0;
      FUN_006f6e40(pfVar9,param_1 + 0x10);
      pfVar12[6] = pfVar12[6] + local_4a0;
      pfVar12[7] = pfVar12[7] + local_49c;
      pfVar12[8] = pfVar12[8] + local_498;
      pfVar12[9] = pfVar12[9] + local_494;
      local_4ac = local_4ac + -0x10;
      pfVar9 = pfVar9 + -0x10;
      pfVar12[6] = pfVar12[6] + pfVar12[6];
      pfVar6 = pfVar6 + -0x10;
      pfVar12[7] = pfVar12[7] + pfVar12[7];
      pfVar12[8] = pfVar12[8] + pfVar12[8];
      pfVar12[9] = pfVar12[9] + pfVar12[9];
      if (pfVar9 < local_410) break;
      pfVar12 = pfVar12 + -0x10;
    }
  }
  local_430 = param_4;
  FUN_006f6ed0(&local_488,uVar4,&local_470);
  return;
}


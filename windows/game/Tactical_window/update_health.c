// Tactical_window::update_health()  Windows 0x5d9ee0

void __fastcall FUN_005d9ee0(int param_1)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  code *pcVar7;
  int *piVar8;
  uint uVar9;
  undefined1 auStack_58e [2];
  int iStack_58c;
  int iStack_588;
  uint uStack_584;
  float fStack_580;
  undefined4 uStack_57c;
  int iStack_578;
  uint uStack_574;
  int iStack_570;
  int iStack_56c;
  int iStack_568;
  undefined4 uStack_564;
  int local_560;
  undefined4 uStack_55c;
  undefined4 uStack_558;
  undefined4 uStack_554;
  undefined4 uStack_550;
  int aiStack_54c [2];
  undefined1 auStack_544 [4];
  undefined1 auStack_540 [48];
  undefined4 uStack_510;
  undefined4 uStack_50c;
  undefined4 auStack_508 [2];
  undefined1 auStack_500 [144];
  undefined1 auStack_470 [48];
  undefined1 auStack_440 [144];
  undefined1 auStack_3b0 [144];
  undefined1 auStack_320 [144];
  undefined1 auStack_290 [136];
  undefined1 auStack_208 [8];
  undefined1 auStack_200 [512];
  
  uVar9 = *(uint *)(DAT_008b829c + 0x94);
  if ((((int)uVar9 < 0) || (*(int *)(DAT_008b829c + 8) <= (int)uVar9)) ||
     (iVar5 = *(int *)(DAT_008b829c + 0x20),
     *(int *)(*(int *)(iVar5 + (uVar9 >> 4) * 4) + 4 + (uVar9 & 0xf) * 0x6200) == 0)) {
    (**(code **)(**(int **)(param_1 + 0x1a0) + 0xd8))();
    return;
  }
  iVar4 = (uVar9 & 0xf) * 0x6200 + *(int *)(iVar5 + (uVar9 >> 4) * 4);
  uVar9 = *(uint *)(iVar4 + 0x114);
  local_560 = iVar4;
  if ((((int)uVar9 < 0) || (*(int *)(DAT_008b829c + 8) <= (int)uVar9)) ||
     (*(int *)(*(int *)(iVar5 + (uVar9 >> 4) * 4) + 4 + (uVar9 & 0xf) * 0x6200) == 0)) {
    (**(code **)(**(int **)(param_1 + 0x1a8) + 0xd8))();
    (**(code **)(**(int **)(param_1 + 0x1b8) + 0xd8))();
    (**(code **)(**(int **)(param_1 + 0x1c0) + 0xd8))();
  }
  else {
    (**(code **)(**(int **)(param_1 + 0x1a8) + 0xdc))();
    (**(code **)(**(int **)(param_1 + 0x1b8) + 0xdc))();
    (**(code **)(**(int **)(param_1 + 0x1c0) + 0xdc))();
    iVar5 = (*(uint *)(iVar4 + 0x114) & 0xf) * 0x6200 +
            *(int *)(*(int *)(DAT_008b829c + 0x20) + (*(uint *)(iVar4 + 0x114) >> 4) * 4);
    if (*(float *)(param_1 + 0x21c) != *(float *)(iVar5 + 0x6000)) {
      *(undefined4 *)(param_1 + 0x21c) = *(undefined4 *)(iVar5 + 0x6000);
      FUN_0040a580();
      uVar6 = FUN_004146c0(auStack_540);
      FUN_0045dce0(*(undefined4 *)(param_1 + 0x1f0),uVar6,0xffffffff,0xffffffff,0);
      iVar1 = *(int *)(param_1 + 0x1b8);
      fStack_580 = *(float *)(iVar1 + 0x1ac) -
                   (*(float *)(iVar1 + 0x1ac) - *(float *)(iVar1 + 0x1b4)) *
                   (1.0 - *(float *)(param_1 + 0x21c) / *(float *)(iVar5 + 0x5ffc));
      uStack_57c = *(undefined4 *)(iVar1 + 0x1b0);
      FUN_00421300((float *)(iVar1 + 0x1b4),&fStack_580);
    }
  }
  if (*(int *)(DAT_008b82a0 + 0x19538) == 0) {
    pcVar7 = *(code **)(**(int **)(param_1 + 0x1a0) + 0xdc);
  }
  else {
    pcVar7 = *(code **)(**(int **)(param_1 + 0x1a0) + 0xd8);
  }
  (*pcVar7)();
  if (*(float *)(param_1 + 0x218) != *(float *)(iVar4 + 0x6000)) {
    *(undefined4 *)(param_1 + 0x218) = *(undefined4 *)(iVar4 + 0x6000);
    FUN_0040a580();
    uVar6 = FUN_004146c0(auStack_540);
    FUN_0045dce0(*(undefined4 *)(param_1 + 0x1f0),uVar6,0xffffffff,0xffffffff,0);
    iVar5 = *(int *)(param_1 + 0x1b4);
    fStack_580 = *(float *)(iVar5 + 0x1ac) -
                 (*(float *)(iVar5 + 0x1ac) - *(float *)(iVar5 + 0x1b4)) *
                 (1.0 - *(float *)(param_1 + 0x218) / *(float *)(iVar4 + 0x5ffc));
    uStack_57c = *(undefined4 *)(iVar5 + 0x1b0);
    FUN_00421300((float *)(iVar5 + 0x1b4),&fStack_580);
  }
  iStack_570 = -1;
  uStack_55c = 0xffffffff;
  FUN_004a38d0(&iStack_578,0);
  bVar2 = false;
  iStack_588 = -1;
  bVar3 = false;
  if (iStack_578 < 0) {
LAB_005da24a:
    if (iStack_588 != *(int *)(param_1 + 0x224)) {
      if (bVar2) goto LAB_005da2bc;
      (**(code **)(**(int **)(param_1 + 0x198) + 0xd8))();
      (**(code **)(**(int **)(param_1 + 0x19c) + 0xd8))();
      if (iStack_588 < 0) {
        (**(code **)(**(int **)(param_1 + 0x1b0) + 0xd8))();
      }
      else {
        (**(code **)(**(int **)(param_1 + 0x1b0) + 0xdc))();
      }
      goto LAB_005da3f5;
    }
  }
  else {
    uVar9 = *(uint *)(iStack_578 * 0xc38 + 0xbd0 + DAT_008b8554) & 0xff;
    if (((uVar9 != 8) && (uVar9 != 9)) && ((uVar9 != 10 && ((uVar9 != 0x10 && (uVar9 != 0x11)))))) {
      iStack_588 = iStack_578;
      uStack_584 = uStack_574;
      bVar3 = true;
      goto LAB_005da24a;
    }
    piVar8 = (int *)FUN_004a39d0(&fStack_580,0xffffffff,&iStack_570,&uStack_55c,auStack_544);
    iStack_588 = *piVar8;
    uStack_584 = piVar8[1];
    bVar2 = true;
    if ((DAT_00a6f270 != 0) && (*(char *)(iStack_578 * 0xc38 + 0xbd0 + DAT_008b8554) == '\t')) {
      iStack_588 = iStack_578;
      uStack_584 = uStack_574;
      bVar3 = true;
    }
    if (iStack_570 == *(int *)(param_1 + 0x220)) goto LAB_005da24a;
LAB_005da2bc:
    *(int *)(param_1 + 0x220) = iStack_570;
    FUN_00404380(auStack_200,0x200,&DAT_007c0be4,iStack_570);
    FUN_00452e60(auStack_200);
    (**(code **)(**(int **)(param_1 + 0x198) + 200))(&fStack_580,auStack_500);
    FUN_00452ed0();
    FUN_00452e60(auStack_208);
    (**(code **)(**(int **)(param_1 + 0x19c) + 200))(&iStack_588,auStack_508);
    FUN_00452ed0();
    if (*(int *)(param_1 + 0x220) < 0) {
      (**(code **)(**(int **)(param_1 + 0x1b0) + 0xd8))();
      (**(code **)(**(int **)(param_1 + 0x198) + 0xd8))();
      (**(code **)(**(int **)(param_1 + 0x19c) + 0xd8))();
    }
    else {
      (**(code **)(**(int **)(param_1 + 0x1b0) + 0xdc))();
      (**(code **)(**(int **)(param_1 + 0x198) + 0xdc))();
      (**(code **)(**(int **)(param_1 + 0x19c) + 0xdc))();
      if (*(int *)(param_1 + 0x220) < 1) {
        (**(code **)(**(int **)(param_1 + 0x198) + 0xbc))(auStack_58e + -0xe);
      }
      else {
        (**(code **)(**(int **)(param_1 + 0x198) + 0xbc))(auStack_58e + -0xe);
      }
    }
LAB_005da3f5:
    if (iStack_588 != *(int *)(param_1 + 0x224)) {
      FUN_0040a580();
      if (-1 < iStack_588) {
        iStack_58c = FUN_004e1990(0x3d6147ae,*(undefined4 *)(DAT_008b82a0 + 0x6e0));
        if (iStack_58c != 0) {
          iVar5 = 1;
          do {
            *(undefined1 *)(*(int *)(param_1 + 0x1b0) + 0x1e8 + iVar5) = 0;
            iVar5 = iVar5 + 1;
          } while (iVar5 < 10);
          uVar9 = 0;
          iStack_568 = 0;
          do {
            if ((uint)(*(int *)(iStack_58c + 0x50) - *(int *)(iStack_58c + 0x4c) >> 2) <= uVar9)
            break;
            uVar6 = *(undefined4 *)(iStack_568 + *(int *)(iStack_58c + 0x4c));
            fStack_580 = 0.0005;
            FUN_005c3160(&fStack_580);
            if (!bVar3) {
              FUN_00414630(auStack_470);
              fStack_580 = -1.45;
              FUN_00423f10(&fStack_580);
              FUN_004e23f0(auStack_470);
            }
            uStack_558 = 0;
            uStack_554 = 0;
            uStack_550 = 0xc1200000;
            FUN_004444d0(&uStack_558);
            iVar5 = 0;
            if ((3 < (int)uVar9) && (iVar5 = 2, 4 < (int)uVar9)) {
              iVar5 = 3;
            }
            (**(code **)(**(int **)(param_1 + 0x1b0) + 0x94))(iVar5 + 1 + uVar9,uVar6);
            iVar4 = iStack_568;
            *(undefined1 *)(*(int *)(param_1 + 0x1b0) + iVar5 + 0x1e9 + uVar9) = 1;
            uVar9 = uVar9 + 1;
            *(undefined4 *)(iStack_568 + *(int *)(iStack_58c + 0x4c)) = 0;
            FUN_004146c0(auStack_540);
            uStack_510 = 0x3a9d4952;
            uStack_50c = 0xba83126f;
            auStack_508[0] = 0xc1200000;
            FUN_0045dce0(uVar6,auStack_540,0xffffffff,0xffffffff,0);
            iStack_568 = iVar4 + 4;
            iVar4 = local_560;
          } while ((int)uVar9 < 6);
          iVar5 = iStack_58c;
          FUN_00452e60("ui_item_shadow");
          uVar6 = FUN_0043d050(auStack_500);
          *(undefined4 *)(*(int *)(param_1 + 0x1c4) + 0x134) = uVar6;
          FUN_00452ed0();
          FUN_004dbfc0(0x3f866666);
          FUN_0045e470(0xffffffff);
          *(undefined4 *)(*(int *)(param_1 + 0x1c4) + 0x144) = 0xff777777;
          FUN_0043ea00();
          FUN_00624159(iVar5);
        }
        (**(code **)(**(int **)(param_1 + 0x1b0) + 0x20))();
        *(undefined1 *)(*(int *)(param_1 + 0x1b0) + 400) = 0;
      }
      *(int *)(param_1 + 0x224) = iStack_588;
      *(uint *)(param_1 + 0x228) = uStack_584;
    }
  }
  if (iStack_578 < 0) {
    piVar8 = *(int **)(param_1 + 0x1c8);
  }
  else {
    iVar5 = iStack_578 * 0xc38 + DAT_008b8554;
    uVar9 = *(uint *)(iVar5 + 0xbd0) & 0xff;
    if (((uVar9 == 9) || (uVar9 == 0x11)) || (uVar9 == 0x10)) {
      iVar4 = FUN_004a1250();
      (**(code **)(**(int **)(param_1 + 0x1c8) + 0xdc))();
      iVar5 = *(int *)(param_1 + 0x1cc);
      *(uint *)(iVar5 + 0x144) =
           (((int)(iVar4 - (uStack_574 & 0xff)) < 1) - 1 & 0xcd00aaaa) + 0x99aa0000;
      if ((*(uint *)(*(int *)(iVar5 + 0x134) + 0xa4) & 0x700) == 0x700) {
        *(undefined1 *)(iVar5 + 0x375) = 0;
      }
      goto LAB_005da770;
    }
    piVar8 = *(int **)(param_1 + 0x1c8);
    if ((*(uint *)(iVar5 + 0xbd0) & 0x80000000) != 0) {
      (**(code **)(*piVar8 + 0xdc))();
      iStack_58c = 0x66aaaaaa;
      if ((*(int *)(iVar4 + 0x330) == 0) && (*(float *)(iVar4 + 0x32c) <= 0.999999)) {
        iStack_58c = -0x66560000;
      }
      FUN_00448f40(&iStack_58c);
      goto LAB_005da770;
    }
  }
  (**(code **)(*piVar8 + 0xd8))();
LAB_005da770:
  iStack_56c = -1;
  uStack_564 = 0xffffffff;
  FUN_004a38d0(aiStack_54c,1);
  if (-1 < aiStack_54c[0]) {
    FUN_004a3960(0xffffffff,&iStack_56c,&uStack_564);
  }
  if (iStack_56c != *(int *)(param_1 + 0x22c)) {
    *(int *)(param_1 + 0x22c) = iStack_56c;
    if (iStack_56c == -1) {
      *(undefined4 *)(param_1 + 0x230) = 0xffffffff;
      (**(code **)(**(int **)(param_1 + 0x1ac) + 0xd8))();
      return;
    }
    iVar5 = FUN_00624870();
    if (*(int *)(param_1 + 0x230) != iVar5) {
      *(int *)(param_1 + 0x230) = iVar5;
      if (iVar5 < 1) {
        (**(code **)(**(int **)(param_1 + 0x1ac) + 0xd8))();
        return;
      }
      if (iVar5 == 1) {
        FUN_00452e60("status_shield_20");
        FUN_0043d1e0(auStack_500);
        uVar6 = FUN_0041c2b0();
      }
      else if (iVar5 == 2) {
        FUN_00452e60("status_shield_40");
        FUN_0043d1e0(auStack_440);
        uVar6 = FUN_0041c2b0();
      }
      else if (iVar5 == 3) {
        FUN_00452e60("status_shield_60");
        FUN_0043d1e0(auStack_290);
        uVar6 = FUN_0041c2b0();
      }
      else if (iVar5 == 4) {
        FUN_00452e60("status_shield_80");
        FUN_0043d1e0(auStack_3b0);
        uVar6 = FUN_0041c2b0();
      }
      else {
        FUN_00452e60("status_shield_100");
        FUN_0043d1e0(auStack_320);
        uVar6 = FUN_0041c2b0();
      }
      FUN_00452ed0();
      (**(code **)(**(int **)(param_1 + 0x1ac) + 0x94))(0,uVar6);
      (**(code **)(**(int **)(param_1 + 0x1ac) + 0xdc))();
    }
  }
  return;
}


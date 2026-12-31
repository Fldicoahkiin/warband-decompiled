// Tactical_window::update_health()  Windows 0x5d9ee0

void __fastcall FUN_005d9ee0(int param_1)

{
  bool bVar1;
  bool bVar2;
  void *this;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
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
  void *local_560;
  undefined4 uStack_55c;
  undefined4 uStack_558;
  undefined4 uStack_554;
  undefined4 uStack_550;
  int aiStack_54c [2];
  undefined1 auStack_544 [4];
  undefined4 auStack_540 [12];
  undefined4 uStack_510;
  undefined4 uStack_50c;
  undefined4 auStack_508 [2];
  undefined1 auStack_500 [144];
  undefined4 auStack_470 [12];
  undefined1 auStack_440 [144];
  undefined1 auStack_3b0 [144];
  undefined1 auStack_320 [144];
  undefined1 auStack_290 [136];
  undefined1 auStack_208 [8];
  undefined1 auStack_200 [512];
  
  uVar8 = *(uint *)(DAT_008b829c + 0x94);
  if ((((int)uVar8 < 0) || (*(int *)(DAT_008b829c + 8) <= (int)uVar8)) ||
     (iVar3 = *(int *)(DAT_008b829c + 0x20),
     *(int *)(*(int *)(iVar3 + (uVar8 >> 4) * 4) + 4 + (uVar8 & 0xf) * 0x6200) == 0)) {
    (**(code **)(**(int **)(param_1 + 0x1a0) + 0xd8))();
    return;
  }
  this = (void *)((uVar8 & 0xf) * 0x6200 + *(int *)(iVar3 + (uVar8 >> 4) * 4));
  uVar8 = *(uint *)((int)this + 0x114);
  local_560 = this;
  if ((((int)uVar8 < 0) || (*(int *)(DAT_008b829c + 8) <= (int)uVar8)) ||
     (*(int *)(*(int *)(iVar3 + (uVar8 >> 4) * 4) + 4 + (uVar8 & 0xf) * 0x6200) == 0)) {
    (**(code **)(**(int **)(param_1 + 0x1a8) + 0xd8))();
    (**(code **)(**(int **)(param_1 + 0x1b8) + 0xd8))();
    (**(code **)(**(int **)(param_1 + 0x1c0) + 0xd8))();
  }
  else {
    (**(code **)(**(int **)(param_1 + 0x1a8) + 0xdc))();
    (**(code **)(**(int **)(param_1 + 0x1b8) + 0xdc))();
    (**(code **)(**(int **)(param_1 + 0x1c0) + 0xdc))();
    iVar3 = (*(uint *)((int)this + 0x114) & 0xf) * 0x6200 +
            *(int *)(*(int *)(DAT_008b829c + 0x20) + (*(uint *)((int)this + 0x114) >> 4) * 4);
    if (*(float *)(param_1 + 0x21c) != *(float *)(iVar3 + 0x6000)) {
      *(undefined4 *)(param_1 + 0x21c) = *(undefined4 *)(iVar3 + 0x6000);
      FUN_0040a580();
      uVar4 = FUN_004146c0(auStack_540);
      FUN_0045dce0(*(undefined4 *)(param_1 + 0x1f0),uVar4,0xffffffff,0xffffffff,0);
      iVar7 = *(int *)(param_1 + 0x1b8);
      fStack_580 = *(float *)(iVar7 + 0x1ac) -
                   (*(float *)(iVar7 + 0x1ac) - *(float *)(iVar7 + 0x1b4)) *
                   (1.0 - *(float *)(param_1 + 0x21c) / *(float *)(iVar3 + 0x5ffc));
      uStack_57c = *(undefined4 *)(iVar7 + 0x1b0);
      FUN_00421300((float *)(iVar7 + 0x1b4),&fStack_580);
    }
  }
  if (*(int *)(DAT_008b82a0 + 0x19538) == 0) {
    pcVar5 = *(code **)(**(int **)(param_1 + 0x1a0) + 0xdc);
  }
  else {
    pcVar5 = *(code **)(**(int **)(param_1 + 0x1a0) + 0xd8);
  }
  (*pcVar5)();
  if (*(float *)(param_1 + 0x218) != *(float *)((int)this + 0x6000)) {
    *(undefined4 *)(param_1 + 0x218) = *(undefined4 *)((int)this + 0x6000);
    FUN_0040a580();
    uVar4 = FUN_004146c0(auStack_540);
    FUN_0045dce0(*(undefined4 *)(param_1 + 0x1f0),uVar4,0xffffffff,0xffffffff,0);
    iVar3 = *(int *)(param_1 + 0x1b4);
    fStack_580 = *(float *)(iVar3 + 0x1ac) -
                 (*(float *)(iVar3 + 0x1ac) - *(float *)(iVar3 + 0x1b4)) *
                 (1.0 - *(float *)(param_1 + 0x218) / *(float *)((int)this + 0x5ffc));
    uStack_57c = *(undefined4 *)(iVar3 + 0x1b0);
    FUN_00421300((float *)(iVar3 + 0x1b4),&fStack_580);
  }
  iStack_570 = -1;
  uStack_55c = 0xffffffff;
  FUN_004a38d0(this,&iStack_578,0);
  bVar1 = false;
  iStack_588 = -1;
  bVar2 = false;
  if (iStack_578 < 0) {
LAB_005da24a:
    if (iStack_588 != *(int *)(param_1 + 0x224)) {
      if (bVar1) goto LAB_005da2bc;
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
    uVar8 = *(uint *)(iStack_578 * 0xc38 + 0xbd0 + DAT_008b8554) & 0xff;
    if (((uVar8 != 8) && (uVar8 != 9)) && ((uVar8 != 10 && ((uVar8 != 0x10 && (uVar8 != 0x11)))))) {
      iStack_588 = iStack_578;
      uStack_584 = uStack_574;
      bVar2 = true;
      goto LAB_005da24a;
    }
    piVar6 = (int *)FUN_004a39d0(&fStack_580,0xffffffff,&iStack_570,&uStack_55c,auStack_544);
    iStack_588 = *piVar6;
    uStack_584 = piVar6[1];
    bVar1 = true;
    if ((DAT_00a6f270 != 0) && (*(char *)(iStack_578 * 0xc38 + 0xbd0 + DAT_008b8554) == '\t')) {
      iStack_588 = iStack_578;
      uStack_584 = uStack_574;
      bVar2 = true;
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
          iVar3 = 1;
          do {
            *(undefined1 *)(*(int *)(param_1 + 0x1b0) + 0x1e8 + iVar3) = 0;
            iVar3 = iVar3 + 1;
          } while (iVar3 < 10);
          uVar8 = 0;
          iStack_568 = 0;
          do {
            if ((uint)(*(int *)(iStack_58c + 0x50) - *(int *)(iStack_58c + 0x4c) >> 2) <= uVar8)
            break;
            uVar4 = *(undefined4 *)(iStack_568 + *(int *)(iStack_58c + 0x4c));
            fStack_580 = 0.0005;
            FUN_005c3160(&fStack_580);
            if (!bVar2) {
              FUN_00414630(auStack_470);
              fStack_580 = -1.45;
              FUN_00423f10(auStack_470,&fStack_580);
              FUN_004e23f0(auStack_470);
            }
            uStack_558 = 0;
            uStack_554 = 0;
            uStack_550 = 0xc1200000;
            FUN_004444d0(&uStack_558);
            iVar3 = 0;
            if ((3 < (int)uVar8) && (iVar3 = 2, 4 < (int)uVar8)) {
              iVar3 = 3;
            }
            (**(code **)(**(int **)(param_1 + 0x1b0) + 0x94))(iVar3 + 1 + uVar8,uVar4);
            iVar7 = iStack_568;
            *(undefined1 *)(*(int *)(param_1 + 0x1b0) + iVar3 + 0x1e9 + uVar8) = 1;
            uVar8 = uVar8 + 1;
            *(undefined4 *)(iStack_568 + *(int *)(iStack_58c + 0x4c)) = 0;
            FUN_004146c0(auStack_540);
            uStack_510 = 0x3a9d4952;
            uStack_50c = 0xba83126f;
            auStack_508[0] = 0xc1200000;
            FUN_0045dce0(uVar4,auStack_540,0xffffffff,0xffffffff,0);
            iStack_568 = iVar7 + 4;
            this = local_560;
          } while ((int)uVar8 < 6);
          iVar3 = iStack_58c;
          FUN_00452e60("ui_item_shadow");
          uVar4 = FUN_0043d050(auStack_500);
          *(undefined4 *)(*(int *)(param_1 + 0x1c4) + 0x134) = uVar4;
          FUN_00452ed0();
          FUN_004dbfc0(0x3f866666);
          FUN_0045e470(0xffffffff);
          *(undefined4 *)(*(int *)(param_1 + 0x1c4) + 0x144) = 0xff777777;
          FUN_0043ea00();
          FUN_00624159(iVar3);
        }
        (**(code **)(**(int **)(param_1 + 0x1b0) + 0x20))();
        *(undefined1 *)(*(int *)(param_1 + 0x1b0) + 400) = 0;
      }
      *(int *)(param_1 + 0x224) = iStack_588;
      *(uint *)(param_1 + 0x228) = uStack_584;
    }
  }
  if (iStack_578 < 0) {
    piVar6 = *(int **)(param_1 + 0x1c8);
  }
  else {
    iVar3 = iStack_578 * 0xc38 + DAT_008b8554;
    uVar8 = *(uint *)(iVar3 + 0xbd0) & 0xff;
    if (((uVar8 == 9) || (uVar8 == 0x11)) || (uVar8 == 0x10)) {
      iVar7 = FUN_004a1250();
      (**(code **)(**(int **)(param_1 + 0x1c8) + 0xdc))();
      iVar3 = *(int *)(param_1 + 0x1cc);
      *(uint *)(iVar3 + 0x144) =
           (((int)(iVar7 - (uStack_574 & 0xff)) < 1) - 1 & 0xcd00aaaa) + 0x99aa0000;
      if ((*(uint *)(*(int *)(iVar3 + 0x134) + 0xa4) & 0x700) == 0x700) {
        *(undefined1 *)(iVar3 + 0x375) = 0;
      }
      goto LAB_005da770;
    }
    piVar6 = *(int **)(param_1 + 0x1c8);
    if ((*(uint *)(iVar3 + 0xbd0) & 0x80000000) != 0) {
      (**(code **)(*piVar6 + 0xdc))();
      iStack_58c = 0x66aaaaaa;
      if ((*(int *)((int)this + 0x330) == 0) && (*(float *)((int)this + 0x32c) <= 0.999999)) {
        iStack_58c = -0x66560000;
      }
      FUN_00448f40(*(void **)(param_1 + 0x1cc),&iStack_58c);
      goto LAB_005da770;
    }
  }
  (**(code **)(*piVar6 + 0xd8))();
LAB_005da770:
  iStack_56c = -1;
  uStack_564 = 0xffffffff;
  FUN_004a38d0(this,aiStack_54c,1);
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
    iVar3 = FUN_00624870();
    if (*(int *)(param_1 + 0x230) != iVar3) {
      *(int *)(param_1 + 0x230) = iVar3;
      if (iVar3 < 1) {
        (**(code **)(**(int **)(param_1 + 0x1ac) + 0xd8))();
        return;
      }
      if (iVar3 == 1) {
        FUN_00452e60("status_shield_20");
        FUN_0043d1e0(auStack_500);
        uVar4 = FUN_0041c2b0();
      }
      else if (iVar3 == 2) {
        FUN_00452e60("status_shield_40");
        FUN_0043d1e0(auStack_440);
        uVar4 = FUN_0041c2b0();
      }
      else if (iVar3 == 3) {
        FUN_00452e60("status_shield_60");
        FUN_0043d1e0(auStack_290);
        uVar4 = FUN_0041c2b0();
      }
      else if (iVar3 == 4) {
        FUN_00452e60("status_shield_80");
        FUN_0043d1e0(auStack_3b0);
        uVar4 = FUN_0041c2b0();
      }
      else {
        FUN_00452e60("status_shield_100");
        FUN_0043d1e0(auStack_320);
        uVar4 = FUN_0041c2b0();
      }
      FUN_00452ed0();
      (**(code **)(**(int **)(param_1 + 0x1ac) + 0x94))(0,uVar4);
      (**(code **)(**(int **)(param_1 + 0x1ac) + 0xdc))();
    }
  }
  return;
}


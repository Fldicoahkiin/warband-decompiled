// rglCombo_button::tick(float)  Windows 0x553b20

void __fastcall FUN_00553b20(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  float fVar7;
  int iVar8;
  uint uVar9;
  float fVar10;
  code *pcVar11;
  float10 fVar12;
  float10 fVar13;
  float10 extraout_ST0;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  
  (**(code **)(*param_1 + 0xc))();
  bVar6 = false;
  uStack_50 = (double)CONCAT44(((&DAT_008b84cc)[param_1[6] * 2] - param_1[9]) -
                               (uint)((uint)(&DAT_008b84c8)[param_1[6] * 2] < (uint)param_1[8]),
                               (&DAT_008b84c8)[param_1[6] * 2] - param_1[8]);
  fVar12 = (float10)(longlong)uStack_50;
  fVar13 = (float10)100000.0;
  uStack_50 = (double)CONCAT44(((&DAT_008b84cc)[param_1[10] * 2] - param_1[0xd]) -
                               (uint)((uint)(&DAT_008b84c8)[param_1[10] * 2] < (uint)param_1[0xc]),
                               (&DAT_008b84c8)[param_1[10] * 2] - param_1[0xc]);
  fVar1 = (float)(fVar12 / fVar13);
  fVar12 = (float10)(longlong)uStack_50;
  uStack_50 = (double)CONCAT44(((&DAT_008b84cc)[param_1[0xe] * 2] - param_1[0x11]) -
                               (uint)((uint)(&DAT_008b84c8)[param_1[0xe] * 2] < (uint)param_1[0x10])
                               ,(&DAT_008b84c8)[param_1[0xe] * 2] - param_1[0x10]);
  fVar2 = (float)(fVar12 / fVar13);
  fVar12 = (float10)(longlong)uStack_50;
  uStack_50 = (double)CONCAT44(((&DAT_008b84cc)[param_1[0x12] * 2] - param_1[0x15]) -
                               (uint)((uint)(&DAT_008b84c8)[param_1[0x12] * 2] < (uint)param_1[0x14]
                                     ),(&DAT_008b84c8)[param_1[0x12] * 2] - param_1[0x14]);
  fVar3 = (float)(fVar12 / fVar13);
  fVar12 = (float10)(longlong)uStack_50;
  uStack_50 = (double)CONCAT44(((&DAT_008b84cc)[param_1[0x16] * 2] - param_1[0x19]) -
                               (uint)((uint)(&DAT_008b84c8)[param_1[0x16] * 2] < (uint)param_1[0x18]
                                     ),(&DAT_008b84c8)[param_1[0x16] * 2] - param_1[0x18]);
  fVar4 = (float)(fVar12 / fVar13);
  fVar12 = (float10)(longlong)uStack_50;
  uStack_50 = (double)CONCAT44(((&DAT_008b84cc)[param_1[0x1a] * 2] - param_1[0x1d]) -
                               (uint)((uint)(&DAT_008b84c8)[param_1[0x1a] * 2] < (uint)param_1[0x1c]
                                     ),(&DAT_008b84c8)[param_1[0x1a] * 2] - param_1[0x1c]);
  fVar10 = (float)(fVar12 / fVar13);
  fVar5 = (float)((float10)(longlong)uStack_50 / fVar13);
  if ((float)param_1[0x22] <= fVar10) {
    if ((char)param_1[0x35] != '\0') {
      *(undefined1 *)(param_1 + 0x35) = 0;
      uStack_50 = (double)CONCAT44((float)param_1[0x27] / (float)param_1[0x66],
                                   (float)param_1[0x26] / (float)param_1[0x65]);
      uStack_48 = 0x3f800000;
      FUN_00444180(&uStack_50,0,0x3f800000);
      uStack_50 = (double)CONCAT44((float)param_1[0x27] / (float)param_1[0x66],
                                   (float)param_1[0x26] / (float)param_1[0x65]);
      uStack_48 = 0x3f800000;
      FUN_00444180(&uStack_50,0,0x3f800000);
      uStack_50 = (double)CONCAT44((float)param_1[0x27] / (float)param_1[0x66],
                                   (float)param_1[0x26] / (float)param_1[0x65]);
      uStack_48 = 0x3f800000;
      FUN_00444180(&uStack_50,0,0x3f800000);
      uStack_50._0_4_ = (float)param_1[0x27] * 0.02;
      uStack_50._4_4_ = (float)uStack_50;
      (**(code **)(*param_1 + 0x7c))();
      uStack_58 = (double)CONCAT44((float)param_1[0x27] * 0.02,(undefined4)uStack_58);
      uStack_50 = (double)CONCAT44(uStack_50._4_4_,(float)param_1[0x27] * 0.013);
      (**(code **)(*param_1 + 0x80))((int)&uStack_58 + 4);
      (**(code **)(*param_1 + 0x20))();
      fVar7 = (float)param_1[0x26];
      fVar10 = (float)param_1[0x27];
      goto LAB_00553f13;
    }
  }
  else {
    uStack_58 = (double)CONCAT44(fVar10 * (float)param_1[0x27],fVar10 * (float)param_1[0x26]);
    fVar7 = (1.0 / (float)param_1[0x22]) *
            (((float)param_1[0x22] - fVar10) * (float)param_1[0x2e] + fVar10 * (float)param_1[0x26])
    ;
    fVar10 = (1.0 / (float)param_1[0x22]) *
             (fVar10 * (float)param_1[0x27] + ((float)param_1[0x22] - fVar10) * (float)param_1[0x2f]
             );
    uStack_50 = (double)CONCAT44(fVar10 / (float)param_1[0x66],fVar7 / (float)param_1[0x65]);
    uStack_48 = 0x3f800000;
    FUN_00444180(&uStack_50,0,0x3f800000);
    uStack_50 = (double)CONCAT44(fVar10 / (float)param_1[0x66],fVar7 / (float)param_1[0x65]);
    uStack_48 = 0x3f800000;
    FUN_00444180(&uStack_50,0,0x3f800000);
    uStack_50 = (double)CONCAT44(fVar10 / (float)param_1[0x66],fVar7 / (float)param_1[0x65]);
    uStack_48 = 0x3f800000;
    FUN_00444180(&uStack_50,0,0x3f800000);
    uStack_50._0_4_ = fVar10 * 0.02;
    uStack_50._4_4_ = (float)uStack_50;
    (**(code **)(*param_1 + 0x7c))();
    uStack_58 = (double)CONCAT44(fVar3,(undefined4)uStack_58);
    uStack_50 = (double)CONCAT44(uStack_50._4_4_,fVar7 * 0.013);
    (**(code **)(*param_1 + 0x80))((int)&uStack_58 + 4);
    (**(code **)(*param_1 + 0x20))();
LAB_00553f13:
    bVar6 = true;
    param_1[0x66] = (int)fVar10;
    param_1[0x65] = (int)fVar7;
  }
  if ((float)param_1[0x1e] <= fVar1) {
    if ((char)param_1[0x34] != '\0') {
      pcVar11 = *(code **)(*param_1 + 0xbc);
      *(undefined1 *)(param_1 + 0x34) = 0;
      goto LAB_005540f9;
    }
  }
  else {
    uStack_50 = (double)((float)param_1[0x1e] - fVar1);
    uStack_58 = (double)(1.0 / (float)param_1[0x1e]);
    FUN_00626f90((double)(((float)*(byte *)(param_1 + 0x28) * fVar1 +
                          (float)*(byte *)(param_1 + 0x30) * ((float)param_1[0x1e] - fVar1)) *
                         (1.0 / (float)param_1[0x1e])));
    FUN_00624870();
    FUN_00626f90((double)(((float)*(byte *)((int)param_1 + 0xc1) * (float)uStack_50 +
                          (float)*(byte *)((int)param_1 + 0xa1) * fVar1) * (float)uStack_58));
    FUN_00624870();
    FUN_00626f90((double)(((float)*(byte *)((int)param_1 + 0xc2) * (float)uStack_50 +
                          (float)*(byte *)((int)param_1 + 0xa2) * fVar1) * (float)uStack_58));
    FUN_00624870();
    pcVar11 = *(code **)(*param_1 + 0xbc);
LAB_005540f9:
    (*pcVar11)();
    bVar6 = true;
  }
  if ((float)param_1[0x1f] <= fVar2) {
    if (*(char *)((int)param_1 + 0xd1) != '\0') {
      *(undefined1 *)((int)param_1 + 0xd1) = 0;
      *(uint *)(param_1[0x74] + 0x144) = *(uint *)(param_1[0x74] + 0x144) & 0xffffff | param_1[0x29]
      ;
      *(uint *)(param_1[0x73] + 0x144) = *(uint *)(param_1[0x73] + 0x144) & 0xffffff | param_1[0x29]
      ;
      *(uint *)(param_1[0x75] + 0x144) = *(uint *)(param_1[0x75] + 0x144) & 0xffffff | param_1[0x29]
      ;
      pcVar11 = *(code **)(*param_1 + 0xbc);
      goto LAB_0055429d;
    }
  }
  else {
    fVar1 = (1.0 / (float)param_1[0x1f]) *
            ((float)*(byte *)((int)param_1 + 199) * ((float)param_1[0x1f] - fVar2) +
            (float)*(byte *)((int)param_1 + 0xa7) * fVar2);
    FUN_00626f90((double)fVar1);
    iVar8 = FUN_00624870();
    fVar13 = (float10)fVar1 - extraout_ST0;
    fVar12 = (float10)0.5;
    if ((NAN(fVar13) || NAN(fVar12)) || fVar13 < fVar12 == (fVar13 == fVar12)) {
      iVar8 = iVar8 + 1;
    }
    uVar9 = iVar8 << 0x18;
    *(uint *)(param_1[0x74] + 0x144) = *(uint *)(param_1[0x74] + 0x144) & 0xffffff | uVar9;
    *(uint *)(param_1[0x73] + 0x144) = *(uint *)(param_1[0x73] + 0x144) & 0xffffff | uVar9;
    *(uint *)(param_1[0x75] + 0x144) = *(uint *)(param_1[0x75] + 0x144) & 0xffffff | uVar9;
    pcVar11 = *(code **)(*param_1 + 0xbc);
LAB_0055429d:
    (*pcVar11)();
    bVar6 = true;
  }
  if ((float)param_1[0x20] <= fVar3) {
    if (*(char *)((int)param_1 + 0xd2) != '\0') {
      *(undefined1 *)((int)param_1 + 0xd2) = 0;
      goto LAB_00554462;
    }
  }
  else {
    uStack_50 = (double)((float)param_1[0x20] - fVar3);
    uStack_58 = (double)(1.0 / (float)param_1[0x20]);
    FUN_00626f90((double)(((float)*(byte *)(param_1 + 0x2a) * fVar3 +
                          (float)*(byte *)(param_1 + 0x32) * ((float)param_1[0x20] - fVar3)) *
                         (1.0 / (float)param_1[0x20])));
    FUN_00624870();
    FUN_00626f90((double)(((float)*(byte *)((int)param_1 + 0xc9) * (float)uStack_50 +
                          (float)*(byte *)((int)param_1 + 0xa9) * fVar3) * (float)uStack_58));
    FUN_00624870();
    FUN_00626f90((double)(((float)*(byte *)((int)param_1 + 0xca) * (float)uStack_50 +
                          (float)*(byte *)((int)param_1 + 0xaa) * fVar3) * (float)uStack_58));
    FUN_00624870();
LAB_00554462:
    (**(code **)(*param_1 + 0xc0))();
    bVar6 = true;
  }
  if ((float)param_1[0x21] <= fVar4) {
    if (*(char *)((int)param_1 + 0xd3) == '\0') goto LAB_00554571;
    pcVar11 = *(code **)(*param_1 + 0xc0);
    *(undefined1 *)((int)param_1 + 0xd3) = 0;
  }
  else {
    FUN_00626f90((double)((1.0 / (float)param_1[0x21]) *
                         ((float)*(byte *)((int)param_1 + 0xcf) * ((float)param_1[0x21] - fVar4) +
                         (float)*(byte *)((int)param_1 + 0xaf) * fVar4)));
    FUN_00624870();
    pcVar11 = *(code **)(*param_1 + 0xc0);
  }
  (*pcVar11)();
  bVar6 = true;
LAB_00554571:
  if ((float)param_1[0x23] <= fVar5) {
    if (*(char *)((int)param_1 + 0xd5) != '\0') {
      FUN_00456bf0();
      *(undefined1 *)((int)param_1 + 0xd5) = 0;
    }
  }
  else {
    uStack_58 = (double)CONCAT44(fVar5 * (float)param_1[0x25],(float)param_1[0x24] * fVar5);
    uStack_50 = (double)CONCAT44((1.0 / (float)param_1[0x23]) *
                                 (((float)param_1[0x23] - fVar5) * (float)param_1[0x2d] +
                                 fVar5 * (float)param_1[0x25]),
                                 (1.0 / (float)param_1[0x23]) *
                                 (((float)param_1[0x23] - fVar5) * (float)param_1[0x2c] +
                                 (float)param_1[0x24] * fVar5));
    FUN_00456bf0();
  }
  if (bVar6) {
    (**(code **)(*param_1 + 0xb8))();
  }
  return;
}


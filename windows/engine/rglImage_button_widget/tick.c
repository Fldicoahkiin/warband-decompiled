// rglImage_button_widget::tick(float)  Windows 0x553490

void __fastcall FUN_00553490(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  uint uStack_78;
  undefined8 uStack_50;
  undefined4 uStack_48;
  
  (**(code **)(*param_1 + 0xc))();
  uStack_50 = (double)CONCAT44(((&DAT_008b84cc)[param_1[6] * 2] - param_1[9]) -
                               (uint)((uint)(&DAT_008b84c8)[param_1[6] * 2] < (uint)param_1[8]),
                               (&DAT_008b84c8)[param_1[6] * 2] - param_1[8]);
  fVar10 = (float10)(longlong)uStack_50;
  fVar11 = (float10)100000.0;
  uStack_50 = (double)CONCAT44(((&DAT_008b84cc)[param_1[10] * 2] - param_1[0xd]) -
                               (uint)((uint)(&DAT_008b84c8)[param_1[10] * 2] < (uint)param_1[0xc]),
                               (&DAT_008b84c8)[param_1[10] * 2] - param_1[0xc]);
  fVar1 = (float)(fVar10 / fVar11);
  fVar10 = (float10)(longlong)uStack_50;
  uStack_50 = (double)CONCAT44(((&DAT_008b84cc)[param_1[0x16] * 2] - param_1[0x19]) -
                               (uint)((uint)(&DAT_008b84c8)[param_1[0x16] * 2] < (uint)param_1[0x18]
                                     ),(&DAT_008b84c8)[param_1[0x16] * 2] - param_1[0x18]);
  fVar2 = (float)(fVar10 / fVar11);
  fVar10 = (float10)(longlong)uStack_50;
  uStack_50 = (double)CONCAT44(((&DAT_008b84cc)[param_1[0x1a] * 2] - param_1[0x1d]) -
                               (uint)((uint)(&DAT_008b84c8)[param_1[0x1a] * 2] < (uint)param_1[0x1c]
                                     ),(&DAT_008b84c8)[param_1[0x1a] * 2] - param_1[0x1c]);
  fVar9 = (float)(fVar10 / fVar11);
  fVar3 = (float)((float10)(longlong)uStack_50 / fVar11);
  if ((float)param_1[0x22] <= fVar9) {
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
      (**(code **)(*param_1 + 0x20))();
      fVar8 = (float)param_1[0x26];
      fVar9 = (float)param_1[0x27];
      goto LAB_00553710;
    }
  }
  else {
    fVar8 = (1.0 / (float)param_1[0x22]) *
            (((float)param_1[0x22] - fVar9) * (float)param_1[0x2e] + (float)param_1[0x26] * fVar9);
    fVar9 = (1.0 / (float)param_1[0x22]) *
            (fVar9 * (float)param_1[0x27] + ((float)param_1[0x22] - fVar9) * (float)param_1[0x2f]);
    uStack_50 = (double)CONCAT44(fVar9 / (float)param_1[0x66],fVar8 / (float)param_1[0x65]);
    uStack_48 = 0x3f800000;
    FUN_00444180(&uStack_50,0,0x3f800000);
    uStack_50 = (double)CONCAT44(fVar9 / (float)param_1[0x66],fVar8 / (float)param_1[0x65]);
    uStack_48 = 0x3f800000;
    FUN_00444180(&uStack_50,0,0x3f800000);
    (**(code **)(*param_1 + 0x20))();
LAB_00553710:
    param_1[0x66] = (int)fVar9;
    param_1[0x65] = (int)fVar8;
  }
  if ((float)param_1[0x1e] <= fVar1) {
    if ((char)param_1[0x34] != '\0') {
      uVar7 = (param_1[0xa8] ^ param_1[0x28]) & 0xffffffU ^ param_1[0xa8];
      *(undefined1 *)(param_1 + 0x34) = 0;
      *(uint *)(param_1[0x74] + 0x144) = uVar7;
      *(uint *)(param_1[0x73] + 0x144) = uVar7;
      goto LAB_00553912;
    }
  }
  else {
    uStack_50 = (double)((float)param_1[0x1e] - fVar1);
    fVar8 = 1.0 / (float)param_1[0x1e];
    fVar9 = ((float)*(byte *)(param_1 + 0x28) * fVar1 +
            (float)*(byte *)(param_1 + 0x30) * ((float)param_1[0x1e] - fVar1)) * fVar8;
    FUN_00626f90((double)fVar9);
    iVar4 = FUN_00624870();
    fVar11 = (float10)fVar9 - extraout_ST0;
    fVar10 = (float10)0.5;
    if ((NAN(fVar11) || NAN(fVar10)) || fVar11 < fVar10 == (fVar11 == fVar10)) {
      iVar4 = iVar4 + 1;
    }
    fVar9 = ((float)*(byte *)((int)param_1 + 0xc1) * (float)uStack_50 +
            (float)*(byte *)((int)param_1 + 0xa1) * fVar1) * fVar8;
    FUN_00626f90((double)fVar9);
    iVar5 = FUN_00624870();
    fVar11 = (float10)fVar9 - extraout_ST0_00;
    fVar10 = (float10)0.5;
    if ((NAN(fVar11) || NAN(fVar10)) || fVar11 < fVar10 == (fVar11 == fVar10)) {
      iVar5 = iVar5 + 1;
    }
    fVar8 = ((float)*(byte *)((int)param_1 + 0xc2) * (float)uStack_50 +
            (float)*(byte *)((int)param_1 + 0xa2) * fVar1) * fVar8;
    FUN_00626f90((double)fVar8);
    iVar6 = FUN_00624870();
    fVar11 = (float10)fVar8 - extraout_ST0_01;
    fVar10 = (float10)0.5;
    if ((NAN(fVar11) || NAN(fVar10)) || fVar11 < fVar10 == (fVar11 == fVar10)) {
      iVar6 = iVar6 + 1;
    }
    uVar7 = iVar6 * 0x10000 + iVar4 + iVar5 * 0x100 | param_1[0xa8] & 0xff000000U;
    *(uint *)(param_1[0x74] + 0x144) = uVar7;
    *(uint *)(param_1[0x73] + 0x144) = uVar7;
LAB_00553912:
    (**(code **)(*param_1 + 0xbc))();
  }
  if ((float)param_1[0x1f] <= fVar2) {
    if (*(char *)((int)param_1 + 0xd1) == '\0') goto LAB_00553a44;
    uStack_78 = param_1[0x29];
    *(undefined1 *)((int)param_1 + 0xd1) = 0;
    *(uint *)(param_1[0x74] + 0x144) = *(uint *)(param_1[0x74] + 0x144) & 0xffffff | uStack_78;
  }
  else {
    fVar1 = (1.0 / (float)param_1[0x1f]) *
            ((float)*(byte *)((int)param_1 + 199) * ((float)param_1[0x1f] - fVar2) +
            (float)*(byte *)((int)param_1 + 0xa7) * fVar2);
    FUN_00626f90((double)fVar1);
    iVar4 = FUN_00624870();
    fVar11 = (float10)fVar1 - extraout_ST0_02;
    fVar10 = (float10)0.5;
    if ((NAN(fVar11) || NAN(fVar10)) || fVar11 < fVar10 == (fVar11 == fVar10)) {
      iVar4 = iVar4 + 1;
    }
    uStack_78 = iVar4 << 0x18;
    *(uint *)(param_1[0x74] + 0x144) = *(uint *)(param_1[0x74] + 0x144) & 0xffffff | uStack_78;
  }
  *(uint *)(param_1[0x73] + 0x144) = *(uint *)(param_1[0x73] + 0x144) & 0xffffff | uStack_78;
  (**(code **)(*param_1 + 0xbc))();
LAB_00553a44:
  if (fVar3 < (float)param_1[0x23]) {
    uStack_50 = (double)CONCAT44((1.0 / (float)param_1[0x23]) *
                                 (((float)param_1[0x23] - fVar3) * (float)param_1[0x2d] +
                                 fVar3 * (float)param_1[0x25]),
                                 (1.0 / (float)param_1[0x23]) *
                                 (((float)param_1[0x23] - fVar3) * (float)param_1[0x2c] +
                                 (float)param_1[0x24] * fVar3));
    FUN_00456bf0();
    return;
  }
  if (*(char *)((int)param_1 + 0xd5) != '\0') {
    FUN_00456bf0();
    *(undefined1 *)((int)param_1 + 0xd5) = 0;
  }
  return;
}


// rglImage_widget::tick(float)  Windows 0x552eb0

void __fastcall FUN_00552eb0(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  code *pcVar9;
  float10 fVar10;
  float10 fVar11;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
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
  fVar8 = (float)(fVar10 / fVar11);
  fVar3 = (float)((float10)(longlong)uStack_50 / fVar11);
  if ((float)param_1[0x22] <= fVar8) {
    if ((char)param_1[0x35] != '\0') {
      *(undefined1 *)(param_1 + 0x35) = 0;
      uStack_50 = (double)CONCAT44((float)param_1[0x27] / (float)param_1[0x66],
                                   (float)param_1[0x26] / (float)param_1[0x65]);
      uStack_48 = 0x3f800000;
      FUN_00444180(&uStack_50,0,0x3f800000);
      (**(code **)(*param_1 + 0x20))();
      fVar7 = (float)param_1[0x26];
      fVar8 = (float)param_1[0x27];
      goto LAB_005530b5;
    }
  }
  else {
    fVar7 = (1.0 / (float)param_1[0x22]) *
            (((float)param_1[0x22] - fVar8) * (float)param_1[0x2e] + (float)param_1[0x26] * fVar8);
    fVar8 = (1.0 / (float)param_1[0x22]) *
            (fVar8 * (float)param_1[0x27] + ((float)param_1[0x22] - fVar8) * (float)param_1[0x2f]);
    uStack_50 = (double)CONCAT44(fVar8 / (float)param_1[0x66],fVar7 / (float)param_1[0x65]);
    uStack_48 = 0x3f800000;
    FUN_00444180(&uStack_50,0,0x3f800000);
    (**(code **)(*param_1 + 0x20))();
LAB_005530b5:
    param_1[0x66] = (int)fVar8;
    param_1[0x65] = (int)fVar7;
  }
  if ((float)param_1[0x1e] <= fVar1) {
    if ((char)param_1[0x34] != '\0') {
      *(undefined1 *)(param_1 + 0x34) = 0;
      *(uint *)(param_1[0x70] + 0x144) = (param_1[0xa8] ^ param_1[0x28]) & 0xffffffU ^ param_1[0xa8]
      ;
      pcVar9 = *(code **)(*param_1 + 0xbc);
      goto LAB_005532b1;
    }
  }
  else {
    uStack_50 = (double)((float)param_1[0x1e] - fVar1);
    fVar7 = 1.0 / (float)param_1[0x1e];
    fVar8 = ((float)*(byte *)(param_1 + 0x28) * fVar1 +
            (float)*(byte *)(param_1 + 0x30) * ((float)param_1[0x1e] - fVar1)) * fVar7;
    FUN_00626f90((double)fVar8);
    iVar4 = FUN_00624870();
    fVar11 = (float10)fVar8 - extraout_ST0;
    fVar10 = (float10)0.5;
    if ((NAN(fVar11) || NAN(fVar10)) || fVar11 < fVar10 == (fVar11 == fVar10)) {
      iVar4 = iVar4 + 1;
    }
    fVar8 = ((float)*(byte *)((int)param_1 + 0xc1) * (float)uStack_50 +
            (float)*(byte *)((int)param_1 + 0xa1) * fVar1) * fVar7;
    FUN_00626f90((double)fVar8);
    iVar5 = FUN_00624870();
    fVar11 = (float10)fVar8 - extraout_ST0_00;
    fVar10 = (float10)0.5;
    if ((NAN(fVar11) || NAN(fVar10)) || fVar11 < fVar10 == (fVar11 == fVar10)) {
      iVar5 = iVar5 + 1;
    }
    fVar7 = ((float)*(byte *)((int)param_1 + 0xc2) * (float)uStack_50 +
            (float)*(byte *)((int)param_1 + 0xa2) * fVar1) * fVar7;
    FUN_00626f90((double)fVar7);
    iVar6 = FUN_00624870();
    fVar11 = (float10)fVar7 - extraout_ST0_01;
    fVar10 = (float10)0.5;
    if ((NAN(fVar11) || NAN(fVar10)) || fVar11 < fVar10 == (fVar11 == fVar10)) {
      iVar6 = iVar6 + 1;
    }
    *(uint *)(param_1[0x70] + 0x144) =
         iVar6 * 0x10000 + iVar4 + iVar5 * 0x100 | param_1[0xa8] & 0xff000000U;
    pcVar9 = *(code **)(*param_1 + 0xbc);
LAB_005532b1:
    (*pcVar9)();
  }
  if ((float)param_1[0x1f] <= fVar2) {
    if (*(char *)((int)param_1 + 0xd1) == '\0') goto LAB_005533b9;
    *(undefined1 *)((int)param_1 + 0xd1) = 0;
    *(uint *)(param_1[0x70] + 0x144) = *(uint *)(param_1[0x70] + 0x144) & 0xffffff | param_1[0x29];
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
    *(uint *)(param_1[0x70] + 0x144) = *(uint *)(param_1[0x70] + 0x144) & 0xffffff | iVar4 << 0x18;
  }
  (**(code **)(*param_1 + 0xbc))();
LAB_005533b9:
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


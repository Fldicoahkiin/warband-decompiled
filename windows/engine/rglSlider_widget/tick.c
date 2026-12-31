// rglSlider_widget::tick(float)  Windows 0x555060

void __fastcall FUN_00555060(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  float10 fVar6;
  float10 extraout_ST0;
  float10 fVar7;
  uint uStack_34;
  float fStack_10;
  float fStack_c;
  undefined4 uStack_8;
  
  (**(code **)(*param_1 + 0xc))();
  fVar6 = (float10)100000.0;
  fStack_10 = (float)((&DAT_008b84c8)[param_1[0x1a] * 2] - param_1[0x1c]);
  fStack_c = (float)(((&DAT_008b84cc)[param_1[0x1a] * 2] - param_1[0x1d]) -
                    (uint)((uint)(&DAT_008b84c8)[param_1[0x1a] * 2] < (uint)param_1[0x1c]));
  fVar1 = (float)((float10)CONCAT44(((&DAT_008b84cc)[param_1[10] * 2] - param_1[0xd]) -
                                    (uint)((uint)(&DAT_008b84c8)[param_1[10] * 2] <
                                          (uint)param_1[0xc]),
                                    (&DAT_008b84c8)[param_1[10] * 2] - param_1[0xc]) / fVar6);
  fVar5 = (float)((float10)CONCAT44(((&DAT_008b84cc)[param_1[0x16] * 2] - param_1[0x19]) -
                                    (uint)((uint)(&DAT_008b84c8)[param_1[0x16] * 2] <
                                          (uint)param_1[0x18]),
                                    (&DAT_008b84c8)[param_1[0x16] * 2] - param_1[0x18]) / fVar6);
  fVar2 = (float)((float10)CONCAT44(fStack_c,fStack_10) / fVar6);
  if ((float)param_1[0x22] <= fVar5) {
    if ((char)param_1[0x35] != '\0') {
      fStack_10 = (float)param_1[0x26] / (float)param_1[0x65];
      *(undefined1 *)(param_1 + 0x35) = 0;
      fStack_c = (float)param_1[0x27] / (float)param_1[0x66];
      uStack_8 = 0x3f800000;
      FUN_00444180(&fStack_10,0,0x3f800000);
      fStack_10 = (float)param_1[0x26] / (float)param_1[0x65];
      fStack_c = (float)param_1[0x27] / (float)param_1[0x66];
      uStack_8 = 0x3f800000;
      FUN_00444180(&fStack_10,0,0x3f800000);
      (**(code **)(*param_1 + 0x20))();
      fStack_10 = (float)param_1[0x26] * 0.25;
      fStack_c = (float)param_1[0x6c];
      (**(code **)(*param_1 + 0x74))();
      fVar3 = (float)param_1[0x26];
      fVar5 = (float)param_1[0x27];
      goto LAB_005552fe;
    }
  }
  else {
    fVar3 = (1.0 / (float)param_1[0x22]) *
            (((float)param_1[0x22] - fVar5) * (float)param_1[0x2e] + fVar5 * (float)param_1[0x26]);
    fVar5 = (1.0 / (float)param_1[0x22]) *
            (fVar5 * (float)param_1[0x27] + ((float)param_1[0x22] - fVar5) * (float)param_1[0x2f]);
    fStack_10 = fVar3 / (float)param_1[0x65];
    fStack_c = fVar5 / (float)param_1[0x66];
    uStack_8 = 0x3f800000;
    FUN_00444180(&fStack_10,0,0x3f800000);
    fStack_10 = fVar3 / (float)param_1[0x65];
    fStack_c = fVar5 / (float)param_1[0x66];
    uStack_8 = 0x3f800000;
    FUN_00444180(&fStack_10,0,0x3f800000);
    (**(code **)(*param_1 + 0x20))();
    fStack_10 = fVar3 * 0.25;
    fStack_c = (float)param_1[0x6c];
    (**(code **)(*param_1 + 0x74))();
LAB_005552fe:
    param_1[0x66] = (int)fVar5;
    param_1[0x65] = (int)fVar3;
  }
  if ((float)param_1[0x1f] <= fVar1) {
    if (*(char *)((int)param_1 + 0xd1) == '\0') goto LAB_0055542b;
    uStack_34 = param_1[0x29];
    *(undefined1 *)((int)param_1 + 0xd1) = 0;
    *(uint *)(param_1[0x70] + 0x144) = *(uint *)(param_1[0x70] + 0x144) & 0xffffff | uStack_34;
  }
  else {
    fVar1 = (1.0 / (float)param_1[0x1f]) *
            ((float)*(byte *)((int)param_1 + 199) * ((float)param_1[0x1f] - fVar1) +
            (float)*(byte *)((int)param_1 + 0xa7) * fVar1);
    FUN_00626f90((double)fVar1);
    iVar4 = FUN_00624870();
    fVar7 = (float10)fVar1 - extraout_ST0;
    fVar6 = (float10)0.5;
    if ((NAN(fVar7) || NAN(fVar6)) || fVar7 < fVar6 == (fVar7 == fVar6)) {
      iVar4 = iVar4 + 1;
    }
    uStack_34 = iVar4 << 0x18;
    *(uint *)(param_1[0x70] + 0x144) = *(uint *)(param_1[0x70] + 0x144) & 0xffffff | uStack_34;
  }
  *(uint *)(param_1[0x74] + 0x144) = *(uint *)(param_1[0x74] + 0x144) & 0xffffff | uStack_34;
  (**(code **)(*param_1 + 0xbc))();
LAB_0055542b:
  if (fVar2 < (float)param_1[0x23]) {
    fStack_10 = (1.0 / (float)param_1[0x23]) *
                (((float)param_1[0x23] - fVar2) * (float)param_1[0x2c] +
                (float)param_1[0x24] * fVar2);
    fStack_c = (1.0 / (float)param_1[0x23]) *
               (((float)param_1[0x23] - fVar2) * (float)param_1[0x2d] + fVar2 * (float)param_1[0x25]
               );
    FUN_00456bf0();
    return;
  }
  if (*(char *)((int)param_1 + 0xd5) != '\0') {
    FUN_00456bf0();
    *(undefined1 *)((int)param_1 + 0xd5) = 0;
  }
  return;
}


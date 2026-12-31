// rglFill_slider_widget::tick(float)  Windows 0x555630

void __fastcall FUN_00555630(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  float10 extraout_ST0;
  float fStack_20;
  float fStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined8 uStack_10;
  undefined4 uStack_8;
  int iStack_4;
  
  (**(code **)(*param_1 + 0xc))();
  uStack_10 = (double)CONCAT44(((&DAT_008b84cc)[param_1[10] * 2] - param_1[0xd]) -
                               (uint)((uint)(&DAT_008b84c8)[param_1[10] * 2] < (uint)param_1[0xc]),
                               (&DAT_008b84c8)[param_1[10] * 2] - param_1[0xc]);
  fVar6 = (float10)(longlong)uStack_10;
  fVar7 = (float10)100000.0;
  uStack_10 = (double)CONCAT44(((&DAT_008b84cc)[param_1[0x16] * 2] - param_1[0x19]) -
                               (uint)((uint)(&DAT_008b84c8)[param_1[0x16] * 2] < (uint)param_1[0x18]
                                     ),(&DAT_008b84c8)[param_1[0x16] * 2] - param_1[0x18]);
  fVar1 = (float)(fVar6 / fVar7);
  fVar6 = (float10)(longlong)uStack_10;
  uStack_10 = (double)CONCAT44(((&DAT_008b84cc)[param_1[0x1a] * 2] - param_1[0x1d]) -
                               (uint)((uint)(&DAT_008b84c8)[param_1[0x1a] * 2] < (uint)param_1[0x1c]
                                     ),(&DAT_008b84c8)[param_1[0x1a] * 2] - param_1[0x1c]);
  fVar2 = (float)(fVar6 / fVar7);
  fVar3 = (float)((float10)(longlong)uStack_10 / fVar7);
  if ((float)param_1[0x22] <= fVar2) {
    if ((char)param_1[0x35] != '\0') {
      *(undefined1 *)(param_1 + 0x35) = 0;
      param_1[0xbc] = (int)(((float)param_1[0x26] * 0.25) / 0.642);
      param_1[0xbd] = param_1[0x27];
      param_1[0xbb] = -0x344ebcda;
      param_1[0xbe] = 0x3f800000;
      param_1[0xbf] = iStack_4;
      uStack_10 = (double)CONCAT44((float)param_1[0x27] / (float)param_1[0x66],
                                   (float)param_1[0x26] / (float)param_1[0x65]);
      uStack_8 = 0x3f800000;
      FUN_00444180(&uStack_10,0,0x3f800000);
      uStack_10 = (double)CONCAT44((float)param_1[0x27] / (float)param_1[0x66],
                                   (float)param_1[0x26] / (float)param_1[0x65]);
      uStack_8 = 0x3f800000;
      FUN_00444180(&uStack_10,0,0x3f800000);
      (**(code **)(*param_1 + 0x20))();
      uStack_10 = (double)CONCAT44(param_1[0x6c],(float)param_1[0x26] * 0.25);
      (**(code **)(*param_1 + 0x74))();
      param_1[0x65] = param_1[0x26];
      param_1[0x66] = param_1[0x27];
    }
  }
  else {
    fVar4 = (1.0 / (float)param_1[0x22]) *
            (((float)param_1[0x22] - fVar2) * (float)param_1[0x2e] + (float)param_1[0x26] * fVar2);
    fVar2 = (1.0 / (float)param_1[0x22]) *
            ((float)param_1[0x27] * fVar2 + ((float)param_1[0x22] - fVar2) * (float)param_1[0x2f]);
    uStack_10 = (double)(fVar4 * 0.25);
    param_1[0xbc] = (int)((fVar4 * 0.25) / 0.642);
    param_1[0xbb] = -0x344ebcda;
    param_1[0xbd] = (int)fVar2;
    fStack_20 = fVar4 / (float)param_1[0x65];
    param_1[0xbe] = 0x3f800000;
    param_1[0xbf] = iStack_14;
    fStack_1c = fVar2 / (float)param_1[0x66];
    uStack_18 = 0x3f800000;
    FUN_00444180(&fStack_20,0,0x3f800000);
    fStack_20 = fVar4 / (float)param_1[0x65];
    fStack_1c = fVar2 / (float)param_1[0x66];
    uStack_18 = 0x3f800000;
    FUN_00444180(&fStack_20,0,0x3f800000);
    (**(code **)(*param_1 + 0x20))();
    uStack_10 = (double)CONCAT44(param_1[0x6c],(float)uStack_10);
    (**(code **)(*param_1 + 0x74))();
    param_1[0x65] = (int)fVar4;
    param_1[0x66] = (int)fVar2;
  }
  if ((float)param_1[0x1f] <= fVar1) {
    if (*(char *)((int)param_1 + 0xd1) == '\0') goto LAB_00555b0f;
    param_1[0xbb] = -0x344ebcda;
    param_1[0xc0] = param_1[0x29];
    *(undefined1 *)((int)param_1 + 0xd1) = 0;
    *(uint *)(param_1[0x70] + 0x144) = *(uint *)(param_1[0x70] + 0x144) & 0xffffff | param_1[0x29];
    *(uint *)(param_1[0x74] + 0x144) = *(uint *)(param_1[0x74] + 0x144) & 0xffffff | param_1[0xc0];
  }
  else {
    fVar1 = (1.0 / (float)param_1[0x1f]) *
            ((float)*(byte *)((int)param_1 + 199) * ((float)param_1[0x1f] - fVar1) +
            (float)*(byte *)((int)param_1 + 0xa7) * fVar1);
    FUN_00626f90((double)fVar1);
    iVar5 = FUN_00624870();
    fVar7 = (float10)fVar1 - extraout_ST0;
    fVar6 = (float10)0.5;
    if ((NAN(fVar7) || NAN(fVar6)) || fVar7 < fVar6 == (fVar7 == fVar6)) {
      iVar5 = iVar5 + 1;
    }
    param_1[0xbb] = -0x344ebcda;
    param_1[0xc0] = iVar5 << 0x18;
    *(uint *)(param_1[0x70] + 0x144) = *(uint *)(param_1[0x70] + 0x144) & 0xffffff | iVar5 << 0x18;
    *(uint *)(param_1[0x74] + 0x144) = *(uint *)(param_1[0x74] + 0x144) & 0xffffff | param_1[0xc0];
  }
  (**(code **)(*param_1 + 0xbc))();
LAB_00555b0f:
  if ((float)param_1[0x23] <= fVar3) {
    if (*(char *)((int)param_1 + 0xd5) != '\0') {
      FUN_00456bf0();
      *(undefined1 *)((int)param_1 + 0xd5) = 0;
    }
    return;
  }
  fStack_20 = (float)param_1[0x24] * fVar3;
  fStack_1c = fVar3 * (float)param_1[0x25];
  uStack_10 = (double)CONCAT44((1.0 / (float)param_1[0x23]) *
                               (((float)param_1[0x23] - fVar3) * (float)param_1[0x2d] + fStack_1c),
                               (1.0 / (float)param_1[0x23]) *
                               (((float)param_1[0x23] - fVar3) * (float)param_1[0x2c] + fStack_20));
  FUN_00456bf0();
  return;
}


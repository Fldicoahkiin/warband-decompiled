// Trigger::tick(int)  Windows 0x488440

void __thiscall FUN_00488440(float *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  float10 fVar5;
  
  if (param_1[3] == 2.8026e-45) {
    fVar1 = (float)((float10)CONCAT44(((&DAT_008b84cc)[(int)param_1[0x5a] * 2] - (int)param_1[0x5d])
                                      - (uint)((uint)(&DAT_008b84c8)[(int)param_1[0x5a] * 2] <
                                              (uint)param_1[0x5c]),
                                      (&DAT_008b84c8)[(int)param_1[0x5a] * 2] - (int)param_1[0x5c])
                   / (float10)100000.0);
    fVar2 = param_1[2];
    if ((!NAN(fVar2) && !NAN(fVar1)) && fVar2 < fVar1 != (fVar2 == fVar1)) {
      param_1[3] = 0.0;
      param_1[0x54] = (float)(&DAT_008b84c8)[(int)param_1[0x52] * 2];
      param_1[0x55] = (float)(&DAT_008b84cc)[(int)param_1[0x52] * 2];
    }
  }
  if (param_1[3] == 0.0) {
    fVar1 = *param_1;
    if (NAN(fVar1) || fVar1 < -0.1 == (fVar1 == -0.1)) {
      if (-1 < param_2) {
        fVar5 = (float10)FUN_00448e90();
        if (fVar5 < (float10)*param_1) {
          return;
        }
        param_1[0x54] = (float)(&DAT_008b84c8)[(int)param_1[0x52] * 2];
        param_1[0x55] = (float)(&DAT_008b84cc)[(int)param_1[0x52] * 2];
        cVar3 = FUN_0051a7d0(param_2);
        if (cVar3 != '\0') {
          param_1[0x58] = (float)(&DAT_008b84c8)[(int)param_1[0x56] * 2];
          param_1[0x59] = (float)(&DAT_008b84cc)[(int)param_1[0x56] * 2];
          param_1[3] = 1.4013e-45;
        }
      }
    }
    else {
      iVar4 = FUN_00450750(param_1);
      if ((iVar4 == param_2) && (cVar3 = FUN_0051a7d0(param_2), cVar3 != '\0')) {
        param_1[0x5c] = (float)(&DAT_008b84c8)[(int)param_1[0x5a] * 2];
        param_1[0x5d] = (float)(&DAT_008b84cc)[(int)param_1[0x5a] * 2];
        param_1[3] = 2.8026e-45;
        goto LAB_00488603;
      }
    }
  }
  if (param_1[3] != 1.4013e-45) {
    return;
  }
  fVar1 = (float)((float10)CONCAT44(((&DAT_008b84cc)[(int)param_1[0x56] * 2] - (int)param_1[0x59]) -
                                    (uint)((uint)(&DAT_008b84c8)[(int)param_1[0x56] * 2] <
                                          (uint)param_1[0x58]),
                                    (&DAT_008b84c8)[(int)param_1[0x56] * 2] - (int)param_1[0x58]) /
                 (float10)100000.0);
  fVar2 = param_1[1];
  if ((NAN(fVar2) || NAN(fVar1)) || fVar2 < fVar1 == (fVar2 == fVar1)) {
    return;
  }
  param_1[0x5c] = (float)(&DAT_008b84c8)[(int)param_1[0x5a] * 2];
  param_1[0x5d] = (float)(&DAT_008b84cc)[(int)param_1[0x5a] * 2];
  param_1[3] = 2.8026e-45;
LAB_00488603:
  FUN_0051a7d0(param_2);
  return;
}


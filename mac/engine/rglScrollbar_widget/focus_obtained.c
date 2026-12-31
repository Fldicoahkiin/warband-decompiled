// rglScrollbar_widget::focus_obtained()  macOS 0x1009389b6

void FUN_1009389b6(long *param_1)

{
  ulong uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if ((DAT_10383a178 != (long *)0x0) && (DAT_10383a178 != param_1)) {
    (**(code **)(*DAT_10383a178 + 0x168))();
  }
  if (DAT_10383a178 != param_1) {
    uVar1 = (ulong)*(uint *)(param_1 + 0xd5);
    fVar2 = (float)(&DAT_10383a180)[uVar1];
    if (((uVar1 == 0) && (DAT_10383f000 != '\0')) &&
       ((DAT_10383f001 != '\0' || (DAT_10384a018 <= 0.5)))) {
      fVar4 = (float)DAT_10383ad98 / ((float)DAT_10383ad9c / DAT_10383ad60);
      fVar3 = 1.0;
      if (1.0 <= fVar4) {
        fVar3 = fVar4;
      }
      fVar2 = (fVar2 + -0.5) * fVar3 + 0.5;
    }
    *(undefined4 *)((long)param_1 + 0x6b4) = 1;
    DAT_10383a178 = param_1;
    *(float *)(param_1 + 0xd7) =
         fVar2 - ((*(float *)((long)param_1 + uVar1 * 4 + 0x1b4) - *(float *)((long)param_1 + 0x6ac)
                  ) * ((*(float *)((long)param_1 + 0x304) - *(float *)(param_1 + 0x61)) /
                      (*(float *)((long)param_1 + 0x30c) - *(float *)(param_1 + 0x61))) +
                 *(float *)((long)param_1 + uVar1 * 4 + 0x1a4));
  }
  return;
}


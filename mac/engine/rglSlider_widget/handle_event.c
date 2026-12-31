// rglSlider_widget::handle_event(rglWindow_event)  macOS 0x100937f3a

ulong FUN_100937f3a(long *param_1,int param_2)

{
  ulong uVar1;
  undefined8 *unaff_RBX;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (*(int *)((long)param_1 + 0x31c) == 0) {
    if (param_2 != 0x10) goto LAB_10093816c;
    unaff_RBX = &DAT_10383a160;
    FUN_100a07f18(*(undefined8 *)(DAT_101845760 + (long)DAT_10383effc * 8));
    uVar1 = (ulong)*(uint *)((long)param_1 + 0x314);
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
    fVar3 = *(float *)(param_1 + 99);
    fVar4 = (*(float *)((long)param_1 + uVar1 * 4 + 0x1b4) - (fVar3 + fVar3)) *
            ((*(float *)((long)param_1 + 0x304) - *(float *)(param_1 + 0x61)) /
            (*(float *)((long)param_1 + 0x30c) - *(float *)(param_1 + 0x61))) + fVar3 +
            *(float *)((long)param_1 + uVar1 * 4 + 0x1a4);
    if ((fVar2 <= fVar4 - (fVar3 + 0.01)) || (fVar3 + 0.01 + fVar4 <= fVar2)) {
      *(undefined4 *)(param_1 + 100) = 0;
      FUN_100938314(fVar2 - *(float *)((long)param_1 + uVar1 * 4 + 0x1a4),param_1);
      (**(code **)(*param_1 + 0xc0))(param_1,0x10000);
    }
    else {
      (**(code **)(*param_1 + 0x170))(param_1);
    }
  }
  else {
    if (param_2 != 8) {
      uVar1 = (ulong)*(uint *)((long)param_1 + 0x314);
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
      FUN_100938314((fVar2 - *(float *)(param_1 + 100)) -
                    *(float *)((long)param_1 + uVar1 * 4 + 0x1a4),param_1);
      (**(code **)(*param_1 + 0xc0))(param_1,0x10000);
LAB_10093816c:
      uVar1 = 0;
      goto LAB_1009381a0;
    }
    (**(code **)(*param_1 + 0x168))(param_1);
  }
  uVar1 = CONCAT71((int7)((ulong)unaff_RBX >> 8),1);
LAB_1009381a0:
  FUN_100a1a20e(param_1,param_2);
  return uVar1 & 0xffffffff;
}


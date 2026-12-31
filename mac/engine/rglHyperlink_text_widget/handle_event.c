// rglHyperlink_text_widget::handle_event(rglWindow_event)  macOS 0x1009667da

ulong FUN_1009667da(long *param_1,uint param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  int iVar6;
  undefined8 unaff_R15;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar8 = DAT_10383a184;
  if ((param_2 & 7) == 0) {
    if ((param_2 & 8) != 0) {
      fVar8 = DAT_10383a180;
      if ((DAT_10383f000 != '\0') && ((DAT_10383f001 != '\0' || (DAT_10384a018 <= 0.5)))) {
        fVar7 = (float)DAT_10383ad98 / ((float)DAT_10383ad9c / DAT_10383ad60);
        fVar8 = 1.0;
        if (1.0 <= fVar7) {
          fVar8 = fVar7;
        }
        fVar8 = (DAT_10383a180 + -0.5) * fVar8 + 0.5;
      }
      uVar3 = CONCAT71((int7)((ulong)unaff_R15 >> 8),1);
      if (param_1[0x70] - param_1[0x6f] != 0) {
        uVar4 = 0;
        lVar2 = 4;
        do {
          if ((((*(float *)(param_1[99] + -4 + lVar2) + *(float *)((long)param_1 + 0x1a4) <= fVar8)
               && (fVar8 < *(float *)(param_1[0x66] + -4 + lVar2) +
                           *(float *)((long)param_1 + 0x1a4))) &&
              (*(float *)(param_1[99] + lVar2) + *(float *)(param_1 + 0x35) <= DAT_10383a184)) &&
             (DAT_10383a184 < *(float *)(param_1 + 0x35) + *(float *)(param_1[0x66] + lVar2))) {
            (**(code **)(*param_1 + 0xc0))(param_1,0x10000);
            FUN_100a07f18(*(undefined8 *)(DAT_101845760 + (long)DAT_10383effc * 8));
            *(int *)((long)param_1 + 0x394) = (int)uVar4;
            break;
          }
          uVar4 = uVar4 + 1;
          lVar2 = lVar2 + 0x10;
        } while (uVar4 < (ulong)(param_1[0x70] - param_1[0x6f] >> 2));
      }
      goto LAB_10096692c;
    }
  }
  else {
    fVar7 = DAT_10383a180;
    if ((DAT_10383f000 != '\0') && ((DAT_10383f001 != '\0' || (DAT_10384a018 <= 0.5)))) {
      fVar9 = (float)DAT_10383ad98 / ((float)DAT_10383ad9c / DAT_10383ad60);
      fVar7 = 1.0;
      if (1.0 <= fVar9) {
        fVar7 = fVar9;
      }
      fVar7 = (DAT_10383a180 + -0.5) * fVar7 + 0.5;
    }
    lVar2 = param_1[0x72];
    *(undefined4 *)(param_1 + 0x72) = 0xffffffff;
    iVar6 = -1;
    lVar5 = param_1[0x70] - param_1[0x6f];
    if (lVar5 != 0) {
      uVar3 = 0;
      lVar1 = 1;
      do {
        if (((*(float *)(param_1[99] + -4 + lVar1 * 4) + *(float *)((long)param_1 + 0x1a4) <= fVar7)
            && (fVar7 < *(float *)(param_1[0x66] + -4 + lVar1 * 4) +
                        *(float *)((long)param_1 + 0x1a4))) &&
           ((*(float *)(param_1[99] + lVar1 * 4) + *(float *)(param_1 + 0x35) <= fVar8 &&
            (fVar8 < *(float *)(param_1 + 0x35) + *(float *)(param_1[0x66] + lVar1 * 4))))) {
          iVar6 = *(int *)(param_1[0x6f] + uVar3 * 4);
          *(int *)(param_1 + 0x72) = iVar6;
          break;
        }
        uVar3 = uVar3 + 1;
        lVar1 = lVar1 + 4;
      } while (uVar3 < (ulong)(lVar5 >> 2));
    }
    if (iVar6 != (int)lVar2) {
      (**(code **)(*param_1 + 0x178))(param_1);
    }
  }
  uVar3 = 0;
LAB_10096692c:
  FUN_100a1a20e(param_1,param_2);
  return uVar3 & 0xffffffff;
}


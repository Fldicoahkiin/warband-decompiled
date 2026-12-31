// FUN_0063ac7e  Windows 0x63ac7e

float10 FUN_0063ac7e(int param_1,uint param_2)

{
  ulonglong uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  double in_XMM0_Qa;
  double dVar5;
  double dVar6;
  double dVar7;
  ushort uStack_c;
  undefined6 uStack_a;
  ushort uStack_4;
  
  uVar2 = (ushort)((ulonglong)in_XMM0_Qa >> 0x30) & 0x7fff;
  if ((0x408f - uVar2 | uVar2 - 0x3c90) < 0x80000000) {
    dVar6 = in_XMM0_Qa * 92.33248261689366 + 6755399441055744.0;
    dVar7 = (in_XMM0_Qa * 92.33248261689366 + 6755399441055744.0) - 6755399441055744.0;
    uVar2 = SUB84(dVar6,0);
    iVar3 = (uVar2 & 0x3f) * 0x10;
    dVar5 = (in_XMM0_Qa - (dVar6 - 6755399441055744.0) * 0.010830424696223417) -
            (dVar6 - 6755399441055744.0) * 2.572804622327669e-14;
    dVar7 = (in_XMM0_Qa - dVar7 * 0.010830424696223417) - dVar7 * 2.572804622327669e-14;
    dVar6 = (double)(*(ulonglong *)(&UNK_0082a378 + iVar3) |
                    ((ulonglong)dVar6 & 0xffffffc0) + 0xffc0 << 0x2e);
    dVar5 = dVar7 * dVar7 * (dVar7 * 0.16666666669815094 + 0.4999999999995663) +
            dVar5 + *(double *)(&DAT_0082a370 + iVar3) +
            dVar5 * dVar5 * dVar5 * dVar5 * (dVar5 * 0.008332168270616733 + 0.04166672086872847);
    if (((int)uVar2 >> 6) + 0x37eU < 0x77d) {
      return (float10)(dVar5 * dVar6 + dVar6);
    }
    uVar1 = *(ulonglong *)(&UNK_0082a378 + iVar3) & 0xfffffffffffff;
    uStack_4 = (ushort)(uVar1 >> 0x30) |
               (ushort)(((ulonglong)(((int)uVar2 >> 7) + 0x3ff) << 0x34) >> 0x30);
    uStack_a = (undefined6)uVar1;
    in_XMM0_Qa = (double)((ulonglong)((((int)uVar2 >> 6) - ((int)uVar2 >> 7)) + 0x3ff) << 0x34) *
                 ((double)CONCAT26(uStack_4,uStack_a) + dVar5 * (double)CONCAT26(uStack_4,uStack_a))
    ;
    uStack_c = (ushort)((ulonglong)in_XMM0_Qa >> 0x30);
    if ((uStack_c & 0x7ff0) < 0x7ff0) {
      if (((ulonglong)in_XMM0_Qa & 0x7ff0000000000000) != 0) goto LAB_0063ae72;
      uVar4 = 0xf;
    }
    else {
      uVar4 = 0xe;
    }
  }
  else {
    uVar2 = param_2 & 0x7fffffff;
    if (uVar2 < 0x40900000) {
      return (float10)((double)CONCAT44(param_2,param_1) + 1.0);
    }
    if (uVar2 < 0x7ff00000) {
      if (param_2 < 0x80000000) {
        in_XMM0_Qa = INFINITY;
        uVar4 = 0xe;
      }
      else {
        in_XMM0_Qa = 0.0;
        uVar4 = 0xf;
      }
    }
    else {
      if ((uVar2 < 0x7ff00001) && (param_1 == 0)) {
        if (param_2 == 0x7ff00000) {
          return (float10)INFINITY;
        }
        return (float10)0.0;
      }
      uVar4 = 0x3ea;
    }
  }
  uStack_c = SUB82(in_XMM0_Qa,0);
  uStack_a = (undefined6)((ulonglong)in_XMM0_Qa >> 0x10);
  ___libm_error_support(&param_1,&param_1,(short)&uStack_c,uVar4);
  in_XMM0_Qa = (double)CONCAT62(uStack_a,uStack_c);
LAB_0063ae72:
  return (float10)in_XMM0_Qa;
}


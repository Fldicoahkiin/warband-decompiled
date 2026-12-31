// FUN_00629e30  Windows 0x629e30

float10 FUN_00629e30(int param_1,uint param_2)

{
  ulonglong uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 unaff_EBP;
  ushort in_FPUControlWord;
  float10 fVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  ushort uStack_c;
  undefined2 uStack_a;
  undefined2 uStack_8;
  undefined2 uStack_6;
  ushort uStack_4;
  ushort uStack_2;
  
  if (DAT_02db22f0 == 0) {
__ctrandisp1:
    uStack_4 = (ushort)unaff_EBP;
    uStack_2 = (ushort)((uint)unaff_EBP >> 0x10);
    __fload(param_1,param_2);
    __trandisp1();
    fVar5 = (float10)FUN_006350f3();
    return fVar5;
  }
  uStack_4 = (ushort)MXCSR;
  uStack_2 = (ushort)(MXCSR >> 0x10);
  if ((MXCSR & 0x1f80) != 0x1f80 || (in_FPUControlWord & 0x7f) != 0x7f) goto __ctrandisp1;
  dVar7 = (double)CONCAT44(param_2,param_1);
  uVar2 = param_2 >> 0x10 & 0x7fff;
  if ((0x408f - uVar2 | uVar2 - 0x3c90) < 0x80000000) {
    dVar8 = dVar7 * 92.33248261689366 + 6755399441055744.0;
    dVar9 = (dVar7 * 92.33248261689366 + 6755399441055744.0) - 6755399441055744.0;
    uVar2 = SUB84(dVar8,0);
    iVar3 = (uVar2 & 0x3f) * 0x10;
    dVar6 = (dVar7 - (dVar8 - 6755399441055744.0) * 0.010830424696223417) -
            (dVar8 - 6755399441055744.0) * 2.572804622327669e-14;
    dVar7 = (dVar7 - dVar9 * 0.010830424696223417) - dVar9 * 2.572804622327669e-14;
    dVar8 = (double)(*(ulonglong *)(&UNK_0082a378 + iVar3) |
                    ((ulonglong)dVar8 & 0xffffffc0) + 0xffc0 << 0x2e);
    dVar7 = dVar7 * dVar7 * (dVar7 * 0.16666666669815094 + 0.4999999999995663) +
            dVar6 + *(double *)(&DAT_0082a370 + iVar3) +
            dVar6 * dVar6 * dVar6 * dVar6 * (dVar6 * 0.008332168270616733 + 0.04166672086872847);
    if (((int)uVar2 >> 6) + 0x37eU < 0x77d) {
      return (float10)(dVar7 * dVar8 + dVar8);
    }
    uVar1 = *(ulonglong *)(&UNK_0082a378 + iVar3) & 0xfffffffffffff;
    uStack_4 = (ushort)(uVar1 >> 0x30) |
               (ushort)(((ulonglong)(((int)uVar2 >> 7) + 0x3ff) << 0x34) >> 0x30);
    dVar6 = (double)CONCAT26(uStack_4,(int6)uVar1);
    dVar7 = (double)((ulonglong)((((int)uVar2 >> 6) - ((int)uVar2 >> 7)) + 0x3ff) << 0x34) *
            (dVar6 + dVar7 * dVar6);
    uStack_c = (ushort)((ulonglong)dVar7 >> 0x30);
    uStack_2 = in_FPUControlWord;
    if ((uStack_c & 0x7ff0) < 0x7ff0) {
      if (((ulonglong)dVar7 & 0x7ff0000000000000) != 0) goto LAB_0063ae72;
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
        dVar7 = INFINITY;
        uVar4 = 0xe;
      }
      else {
        dVar7 = 0.0;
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
  uStack_c = SUB82(dVar7,0);
  uStack_a = (undefined2)((ulonglong)dVar7 >> 0x10);
  uStack_8 = (undefined2)((ulonglong)dVar7 >> 0x20);
  uStack_6 = (undefined2)((ulonglong)dVar7 >> 0x30);
  ___libm_error_support(&param_1,&param_1,(short)&uStack_c,uVar4);
  dVar7 = (double)CONCAT26(uStack_6,CONCAT24(uStack_8,CONCAT22(uStack_a,uStack_c)));
LAB_0063ae72:
  return (float10)dVar7;
}


// FUN_0063ae18  Windows 0x63ae18

float10 __thiscall FUN_0063ae18(uint param_1,uint param_2)

{
  undefined4 uVar1;
  double in_XMM0_Qa;
  double dStack_c;
  
  if (param_1 < 0x80000000) {
    uVar1 = 0xe;
  }
  else {
    if ((param_1 < 0xc086232b) || ((param_1 < 0xc086232c && (param_2 < 0xfefa39ef))))
    goto LAB_0063ae72;
    uVar1 = 0xf;
  }
  dStack_c = in_XMM0_Qa;
  ___libm_error_support(&param_2,&param_2,&dStack_c,uVar1);
  in_XMM0_Qa = dStack_c;
LAB_0063ae72:
  return (float10)in_XMM0_Qa;
}


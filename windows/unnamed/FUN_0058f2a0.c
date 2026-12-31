// FUN_0058f2a0  Windows 0x58f2a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0058f2a0(int param_1,float param_2)

{
  undefined4 uVar1;
  char cVar2;
  
  if (DAT_008e25c4 != 0) {
    *(float *)(param_1 + 0x270) = *(float *)(param_1 + 0x270) - param_2 * 1.1;
  }
  if (DAT_008e25d4 != 0) {
    *(float *)(param_1 + 0x270) = param_2 * 1.1 + *(float *)(param_1 + 0x270);
  }
  if (DAT_008e25cc != 0) {
    *(float *)(param_1 + 0x274) = *(float *)(param_1 + 0x274) - param_2 * 2.1;
  }
  if (DAT_008e25bc != 0) {
    *(float *)(param_1 + 0x274) = param_2 * 2.1 + *(float *)(param_1 + 0x274);
  }
  cVar2 = FUN_0058f200();
  if (cVar2 != '\0') {
    *(float *)(param_1 + 0x274) = *(float *)(param_1 + 0x274) - (float)DAT_00870bf0 * 0.00125;
    if ((DAT_008e2818 != 0) && (DAT_008e2c18 == 0)) {
      *(undefined1 *)(param_1 + 0x279) = 1;
    }
    if (((DAT_008e2814 != 0) && (DAT_008e2c14 == 0)) || ((DAT_008e2888 != 0 && (DAT_008e2c88 == 0)))
       ) {
      *(undefined1 *)(param_1 + 0x278) = 1;
    }
  }
  if (((DAT_008e2814 == 0) && (DAT_008e2c14 != 0)) || ((DAT_008e2888 == 0 && (DAT_008e2c88 != 0))))
  {
    *(undefined1 *)(param_1 + 0x278) = 0;
  }
  if ((DAT_008e2818 == 0) && (DAT_008e2c18 != 0)) {
    *(undefined1 *)(param_1 + 0x279) = 0;
  }
  if (*(char *)(param_1 + 0x278) != '\0') {
    *(float *)(param_1 + 0x26c) = (float)_DAT_008e30e0 * param_2 * 1.7 + *(float *)(param_1 + 0x26c)
    ;
    *(float *)(param_1 + 0x270) = *(float *)(param_1 + 0x270) - (float)_DAT_008e30e4 * param_2 * 1.7
    ;
  }
  if (*(char *)(param_1 + 0x279) != '\0') {
    *(float *)(param_1 + 0x274) = (float)_DAT_008e30e4 * 1.7 * param_2 + *(float *)(param_1 + 0x274)
    ;
  }
  uVar1 = 0xbf886fbc;
  if (-1.0659099 <= *(float *)(param_1 + 0x270)) {
    if (*(float *)(param_1 + 0x270) <= 0.9566371) goto LAB_0058f460;
    uVar1 = 0x3f74e62b;
  }
  *(undefined4 *)(param_1 + 0x270) = uVar1;
LAB_0058f460:
  uVar1 = 0x3f000000;
  if ((0.5 <= *(float *)(param_1 + 0x274)) &&
     (uVar1 = 0x40000000, *(float *)(param_1 + 0x274) <= 2.0)) {
    return;
  }
  *(undefined4 *)(param_1 + 0x274) = uVar1;
  return;
}


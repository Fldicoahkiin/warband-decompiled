// FUN_0060d580  Windows 0x60d580

void __fastcall FUN_0060d580(int param_1)

{
  int iVar1;
  float local_10;
  int iStack_c;
  undefined4 local_8;
  undefined4 local_4;
  
  *(undefined1 *)(*(int *)(DAT_008b829c + 0xc664) + 0x134) = 0;
  *(undefined1 *)(*(int *)(DAT_008b829c + 0xc824) + 0x134) = 0;
  iVar1 = *(int *)(DAT_008b82a0 + 0x19390);
  if (iVar1 != 0) {
    if (((iVar1 == 1) || (iVar1 == 3)) || (iVar1 == 2)) {
      *(undefined1 *)(*(int *)(DAT_008b829c + 0xc670) + 0x134) = 0;
      *(undefined1 *)(*(int *)(DAT_008b829c + 0xc678) + 0x134) = 0;
      FUN_005dab70();
    }
    else if (iVar1 == 4) {
      *(undefined1 *)(*(int *)(DAT_008b829c + 0xc824) + 0x134) = 1;
      FUN_005dacd0();
    }
    goto LAB_0060d6fb;
  }
  if (*(int *)(DAT_008b82a0 + 0x19538) != 0) {
    return;
  }
  if ((DAT_008e2578 == 0) || (DAT_008e2978 != 0)) {
LAB_0060d657:
    if ((*(int *)(DAT_008b82a0 + 0x19394) == 0) && (*(char *)(DAT_008b82a0 + 0x193c4) == '\0')) {
      *(undefined1 *)(*(int *)(DAT_008b829c + 0xc678) + 0x134) = 0;
      FUN_005fe7f0();
      goto LAB_0060d6fb;
    }
  }
  else {
    local_10 = 1.0;
    iStack_c = 0x3f800000;
    *(int *)(DAT_008b82a0 + 0x19394) = 1 - *(int *)(DAT_008b82a0 + 0x19394);
    iVar1 = DAT_008b82a0;
    local_8 = 0x3f800000;
    *(undefined4 *)(DAT_008b82a0 + 0x19398) = 0x3f800000;
    *(undefined4 *)(iVar1 + 0x1939c) = 0x3f800000;
    *(undefined4 *)(iVar1 + 0x193a0) = 0x3f800000;
    *(undefined4 *)(iVar1 + 0x193a4) = local_4;
    *(undefined4 *)(DAT_008b82a0 + 0x193a8) = 0;
    FUN_00586320();
    if (*(int *)(DAT_008b82a0 + 0x19394) == 0) {
      FUN_00586590();
      goto LAB_0060d657;
    }
  }
  *(undefined1 *)(*(int *)(DAT_008b829c + 0xc670) + 0x134) = 0;
  FUN_005fda90();
LAB_0060d6fb:
  if ((*(int *)(DAT_008b82a0 + 0x19390) == 0) && (*(int *)(DAT_008b82a0 + 0x19394) == 0)) {
    iStack_c = ((&DAT_008b84cc)[*(int *)(param_1 + 0x3f8) * 2] - *(int *)(param_1 + 0x404)) -
               (uint)((uint)(&DAT_008b84c8)[*(int *)(param_1 + 0x3f8) * 2] <
                     *(uint *)(param_1 + 0x400));
    local_10 = (float)((float10)CONCAT44(iStack_c,(&DAT_008b84c8)[*(int *)(param_1 + 0x3f8) * 2] -
                                                  *(uint *)(param_1 + 0x400)) / (float10)100000.0);
    if (0.05 < local_10) {
      FUN_005e54a0();
      *(undefined4 *)(param_1 + 0x400) = (&DAT_008b84c8)[*(int *)(param_1 + 0x3f8) * 2];
      *(undefined4 *)(param_1 + 0x404) = (&DAT_008b84cc)[*(int *)(param_1 + 0x3f8) * 2];
    }
  }
  if (*(int *)(param_1 + 0x40c) == -1) {
    FUN_00456dc0(0,1);
    local_10 = 0.5;
    iStack_c = 0x3f000000;
    FUN_0045b600(&local_10,1);
  }
  return;
}


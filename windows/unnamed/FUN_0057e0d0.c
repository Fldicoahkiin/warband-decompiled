// FUN_0057e0d0  Windows 0x57e0d0

void __fastcall FUN_0057e0d0(int param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)(param_1 + 0x2d0);
  iVar3 = 0x60;
  do {
    if (0 < *piVar2) {
      uVar1 = *(uint *)(*piVar2 * 0xc38 + 0xbd0 + DAT_008b8554) & 0xff;
      if ((((uVar1 == 9) || (uVar1 == 0x11)) || (uVar1 == 0x10)) && (0 < *piVar2)) {
        uVar1 = *(uint *)(*piVar2 * 0xc38 + 0xbd0 + DAT_008b8554) & 0xff;
        if ((((uVar1 == 10) || (uVar1 == 5)) ||
            ((uVar1 == 6 || ((uVar1 == 0x10 || (uVar1 == 0x11)))))) ||
           ((uVar1 == 9 || (uVar1 == 0x12)))) {
          *(undefined1 *)(piVar2 + 1) = 0;
        }
        else if (((uVar1 == 7) || (uVar1 == 1)) || (uVar1 == 0x13)) {
          uVar1 = FUN_004a1310();
          *(undefined2 *)(piVar2 + 1) = 0;
          piVar2[1] = piVar2[1] | uVar1;
        }
      }
    }
    piVar2 = piVar2 + 2;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  piVar2 = (int *)(param_1 + 0xf68);
  iVar3 = 10;
  do {
    if (0 < *piVar2) {
      uVar1 = *(uint *)(*piVar2 * 0xc38 + 0xbd0 + DAT_008b8554) & 0xff;
      if ((((uVar1 == 9) || (uVar1 == 0x11)) || (uVar1 == 0x10)) && (0 < *piVar2)) {
        uVar1 = *(uint *)(*piVar2 * 0xc38 + 0xbd0 + DAT_008b8554) & 0xff;
        if (((uVar1 == 10) || (uVar1 == 5)) ||
           ((uVar1 == 6 ||
            ((((uVar1 == 0x10 || (uVar1 == 0x11)) || (uVar1 == 9)) || (uVar1 == 0x12)))))) {
          *(undefined1 *)(piVar2 + 1) = 0;
        }
        else if (((uVar1 == 7) || (uVar1 == 1)) || (uVar1 == 0x13)) {
          uVar1 = FUN_004a1310();
          *(undefined2 *)(piVar2 + 1) = 0;
          piVar2[1] = piVar2[1] | uVar1;
        }
      }
    }
    piVar2 = piVar2 + 2;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}


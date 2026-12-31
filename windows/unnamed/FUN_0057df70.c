// FUN_0057df70  Windows 0x57df70

void __thiscall FUN_0057df70(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = (int *)(param_1 + 0x2d0);
  iVar4 = 0x60;
  do {
    if (0 < *piVar3) {
      if (param_2 != 0) {
        cVar1 = FUN_004e1230();
        if (cVar1 == '\0') goto LAB_0057e00d;
      }
      if (0 < *piVar3) {
        uVar2 = *(uint *)(*piVar3 * 0xc38 + 0xbd0 + DAT_008b8554) & 0xff;
        if (((((uVar2 == 10) || (uVar2 == 5)) || (uVar2 == 6)) ||
            ((uVar2 == 0x10 || (uVar2 == 0x11)))) || ((uVar2 == 9 || (uVar2 == 0x12)))) {
          *(undefined1 *)(piVar3 + 1) = 0;
        }
        else if (((uVar2 == 7) || (uVar2 == 1)) || (uVar2 == 0x13)) {
          uVar2 = FUN_004a1310();
          *(undefined2 *)(piVar3 + 1) = 0;
          piVar3[1] = piVar3[1] | uVar2;
        }
      }
    }
LAB_0057e00d:
    piVar3 = piVar3 + 2;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  piVar3 = (int *)(param_1 + 0xf68);
  iVar4 = 10;
  do {
    if (0 < *piVar3) {
      if (param_2 != 0) {
        cVar1 = FUN_004e1230();
        if (cVar1 == '\0') goto LAB_0057e0ae;
      }
      if (0 < *piVar3) {
        uVar2 = *(uint *)(*piVar3 * 0xc38 + 0xbd0 + DAT_008b8554) & 0xff;
        if (((((uVar2 == 10) || (uVar2 == 5)) || (uVar2 == 6)) ||
            ((uVar2 == 0x10 || (uVar2 == 0x11)))) || ((uVar2 == 9 || (uVar2 == 0x12)))) {
          *(undefined1 *)(piVar3 + 1) = 0;
        }
        else if (((uVar2 == 7) || (uVar2 == 1)) || (uVar2 == 0x13)) {
          uVar2 = FUN_004a1310();
          *(undefined2 *)(piVar3 + 1) = 0;
          piVar3[1] = piVar3[1] | uVar2;
        }
      }
    }
LAB_0057e0ae:
    piVar3 = piVar3 + 2;
    iVar4 = iVar4 + -1;
    if (iVar4 == 0) {
      return;
    }
  } while( true );
}


// Item::speed_rating() const  Windows 0x4e1330

int __fastcall FUN_004e1330(int *param_1)

{
  int iVar1;
  
  if (*param_1 < 0) {
    return 100;
  }
  iVar1 = *(int *)(*param_1 * 0xc38 + 0xbf8 + DAT_008b8554);
  if (iVar1 != 0) {
    switch(*(undefined1 *)((int)param_1 + 7)) {
    case 3:
    case 0x13:
      iVar1 = iVar1 + -3;
      break;
    case 0xd:
      return iVar1 + 3;
    case 0x11:
      return iVar1 + 1;
    case 0x12:
      return iVar1 + -2;
    }
  }
  return iVar1;
}


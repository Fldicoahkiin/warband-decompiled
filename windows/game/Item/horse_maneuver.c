// Item::horse_maneuver() const  Windows 0x4e1480

int __fastcall FUN_004e1480(int *param_1)

{
  int iVar1;
  
  if (*param_1 < 0) {
    return 0;
  }
  iVar1 = *(int *)(*param_1 * 0xc38 + 0xbf8 + DAT_008b8554);
  if (iVar1 != 0) {
    switch(*(undefined1 *)((int)param_1 + 7)) {
    case 0x1e:
      iVar1 = iVar1 + -5;
      break;
    case 0x1f:
      iVar1 = iVar1 + -2;
      break;
    case 0x23:
      iVar1 = iVar1 + 1;
      break;
    case 0x24:
      iVar1 = iVar1 + 2;
    }
    if (iVar1 < 1) {
      iVar1 = 1;
    }
  }
  return iVar1;
}


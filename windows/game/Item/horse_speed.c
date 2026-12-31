// Item::horse_speed() const  Windows 0x4e1400

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_004e1400(int *param_1)

{
  int iVar1;
  
  if (*param_1 < 0) {
    return 0;
  }
  iVar1 = *(int *)(*param_1 * 0xc38 + 0xbfc + DAT_008b8554);
  if (iVar1 != 0) {
    switch(*(undefined1 *)((int)param_1 + 7)) {
    case 0x1e:
      iVar1 = iVar1 + -10;
      break;
    case 0x1f:
      iVar1 = iVar1 + -4;
      break;
    case 0x21:
      iVar1 = iVar1 + _DAT_00a6f37c;
      break;
    case 0x22:
      iVar1 = iVar1 + _DAT_00a6f378;
      break;
    case 0x23:
      iVar1 = iVar1 + 2;
      break;
    case 0x24:
      iVar1 = iVar1 + 4;
    }
    if (iVar1 < 1) {
      iVar1 = 1;
    }
  }
  return iVar1;
}


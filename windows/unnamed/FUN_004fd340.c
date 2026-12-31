// FUN_004fd340  Windows 0x4fd340

int __fastcall FUN_004fd340(int *param_1)

{
  int iVar1;
  
  if (-1 < *param_1) {
    iVar1 = *(int *)(*param_1 * 0xc38 + 0xc08 + DAT_008b8554);
    if (iVar1 == 0) {
      return 0;
    }
    switch(*(undefined1 *)((int)param_1 + 7)) {
    case 1:
      iVar1 = iVar1 + -4;
      break;
    case 2:
    case 0x15:
      iVar1 = iVar1 + -3;
      break;
    case 5:
    case 0x16:
      iVar1 = iVar1 + -2;
      break;
    case 7:
      iVar1 = iVar1 + -1;
      break;
    case 0x12:
    case 0x1a:
      iVar1 = iVar1 + 3;
      break;
    case 0x18:
      iVar1 = iVar1 + 1;
      break;
    case 0x19:
      iVar1 = iVar1 + 2;
      break;
    case 0x1b:
      iVar1 = iVar1 + 4;
      break;
    case 0x1d:
      iVar1 = iVar1 + 6;
    }
    if (-1 < iVar1) {
      return iVar1;
    }
  }
  return 0;
}


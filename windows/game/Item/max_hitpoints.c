// Item::max_hitpoints() const  Windows 0x4a1310

int __fastcall FUN_004a1310(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if (-1 < *param_1) {
    iVar2 = DAT_008b8554 + *param_1 * 0xc38;
    iVar1 = *(int *)(iVar2 + 0xbf0);
    if (*(char *)(iVar2 + 0xbd0) == '\x01') {
      if (iVar1 == 0) {
        iVar1 = 100;
      }
    }
    else if (iVar1 == 0) {
      return 0;
    }
    switch(*(undefined1 *)((int)param_1 + 7)) {
    case 1:
      iVar1 = iVar1 + -0x38;
      break;
    case 5:
      iVar1 = iVar1 + -0x1a;
      break;
    case 0x12:
      iVar1 = iVar1 + 10;
      break;
    case 0x19:
      iVar1 = iVar1 + 0x2f;
      break;
    case 0x1b:
      iVar1 = iVar1 + 0x53;
      break;
    case 0x1d:
      iVar1 = iVar1 + 0x9b;
      break;
    case 0x20:
      iVar1 = iVar1 + 5;
    }
    if (0 < iVar1) {
      return iVar1;
    }
  }
  return 1;
}


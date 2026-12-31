// Item::strike_damage(int) const  Windows 0x4e1270

uint __thiscall FUN_004e1270(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  if (*param_1 < 0) {
    return 0;
  }
  iVar1 = *param_1 * 0xc38;
  if (param_2 == 0) {
    uVar2 = *(uint *)(iVar1 + 0xc1c + DAT_008b8554);
  }
  else {
    uVar2 = *(uint *)(iVar1 + 0xc18 + DAT_008b8554);
  }
  uVar2 = uVar2 & 0xff;
  if (uVar2 != 0) {
    switch(*(undefined1 *)((int)param_1 + 7)) {
    case 1:
      return uVar2 - 5;
    case 2:
    case 3:
      return uVar2 - 3;
    case 4:
      return uVar2 - 1;
    case 7:
      return uVar2 - 2;
    case 10:
      return uVar2 + 1;
    case 0xd:
    case 0x13:
      return uVar2 + 3;
    case 0xe:
      return uVar2 + 4;
    case 0x11:
      uVar2 = uVar2 + 5;
      break;
    case 0x12:
      return uVar2 + 2;
    }
  }
  return uVar2;
}


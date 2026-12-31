// Item::horse_charge() const  Windows 0x4e13b0

uint __fastcall FUN_004e13b0(int *param_1)

{
  char cVar1;
  uint uVar2;
  
  if (*param_1 < 0) {
    return 0;
  }
  uVar2 = *(uint *)(*param_1 * 0xc38 + 0xc18 + DAT_008b8554) & 0xff;
  if (uVar2 != 0) {
    cVar1 = *(char *)((int)param_1 + 7);
    if (cVar1 == '\x12') {
      uVar2 = uVar2 + 4;
    }
    else if (cVar1 == '#') {
      uVar2 = uVar2 + 1;
    }
    else if (cVar1 == '$') {
      uVar2 = uVar2 + 2;
    }
    if (uVar2 == 0) {
      uVar2 = 1;
    }
  }
  return uVar2;
}


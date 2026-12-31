// FUN_0107cf00  Linux 0x107cf00

undefined1 FUN_0107cf00(int param_1,int param_2)

{
  byte bVar1;
  undefined1 uVar2;
  
  uVar2 = 3;
  bVar1 = *(byte *)((long)param_1 * 0xd28 + item_kinds + 0xcb0);
  if ((bVar1 != 8) && (uVar2 = 4, bVar1 != 9)) {
    uVar2 = 5;
    if ((bVar1 != 10) && ((uVar2 = 6, 1 < bVar1 - 0x10 && (uVar2 = 2, bVar1 != 4)))) {
      uVar2 = bVar1 != 2 && param_2 == 0;
    }
  }
  return uVar2;
}


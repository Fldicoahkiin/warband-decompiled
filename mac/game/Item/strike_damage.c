// Item::strike_damage(int) const  macOS 0x1008db6c4

uint FUN_1008db6c4(int *param_1,int param_2)

{
  long lVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = 0;
  if (-1 < (long)*param_1) {
    lVar1 = DAT_1028261e8 + 0xcf8;
    if (param_2 == 0) {
      lVar1 = DAT_1028261e8 + 0xcfc;
    }
    bVar2 = *(byte *)(lVar1 + (long)*param_1 * 0xd28);
    uVar5 = (uint)bVar2;
    if (bVar2 != 0) {
      bVar3 = *(char *)((long)param_1 + 7) - 1;
      if ((bVar3 < 0x13) && ((0x7324fU >> (bVar3 & 0x1f) & 1) != 0)) {
        uVar5 = (uint)bVar2 + *(int *)(&DAT_100b4d860 + (long)(char)bVar3 * 4);
      }
      uVar4 = uVar5;
    }
  }
  return uVar4;
}


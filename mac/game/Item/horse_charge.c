// Item::horse_charge() const  macOS 0x1008db7bc

uint FUN_1008db7bc(int *param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  if ((long)*param_1 < 0) {
    return 0;
  }
  bVar1 = *(byte *)(DAT_1028261e8 + 0xcf8 + (long)*param_1 * 0xd28);
  uVar5 = (uint)bVar1;
  if (bVar1 == 0) {
    return 0;
  }
  cVar2 = *(char *)((long)param_1 + 7);
  if (cVar2 == '\x12') {
    iVar3 = 4;
  }
  else if (cVar2 == '$') {
    iVar3 = 2;
  }
  else {
    if (cVar2 != '#') goto LAB_1008db808;
    iVar3 = 1;
  }
  uVar5 = (uint)bVar1 + iVar3;
LAB_1008db808:
  uVar4 = 1;
  if (uVar5 != 0) {
    uVar4 = uVar5;
  }
  return uVar4;
}


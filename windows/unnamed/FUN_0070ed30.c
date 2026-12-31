// FUN_0070ed30  Windows 0x70ed30

void FUN_0070ed30(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint in_EAX;
  uint uVar4;
  int iVar5;
  char cVar6;
  uint *unaff_EDI;
  
  uVar4 = (int)in_EAX >> 4;
  bVar3 = ~(byte)(uVar4 >> 3) & 1;
  bVar1 = ~(byte)(uVar4 >> 2) & 1;
  bVar2 = ~(byte)(uVar4 >> 1) & 1;
  if ((in_EAX & 0xf) == 0) {
    cVar6 = bVar1 + bVar2 * '\x02';
  }
  else if ((in_EAX & 0xf) == 1) {
    cVar6 = bVar3 + 4 + bVar2 * '\x02';
  }
  else {
    cVar6 = bVar3 + 8 + bVar1 * '\x02';
  }
  iVar5 = 1 << cVar6 * '\x02';
  if ((*unaff_EDI & iVar5 * 2) == 0) {
    *unaff_EDI = *unaff_EDI + iVar5;
  }
  return;
}


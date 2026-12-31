// rglTGA_loader::ReadHeader()  Linux 0xdfdb10

/* rglTGA_loader::ReadHeader() */

undefined8 __thiscall rglTGA_loader::ReadHeader(rglTGA_loader *this)

{
  rglTGA_loader rVar1;
  byte bVar2;
  long lVar3;
  short sVar4;
  short sVar5;
  
  lVar3 = *(long *)(this + 0x20);
  if (lVar3 == 0) {
    return 2;
  }
  if (((*(byte *)(lVar3 + 1) < 2) &&
      (rVar1 = *(rglTGA_loader *)(lVar3 + 2), this[0xc] = rVar1, (char)rVar1 < '\f')) &&
     ((*(char *)(lVar3 + 1) != '\x01' ||
      (((*(short *)(lVar3 + 3) == 0 && (*(short *)(lVar3 + 5) == 0x100)) &&
       (*(char *)(lVar3 + 7) == '\x18')))))) {
    sVar4 = *(short *)(lVar3 + 0xc) - *(short *)(lVar3 + 8);
    sVar5 = *(short *)(lVar3 + 0xe) - *(short *)(lVar3 + 10);
    *(short *)this = sVar4;
    *(short *)(this + 2) = sVar5;
    if ((sVar4 < 1) || (sVar5 < 1)) {
      return 8;
    }
    bVar2 = *(byte *)(lVar3 + 0x10);
    *(ushort *)(this + 4) = (ushort)bVar2;
    if (*(byte *)(lVar3 + 0x11) < 0x21) {
      *(int *)(this + 8) = (int)sVar4 * (int)sVar5 * (int)((short)(ushort)bVar2 >> 3);
      return 1;
    }
  }
  return 0x40;
}


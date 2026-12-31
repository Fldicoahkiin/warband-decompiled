// rglTGA_loader::BGRtoRGB()  Linux 0xdfdf10

/* rglTGA_loader::BGRtoRGB() */

void __thiscall rglTGA_loader::BGRtoRGB(rglTGA_loader *this)

{
  undefined1 uVar1;
  short sVar2;
  short sVar3;
  undefined1 *puVar4;
  int iVar5;
  short sVar6;
  
  sVar2 = *(short *)(this + 2);
  sVar3 = *(short *)this;
  puVar4 = *(undefined1 **)(this + 0x10);
  sVar6 = *(short *)(this + 4);
  if (sVar6 < 0) {
    sVar6 = sVar6 + 7;
  }
  iVar5 = 0;
  if ((int)sVar3 * (int)sVar2 != 0) {
    do {
      uVar1 = *puVar4;
      iVar5 = iVar5 + 1;
      *puVar4 = puVar4[2];
      puVar4[2] = uVar1;
      puVar4 = puVar4 + (sVar6 >> 3);
    } while ((int)sVar3 * (int)sVar2 != iVar5);
  }
  return;
}


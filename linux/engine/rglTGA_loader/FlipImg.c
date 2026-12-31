// rglTGA_loader::FlipImg()  Linux 0xdfdf60

/* rglTGA_loader::FlipImg() */

void __thiscall rglTGA_loader::FlipImg(rglTGA_loader *this)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  short sVar3;
  short sVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  long lVar9;
  int iVar10;
  
  sVar3 = *(short *)(this + 4);
  sVar4 = sVar3 + 7;
  if (-1 < sVar3) {
    sVar4 = sVar3;
  }
  iVar10 = (int)*(short *)this * (int)(sVar4 >> 3);
  puVar6 = *(undefined1 **)(this + 0x10);
  lVar9 = (ulong)(iVar10 - 1) + 1;
  puVar8 = puVar6 + (*(short *)(this + 2) + -1) * iVar10;
  if (puVar6 < puVar8) {
    do {
      if (iVar10 != 0) {
        puVar1 = puVar6 + lVar9;
        puVar5 = puVar6;
        puVar7 = puVar8;
        do {
          uVar2 = *puVar5;
          puVar6 = puVar5 + 1;
          *puVar5 = *puVar7;
          *puVar7 = uVar2;
          puVar5 = puVar6;
          puVar7 = puVar7 + 1;
        } while (puVar6 != puVar1);
        puVar8 = puVar8 + lVar9;
      }
      puVar8 = puVar8 + -(long)(iVar10 * 2);
    } while (puVar6 < puVar8);
  }
  return;
}


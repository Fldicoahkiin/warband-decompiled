// hkpListShape::setEnabledChildren(hkBitField const&)  Linux 0x120ab30

/* hkpListShape::setEnabledChildren(hkBitField const&) */

void __thiscall hkpListShape::setEnabledChildren(hkpListShape *this,hkBitField *param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  short sVar4;
  long lVar5;
  int iVar6;
  uint uVar7;
  short sVar8;
  uint uVar9;
  long lVar10;
  
  iVar6 = *(int *)(param_1 + 8);
  lVar10 = *(long *)param_1;
  if (0 < iVar6) {
    lVar5 = 0;
    do {
      iVar3 = (int)lVar5;
      *(undefined4 *)(this + lVar5 * 4 + 0x60) = *(undefined4 *)(lVar10 + lVar5 * 4);
      lVar5 = lVar5 + 1;
      iVar6 = *(int *)(param_1 + 8);
    } while (iVar3 + 1 < iVar6);
    lVar10 = *(long *)param_1;
  }
  uVar2 = *(undefined4 *)(this + 0x30);
  uVar7 = iVar6 - 1;
  uVar9 = ~(-1 << ((char)*(undefined4 *)(param_1 + 0x10) - 1U & 0x1f)) * 2 + 1;
  if ((int)uVar7 < 0) {
    sVar8 = 0;
  }
  else {
    lVar5 = 0;
    sVar8 = 0;
    do {
      puVar1 = (uint *)(lVar10 + (long)(int)uVar7 * 4 + lVar5);
      lVar5 = lVar5 + -4;
      sVar4 = __popcountdi2(uVar9 & *puVar1);
      uVar9 = 0xffffffff;
      sVar8 = sVar8 + sVar4;
    } while (lVar5 != (ulong)uVar7 * -4 + -4);
  }
  *(short *)(this + 0x3a) = (short)uVar2 - sVar8;
  return;
}


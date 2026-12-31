// hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::nextRightNode(unsigned short, unsigned short) const  Linux 0x12f7ac0

/* hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::nextRightNode(unsigned short, unsigned
   short) const */

ulong __thiscall
hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::nextRightNode
          (Tree<hkcdDynamicTree::DynamicStorage16> *this,ushort param_1,ushort param_2)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  short sVar4;
  ulong uVar5;
  uint uVar6;
  ushort uVar7;
  undefined6 in_register_00000032;
  
  uVar5 = CONCAT62(in_register_00000032,param_1) & 0xffffffff;
  if (param_1 != 0) {
    lVar2 = *(long *)this;
    uVar1 = *(uint *)(lVar2 + 0xc + (ulong)param_1 * 0x20);
    uVar6 = uVar1 & 0xc0ffffff;
    if ((param_2 == (ushort)uVar6) ||
       (*(ushort *)(lVar2 + 0x1e + (ulong)(uVar1 & 0xffff) * 0x20) != param_1)) {
LAB_012f7af6:
      uVar7 = (ushort)uVar6;
      uVar3 = uVar5;
    }
    else {
      do {
        uVar5 = (ulong)uVar6;
        sVar4 = (short)uVar6;
        uVar1 = *(uint *)(lVar2 + 0xc + (uVar5 & 0xffff) * 0x20);
        uVar6 = uVar1 & 0xc0ffffff;
        uVar7 = (ushort)uVar6;
        if (param_2 == uVar7) goto LAB_012f7af6;
        uVar3 = uVar5;
      } while (*(short *)(lVar2 + 0x1e + (ulong)(uVar1 & 0xffff) * 0x20) == sVar4);
    }
    uVar5 = uVar3;
    if ((uVar7 == 0) ||
       (uVar7 = *(ushort *)(lVar2 + 0x1e + (ulong)(uVar6 & 0xffff) * 0x20), uVar5 = (ulong)uVar7,
       uVar7 == (ushort)uVar3)) {
      if ((ushort)uVar6 == param_2) {
        uVar5 = 0;
      }
      return uVar5;
    }
  }
  return uVar5;
}


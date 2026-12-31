// hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::nextRightNode(unsigned int, unsigned int) const  Linux 0x12a8600

/* hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::nextRightNode(unsigned int, unsigned
   int) const */

uint __thiscall
hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::nextRightNode
          (Tree<hkcdDynamicTree::DynamicStorage32> *this,uint param_1,uint param_2)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_1 != 0) {
    lVar1 = *(long *)this;
    uVar3 = *(uint *)(lVar1 + 0x20 + (ulong)param_1 * 0x30);
    while ((uVar2 = uVar3, uVar2 != param_2 &&
           (*(uint *)(lVar1 + 0x28 + (ulong)uVar2 * 0x30) == param_1))) {
      uVar3 = *(uint *)(lVar1 + 0x20 + (ulong)uVar2 * 0x30);
      param_1 = uVar2;
    }
    uVar3 = param_1;
    if ((uVar2 == 0) || (uVar3 = *(uint *)(lVar1 + 0x28 + (ulong)uVar2 * 0x30), uVar3 == param_1)) {
      if (uVar2 == param_2) {
        uVar3 = 0;
      }
      return uVar3;
    }
  }
  return uVar3;
}


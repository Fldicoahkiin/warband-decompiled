// hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::nextRightNode(unsigned long, unsigned long) const  Linux 0x12a9050

/* hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::nextRightNode(unsigned long, unsigned
   long) const */

ulong __thiscall
hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::nextRightNode
          (Tree<hkcdDynamicTree::DynamicStoragePtr> *this,ulong param_1,ulong param_2)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  
  uVar3 = 0;
  if (param_1 != 0) {
    lVar1 = *(long *)this;
    uVar3 = *(ulong *)(lVar1 + 0x20 + param_1 * 0x40);
    while ((uVar2 = uVar3, uVar2 != param_2 && (param_1 == *(ulong *)(lVar1 + 0x30 + uVar2 * 0x40)))
          ) {
      param_1 = uVar2;
      uVar3 = *(ulong *)(lVar1 + 0x20 + uVar2 * 0x40);
    }
    uVar3 = param_1;
    if ((uVar2 == 0) || (uVar3 = *(ulong *)(lVar1 + 0x30 + uVar2 * 0x40), uVar3 == param_1)) {
      if (uVar2 == param_2) {
        uVar3 = 0;
      }
      return uVar3;
    }
  }
  return uVar3;
}


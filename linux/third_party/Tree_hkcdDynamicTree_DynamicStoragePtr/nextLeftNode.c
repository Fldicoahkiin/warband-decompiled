// hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::nextLeftNode(unsigned long, unsigned long) const  Linux 0x13f1880

/* hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::nextLeftNode(unsigned long, unsigned
   long) const */

undefined8 __thiscall
hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::nextLeftNode
          (Tree<hkcdDynamicTree::DynamicStoragePtr> *this,ulong param_1,ulong param_2)

{
  undefined8 uVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar1 = *(undefined8 *)(param_1 * 0x40 + *(long *)this + 0x28);
  if ((int)uVar1 == 0) {
    uVar1 = nextRightNode(this,param_1,param_2);
    return uVar1;
  }
  return uVar1;
}


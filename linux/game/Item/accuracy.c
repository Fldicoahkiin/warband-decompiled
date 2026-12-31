// Item::accuracy() const  Linux 0xe86580

/* Item::accuracy() const */

int __thiscall Item::accuracy(Item *this)

{
  int iVar1;
  
  iVar1 = 100;
  if ((-1 < *(int *)this) &&
     (iVar1 = *(int *)((long)*(int *)this * 0xd28 + item_kinds + 0xce8), iVar1 == 0)) {
    iVar1 = 99;
  }
  return iVar1;
}


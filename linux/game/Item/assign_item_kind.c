// Item::assign_item_kind(int)  Linux 0xe863e0

/* Item::assign_item_kind(int) */

void __thiscall Item::assign_item_kind(Item *this,int param_1)

{
  int iVar1;
  ulong uVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  
  *(int *)this = param_1;
  *(undefined4 *)(this + 4) = 0;
  if (-1 < param_1) {
    lVar4 = (long)param_1 * 0xd28 + item_kinds;
    uVar2 = *(ulong *)(lVar4 + 0xcb0);
    if ((((((uint)(uVar2 >> 0x22) & 1) == 0) && (0 < param_1)) &&
        (uVar3 = (uint)uVar2 & 0xff, 1 < (uVar3 - 5 & 0xfffffffb))) &&
       ((2 < uVar3 - 0x10 && (uVar3 < 0x14)))) {
      if ((0x80082UL >> (uVar2 & 0x3f) & 1) == 0) {
        return;
      }
      iVar1 = *(int *)(lVar4 + 0xcd0);
      if (((iVar1 != 0) || (iVar5 = 100, uVar3 != 1)) &&
         ((iVar5 = 0, iVar1 != 0 && (iVar5 = 1, 0 < iVar1)))) {
        iVar5 = iVar1;
      }
      *(int *)(this + 4) = iVar5;
      return;
    }
  }
  return;
}


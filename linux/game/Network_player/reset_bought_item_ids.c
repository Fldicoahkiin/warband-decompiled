// Network_player::reset_bought_item_ids()  Linux 0x1075a30

/* Network_player::reset_bought_item_ids() */

void __thiscall Network_player::reset_bought_item_ids(Network_player *this)

{
  Network_player *pNVar1;
  
  pNVar1 = this + 0xf3a4;
  do {
    *(undefined4 *)pNVar1 = 0xffffffff;
    *(undefined4 *)(pNVar1 + 0x24) = 0;
    pNVar1 = pNVar1 + 4;
  } while (pNVar1 != this + 0xf3c8);
  return;
}


// Network_player::pick_item_up(int const&, int const&)  Linux 0x1075a10

/* Network_player::pick_item_up(int const&, int const&) */

void __thiscall Network_player::pick_item_up(Network_player *this,int *param_1,int *param_2)

{
  *(int *)(this + (long)*param_1 * 4 + 0xf3a4) = *param_2;
  *(undefined4 *)(this + (long)*param_1 * 4 + 0xf3c8) = 1;
  return;
}


// Network_player::buy_item(int const&, int const&)  Linux 0x1075a00

/* Network_player::buy_item(int const&, int const&) */

void __thiscall Network_player::buy_item(Network_player *this,int *param_1,int *param_2)

{
  *(int *)(this + (long)*param_1 * 4 + 0xf3a4) = *param_2;
  return;
}


// Network_player::item_slot_is_picked_up(int const&) const  Linux 0x1075a60

/* Network_player::item_slot_is_picked_up(int const&) const */

undefined4 __thiscall Network_player::item_slot_is_picked_up(Network_player *this,int *param_1)

{
  return CONCAT31((int3)((uint)*(int *)(this + (long)*param_1 * 4 + 0xf3c8) >> 8),
                  0 < *(int *)(this + (long)*param_1 * 4 + 0xf3c8));
}


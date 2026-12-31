// Network_manager::init_num_bits_required()  Linux 0x1016870

/* Network_manager::init_num_bits_required() */

void __thiscall Network_manager::init_num_bits_required(Network_manager *this)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = Network_common::get_num_bits_required_for_unsigned_amount(0xfb);
  *(undefined4 *)(this + 0x38) = uVar2;
  uVar2 = Network_common::get_num_bits_required_for_unsigned_amount(5);
  *(undefined4 *)(this + 0x3c) = uVar2;
  uVar2 = Network_common::get_num_bits_required_for_unsigned_amount(*(uint *)(cur_game + 0x14200));
  *(undefined4 *)(this + 0x40) = uVar2;
  uVar2 = Network_common::get_num_bits_required_for_unsigned_amount
                    (*(int *)(cur_game + 0x141b0) + 1);
  *(undefined4 *)(this + 0x44) = uVar2;
  uVar2 = Network_common::get_num_bits_required_for_unsigned_amount(num_item_kinds + 1);
  uVar1 = num_mob_kinds;
  *(undefined4 *)(this + 0x48) = uVar2;
  uVar2 = Network_common::get_num_bits_required_for_unsigned_amount(uVar1);
  uVar1 = game_sounds;
  *(undefined4 *)(this + 0x4c) = uVar2;
  uVar2 = Network_common::get_num_bits_required_for_unsigned_amount(uVar1);
  *(undefined4 *)(this + 0x50) = uVar2;
  uVar2 = Network_common::get_num_bits_required_for_unsigned_amount(0x1e);
  *(undefined4 *)(this + 0x54) = uVar2;
  return;
}


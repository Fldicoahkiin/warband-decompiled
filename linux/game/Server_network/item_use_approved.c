// Server_network::item_use_approved(int const&)  Linux 0xea2560

/* Server_network::item_use_approved(int const&) */

void __thiscall Server_network::item_use_approved(Server_network *this,int *param_1)

{
  if (*(char *)(cur_game + 0x768) == '\0') {
    return;
  }
  FUN_00e9e7f0(param_1);
  return;
}


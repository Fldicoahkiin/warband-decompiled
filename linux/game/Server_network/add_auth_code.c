// Server_network::add_auth_code(int const&)  Linux 0xea3c50

/* Server_network::add_auth_code(int const&) */

void __thiscall Server_network::add_auth_code(Server_network *this,int *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x78);
  *(int *)(this + (long)iVar1 * 4 + 0x50) = *param_1;
  iVar1 = iVar1 + 1;
  if (9 < iVar1) {
    iVar1 = 0;
  }
  *(int *)(this + 0x78) = iVar1;
  return;
}


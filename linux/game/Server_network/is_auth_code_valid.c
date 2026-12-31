// Server_network::is_auth_code_valid(int const&)  Linux 0xea3c10

/* Server_network::is_auth_code_valid(int const&) */

undefined8 __thiscall Server_network::is_auth_code_valid(Server_network *this,int *param_1)

{
  Server_network *pSVar1;
  
  pSVar1 = this + 0x50;
  while ((*(int *)pSVar1 < 1 || (*(int *)pSVar1 != *param_1))) {
    pSVar1 = pSVar1 + 4;
    if (pSVar1 == this + 0x78) {
      return 0;
    }
  }
  return 1;
}


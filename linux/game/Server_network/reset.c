// Server_network::reset()  Linux 0xea2580

/* Server_network::reset() */

void __thiscall Server_network::reset(Server_network *this)

{
  Server_network *pSVar1;
  
  pSVar1 = this + 0x50;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0xc08f400000000000;
  do {
    *(undefined4 *)pSVar1 = 0;
    pSVar1 = pSVar1 + 4;
  } while (pSVar1 != this + 0x78);
  *(undefined4 *)(this + 0x78) = 0;
  return;
}


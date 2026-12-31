// Server_network::Server_network()  Linux 0xea24e0

/* Server_network::Server_network() */

void __thiscall Server_network::Server_network(Server_network *this)

{
  Server_network *pSVar1;
  
  pSVar1 = this + 0x50;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x10) = 0xc08f400000000000;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined4 *)this = 100000000;
  *(undefined4 *)(this + 4) = 0x1c48;
  *(undefined4 *)(this + 8) = 0x1c49;
  *(undefined4 *)(this + 0x18) = 0;
  do {
    *(undefined4 *)pSVar1 = 0;
    pSVar1 = pSVar1 + 4;
  } while (pSVar1 != this + 0x78);
  *(undefined4 *)(this + 0x78) = 0;
  return;
}


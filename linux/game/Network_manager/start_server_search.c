// Network_manager::start_server_search(int const&)  Linux 0x10172c0

/* Network_manager::start_server_search(int const&) */

void __thiscall Network_manager::start_server_search(Network_manager *this,int *param_1)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  
  if (this[0x58] == (Network_manager)0x0) {
    mbnet_initialize();
    this[0x58] = (Network_manager)0x1;
  }
  lVar2 = mbnet_host_create(0);
  *(long *)(this + 0xd0) = lVar2;
  if (lVar2 != 0) {
    iVar1 = *param_1;
    this[0x59] = (Network_manager)0x1;
    DAT_03117e74 = 1;
    uVar3 = rgl_begin_thread(communicate_as_server_search,0x40000,(void *)(long)iVar1);
    *(undefined8 *)(this + 0xe8) = uVar3;
  }
  return;
}


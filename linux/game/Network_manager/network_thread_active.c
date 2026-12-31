// Network_manager::network_thread_active()  Linux 0x10218b0

/* Network_manager::network_thread_active() */

bool __thiscall Network_manager::network_thread_active(Network_manager *this)

{
  return *(long *)(this + 0xe8) != 0;
}


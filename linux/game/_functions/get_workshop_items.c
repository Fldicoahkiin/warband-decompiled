// get_workshop_items()  Linux 0xfdd100

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* get_workshop_items() */

undefined * get_workshop_items(void)

{
  int iVar1;
  
  if (DAT_044de7a8 != '\0') {
    return &DAT_044de790;
  }
  iVar1 = __cxa_guard_acquire(&DAT_044de7a8);
  if (iVar1 != 0) {
    _DAT_044de790 = 0;
    _DAT_044de798 = 0;
    _DAT_044de7a0 = 0;
    __cxa_guard_release(&DAT_044de7a8);
    __cxa_atexit(std::vector<SteamWorkshopItem,std::allocator<SteamWorkshopItem>>::~vector,
                 &DAT_044de790,&DAT_019dba08);
  }
  return &DAT_044de790;
}


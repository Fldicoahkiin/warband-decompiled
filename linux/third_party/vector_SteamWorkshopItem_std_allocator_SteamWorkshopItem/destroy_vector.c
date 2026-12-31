// std::vector<SteamWorkshopItem, std::allocator<SteamWorkshopItem>>::~vector()  Linux 0xfdd430

/* std::vector<SteamWorkshopItem, std::allocator<SteamWorkshopItem> >::~vector() */

void __thiscall
std::vector<SteamWorkshopItem,std::allocator<SteamWorkshopItem>>::~vector
          (vector<SteamWorkshopItem,std::allocator<SteamWorkshopItem>> *this)

{
  if (*(void **)this == (void *)0x0) {
    return;
  }
  ::operator_delete(*(void **)this);
  return;
}


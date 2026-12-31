// Steam_manager::~Steam_manager()  Linux 0xed0eb0

/* Steam_manager::~Steam_manager() */

void __thiscall Steam_manager::~Steam_manager(Steam_manager *this)

{
  *(undefined ***)(this + 200) = &PTR_Run_01421ad0;
  if (((byte)this[0xd0] & 1) != 0) {
    SteamAPI_UnregisterCallback(this + 200);
  }
  *(undefined ***)(this + 0xa0) = &PTR_Run_01421aa8;
  if (((byte)this[0xa8] & 1) != 0) {
    SteamAPI_UnregisterCallback(this + 0xa0);
  }
  *(undefined ***)(this + 0x78) = &PTR_Run_01421a80;
  if (((byte)this[0x80] & 1) != 0) {
    SteamAPI_UnregisterCallback(this + 0x78);
  }
  *(undefined ***)(this + 0x50) = &PTR_Run_01421a58;
  if (((byte)this[0x58] & 1) != 0) {
    SteamAPI_UnregisterCallback(this + 0x50);
  }
  *(undefined ***)(this + 0x28) = &PTR_Run_01421a30;
  if (((byte)this[0x30] & 1) != 0) {
    SteamAPI_UnregisterCallback(this + 0x28);
  }
  *(undefined ***)this = &PTR_Run_01421a08;
  if (((byte)this[8] & 1) == 0) {
    return;
  }
  SteamAPI_UnregisterCallback(this);
  return;
}


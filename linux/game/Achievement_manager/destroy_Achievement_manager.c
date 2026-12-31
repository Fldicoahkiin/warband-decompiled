// Achievement_manager::~Achievement_manager()  Linux 0xed0f90

/* Achievement_manager::~Achievement_manager() */

void __thiscall Achievement_manager::~Achievement_manager(Achievement_manager *this)

{
  Achievement_manager *pAVar1;
  
  if (this != (Achievement_manager *)0xffffffffffffff88) {
    pAVar1 = this + 0x3d38;
    while (this + 0x78 != pAVar1) {
      if (*(void **)(pAVar1 + -0x18) != (void *)0x0) {
        ::operator_delete(*(void **)(pAVar1 + -0x18));
      }
      rglString::~rglString((rglString *)(pAVar1 + -0xb8));
      pAVar1 = pAVar1 + -0xc0;
    }
  }
  *(undefined ***)(this + 0x50) = &PTR_Run_01431458;
  if (((byte)this[0x58] & 1) != 0) {
    SteamAPI_UnregisterCallback(this + 0x50);
  }
  *(undefined ***)(this + 0x28) = &PTR_Run_01431430;
  if (((byte)this[0x30] & 1) != 0) {
    SteamAPI_UnregisterCallback(this + 0x28);
  }
  *(undefined ***)this = &PTR_Run_01431408;
  if (((byte)this[8] & 1) == 0) {
    return;
  }
  SteamAPI_UnregisterCallback(this);
  return;
}


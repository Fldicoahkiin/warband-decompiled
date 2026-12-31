// Steam_manager::Steam_manager()  Linux 0xeb9d80

/* Steam_manager::Steam_manager() */

void __thiscall Steam_manager::Steam_manager(Steam_manager *this)

{
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined ***)this = &PTR_Run_01421a08;
  *(Steam_manager **)(this + 0x10) = this;
  this[8] = (Steam_manager)0x2;
  *(code **)(this + 0x18) = OnSteamServersConnected;
  *(undefined8 *)(this + 0x20) = 0;
  SteamAPI_RegisterCallback(this,0x65);
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined ***)(this + 0x28) = &PTR_Run_01421a30;
  *(Steam_manager **)(this + 0x38) = this;
  this[0x30] = (Steam_manager)0x2;
  *(code **)(this + 0x40) = OnSteamServersDisconnected;
  *(undefined8 *)(this + 0x48) = 0;
                    /* try { // try from 00eb9df4 to 00eb9df8 has its CatchHandler @ 00eb9f1e */
  SteamAPI_RegisterCallback(this + 0x28,0x67);
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined ***)(this + 0x50) = &PTR_Run_01421a58;
  *(Steam_manager **)(this + 0x60) = this;
  this[0x58] = (Steam_manager)0x2;
  *(code **)(this + 0x68) = OnPolicyResponse;
  *(undefined8 *)(this + 0x70) = 0;
                    /* try { // try from 00eb9e2c to 00eb9e30 has its CatchHandler @ 00eb9fbd */
  SteamAPI_RegisterCallback(this + 0x50,0x73);
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined ***)(this + 0x78) = &PTR_Run_01421a80;
  *(Steam_manager **)(this + 0x88) = this;
  this[0x80] = (Steam_manager)0x2;
  *(code **)(this + 0x90) = OnGSClientApprove;
  *(undefined8 *)(this + 0x98) = 0;
                    /* try { // try from 00eb9e73 to 00eb9e77 has its CatchHandler @ 00eb9fb8 */
  SteamAPI_RegisterCallback(this + 0x78,0xc9);
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined ***)(this + 0xa0) = &PTR_Run_01421aa8;
  *(Steam_manager **)(this + 0xb0) = this;
  this[0xa8] = (Steam_manager)0x2;
  *(code **)(this + 0xb8) = OnGSClientDeny;
  *(undefined8 *)(this + 0xc0) = 0;
                    /* try { // try from 00eb9ec0 to 00eb9ec4 has its CatchHandler @ 00eb9fb3 */
  SteamAPI_RegisterCallback(this + 0xa0,0xca);
  *(undefined4 *)(this + 0xd4) = 0;
  *(undefined ***)(this + 200) = &PTR_Run_01421ad0;
  *(Steam_manager **)(this + 0xd8) = this;
  this[0xd0] = (Steam_manager)0x2;
  *(code **)(this + 0xe0) = OnGSClientKick;
  *(undefined8 *)(this + 0xe8) = 0;
                    /* try { // try from 00eb9f0a to 00eb9f0e has its CatchHandler @ 00eb9f3e */
  SteamAPI_RegisterCallback(this + 200,0xcb);
  return;
}


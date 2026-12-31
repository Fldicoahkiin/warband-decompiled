// Combat_message::add_message_value(int const&)  Linux 0x107a4d0

/* Combat_message::add_message_value(int const&) */

void __thiscall Combat_message::add_message_value(Combat_message *this,int *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x8c);
  *(int *)(this + (ulong)uVar1 * 4 + 0xc) = *param_1;
  *(uint *)(this + 0x8c) = uVar1 + 1;
  return;
}


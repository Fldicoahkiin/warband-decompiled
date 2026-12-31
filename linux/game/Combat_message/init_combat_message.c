// Combat_message::init_combat_message(int const&, int const&, int const&)  Linux 0x107a4c0

/* Combat_message::init_combat_message(int const&, int const&, int const&) */

void __thiscall
Combat_message::init_combat_message(Combat_message *this,int *param_1,int *param_2,int *param_3)

{
  *(int *)this = *param_1;
  *(int *)(this + 4) = *param_2;
  *(int *)(this + 8) = *param_3;
  return;
}


// Network_player::set_active_state(int)  Linux 0x1075e30

/* Network_player::set_active_state(int) */

void __thiscall Network_player::set_active_state(Network_player *this,int param_1)

{
  if (*(int *)this == 1) {
    DAT_03117f18 = DAT_03117f18 + -1;
  }
  else if (*(int *)this == 2) {
    DAT_03117f18 = DAT_03117f18 + -1;
    DAT_03117f14 = DAT_03117f14 + -1;
    *(int *)this = param_1;
    goto joined_r0x01075e73;
  }
  *(int *)this = param_1;
joined_r0x01075e73:
  if (param_1 == 1) {
    DAT_03117f18 = DAT_03117f18 + 1;
    return;
  }
  if (param_1 == 2) {
    DAT_03117f18 = DAT_03117f18 + 1;
    DAT_03117f14 = DAT_03117f14 + 1;
  }
  return;
}


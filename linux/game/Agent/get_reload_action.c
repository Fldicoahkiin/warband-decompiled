// Agent::get_reload_action(Item_kind const&)  Linux 0x1085d10

/* Agent::get_reload_action(Item_kind const&) */

void __thiscall Agent::get_reload_action(Agent *this,Item_kind *param_1)

{
  ulong uVar1;
  
  *(undefined4 *)(this + 0x90e4) = 0xffffffff;
  if (*(int *)(this + 0x120) == -1) {
    if (module_ini_options._392_4_ == 0) {
      *(undefined4 *)(this + 0x90e4) = 0xb8;
      goto LAB_01085d30;
    }
  }
  else {
    if (((byte)param_1[0xcb2] & 0x10) != 0) goto LAB_01085d30;
    if (module_ini_options._392_4_ == 0) {
      *(undefined4 *)(this + 0x90e4) = 0xb9;
      goto LAB_01085d30;
    }
  }
  if (-1 < *(int *)(this + 0xa00)) {
    *(uint *)(this + 0x90e4) =
         ((*(uint *)(this + (long)*(int *)(this + 0xa00) * 8 + 0x9a8) & 0xf00) >> 8) + 0x1d9;
  }
LAB_01085d30:
  uVar1 = *(ulong *)(param_1 + 0xcb8) & 0xf000000000;
  if (uVar1 != 0) {
    if (uVar1 == 0x7000000000) {
      if (module_ini_options._404_4_ == 0) {
        *(undefined4 *)(this + 0x90e4) = 0xc4;
        return;
      }
      if ((-1 < *(int *)(this + 0xa00)) &&
         (*(undefined4 *)(this + 0x90e4) = 0xc4,
         (*(uint *)(this + (long)*(int *)(this + 0xa00) * 8 + 0x9a8) & 0xf00) != 0)) {
        *(undefined4 *)(this + 0x90e4) = 0x1e3;
        return;
      }
    }
    else if (uVar1 == 0x8000000000) {
      if (module_ini_options._404_4_ == 0) {
        *(undefined4 *)(this + 0x90e4) = 199;
        return;
      }
      if (-1 < *(int *)(this + 0xa00)) {
        *(uint *)(this + 0x90e4) =
             ((*(uint *)(this + (long)*(int *)(this + 0xa00) * 8 + 0x9a8) & 0xf00) >> 8) + 0x1d9;
        return;
      }
    }
  }
  return;
}


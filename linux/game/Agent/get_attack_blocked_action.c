// Agent::get_attack_blocked_action(int)  Linux 0x10d5ff0

/* Agent::get_attack_blocked_action(int) */

undefined8 Agent::get_attack_blocked_action(int param_1)

{
  undefined8 uVar1;
  
  if (param_1 == 0x105) {
    return 0x107;
  }
  if (param_1 < 0x106) {
    if (param_1 == 0xe2) {
      return 0xe4;
    }
    if (param_1 < 0xe3) {
      if (param_1 == 0xd3) {
        return 0xd5;
      }
      if (param_1 < 0xd4) {
        if (param_1 == 0xc9) {
          return 0xcb;
        }
        if (param_1 == 0xce) {
          return 0xd0;
        }
      }
      else {
        if (param_1 == 0xd8) {
          return 0xda;
        }
        if (param_1 == 0xdd) {
          return 0xdf;
        }
      }
    }
    else {
      if (param_1 == 0xf1) {
        return 0xf3;
      }
      if (param_1 < 0xf2) {
        if (param_1 == 0xe7) {
          return 0xe9;
        }
        if (param_1 == 0xec) {
          return 0xee;
        }
      }
      else {
        uVar1 = 0xfd;
        if ((param_1 == 0xfb) || (uVar1 = 0x102, param_1 == 0x100)) {
          return uVar1;
        }
        if (param_1 == 0xf6) {
          return 0xf8;
        }
      }
    }
    return 0xffffffff;
  }
  if (param_1 == 0x123) {
    return 0x125;
  }
  if (param_1 < 0x124) {
    if (param_1 == 0x114) {
      return 0x116;
    }
    if (0x114 < param_1) {
      if (param_1 == 0x119) {
        return 0x11b;
      }
      if (param_1 == 0x11e) {
        return 0x120;
      }
      return 0xffffffff;
    }
    if (param_1 == 0x10a) {
      return 0x10c;
    }
    if (param_1 == 0x10f) {
      return 0x111;
    }
    return 0xffffffff;
  }
  if (param_1 == 0x132) {
    return 0x134;
  }
  if (param_1 < 0x133) {
    if (param_1 == 0x128) {
      return 0x12a;
    }
    if (param_1 == 0x12d) {
      return 0x12f;
    }
    return 0xffffffff;
  }
  if (param_1 == 0x1e5) {
    return 0x1e8;
  }
  if (param_1 == 0x1ea) {
    return 0x1ed;
  }
  if (param_1 == 0x1df) {
    return 0x1e2;
  }
  return 0xffffffff;
}


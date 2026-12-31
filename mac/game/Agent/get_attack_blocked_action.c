// Agent::get_attack_blocked_action(int)  macOS 0x100a8d8d4

undefined8 FUN_100a8d8d4(int param_1)

{
  undefined8 uVar1;
  
  uVar1 = 0xffffffff;
  if (param_1 < 0x105) {
    if (param_1 < 0xe7) {
      if (param_1 < 0xd8) {
        if (param_1 == 0xc9) {
          uVar1 = 0xcb;
        }
        else if (param_1 == 0xce) {
          uVar1 = 0xd0;
        }
        else if (param_1 == 0xd3) {
          uVar1 = 0xd5;
        }
      }
      else if (param_1 == 0xd8) {
        uVar1 = 0xda;
      }
      else if (param_1 == 0xdd) {
        uVar1 = 0xdf;
      }
      else if (param_1 == 0xe2) {
        uVar1 = 0xe4;
      }
    }
    else if (param_1 < 0xf6) {
      if (param_1 == 0xe7) {
        uVar1 = 0xe9;
      }
      else if (param_1 == 0xec) {
        uVar1 = 0xee;
      }
      else if (param_1 == 0xf1) {
        uVar1 = 0xf3;
      }
    }
    else if (param_1 == 0xf6) {
      uVar1 = 0xf8;
    }
    else if (param_1 == 0xfb) {
      uVar1 = 0xfd;
    }
    else if (param_1 == 0x100) {
      uVar1 = 0x102;
    }
  }
  else if (param_1 < 0x123) {
    if (param_1 < 0x114) {
      if (param_1 == 0x105) {
        uVar1 = 0x107;
      }
      else if (param_1 == 0x10a) {
        uVar1 = 0x10c;
      }
      else if (param_1 == 0x10f) {
        uVar1 = 0x111;
      }
    }
    else if (param_1 == 0x114) {
      uVar1 = 0x116;
    }
    else if (param_1 == 0x119) {
      uVar1 = 0x11b;
    }
    else if (param_1 == 0x11e) {
      uVar1 = 0x120;
    }
  }
  else if (param_1 < 0x132) {
    if (param_1 == 0x123) {
      uVar1 = 0x125;
    }
    else if (param_1 == 0x128) {
      uVar1 = 0x12a;
    }
    else if (param_1 == 0x12d) {
      uVar1 = 0x12f;
    }
  }
  else if (param_1 < 0x1e5) {
    if (param_1 == 0x132) {
      uVar1 = 0x134;
    }
    else if (param_1 == 0x1df) {
      uVar1 = 0x1e2;
    }
  }
  else if (param_1 == 0x1e5) {
    uVar1 = 0x1e8;
  }
  else if (param_1 == 0x1ea) {
    uVar1 = 0x1ed;
  }
  return uVar1;
}


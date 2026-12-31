// Agent::is_attack_ready_action(int const&) const  Linux 0x1085e90

/* Agent::is_attack_ready_action(int const&) const */

undefined8 __thiscall Agent::is_attack_ready_action(Agent *this,int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 != 0x104) {
    if (iVar1 < 0x105) {
      if (iVar1 != 0xe1) {
        if (iVar1 < 0xe2) {
          if (iVar1 != 0xd2) {
            if (iVar1 < 0xd3) {
              if ((iVar1 != 200) && (iVar1 != 0xcd)) {
                return 0;
              }
            }
            else if ((iVar1 != 0xd7) && (iVar1 != 0xdc)) {
              return 0;
            }
          }
        }
        else if (iVar1 != 0xf0) {
          if (iVar1 < 0xf1) {
            if ((iVar1 != 0xe6) && (iVar1 != 0xeb)) {
              return 0;
            }
          }
          else if (((iVar1 != 0xfa) && (iVar1 != 0xff)) && (iVar1 != 0xf5)) {
            return 0;
          }
        }
      }
    }
    else if (iVar1 != 0x122) {
      if (iVar1 < 0x123) {
        if (iVar1 != 0x113) {
          if (iVar1 < 0x114) {
            if ((iVar1 != 0x109) && (iVar1 != 0x10e)) {
              return 0;
            }
          }
          else if ((iVar1 != 0x118) && (iVar1 != 0x11d)) {
            return 0;
          }
        }
      }
      else if (iVar1 != 0x131) {
        if (iVar1 < 0x132) {
          if ((iVar1 != 0x127) && (iVar1 != 300)) {
            return 0;
          }
        }
        else if (((iVar1 != 0x1e4) && (iVar1 != 0x1e9)) && (iVar1 != 0x1de)) {
          return 0;
        }
      }
    }
  }
  return 1;
}


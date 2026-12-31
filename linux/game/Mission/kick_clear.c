// Mission::kick_clear(int) const  Linux 0xef4650

/* Mission::kick_clear(int) const */

bool __thiscall Mission::kick_clear(Mission *this,int param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  Agent *this_00;
  
  this_00 = (Agent *)((ulong)(param_1 & 0xf) * 0x94c0 +
                     *(long *)(*(long *)(this + 0x28) + (ulong)((uint)param_1 >> 4) * 8));
  iVar3 = Agent::get_weapon_item(this_00,0);
  if ((-1 < iVar3) &&
     ((bVar1 = *(byte *)((long)iVar3 * 0xd28 + item_kinds + 0xcb0), bVar1 - 8 < 3 ||
      (bVar1 - 0x10 < 2)))) {
    iVar3 = *(int *)(this_00 + 0x828);
    if (-1 < iVar3) {
      if (iVar3 == 0x105) {
        return false;
      }
      if (iVar3 < 0x106) {
        if (iVar3 == 0xe2) {
          return false;
        }
        if (iVar3 < 0xe3) {
          if (iVar3 == 0xd3) {
            return false;
          }
          if (iVar3 < 0xd4) {
            if (iVar3 == 0xc9) {
              return false;
            }
            if (iVar3 == 0xce) {
              return false;
            }
          }
          else {
            if (iVar3 == 0xd8) {
              return false;
            }
            if (iVar3 == 0xdd) {
              return false;
            }
          }
        }
        else {
          if (iVar3 == 0xf1) {
            return false;
          }
          if (iVar3 < 0xf2) {
            if (iVar3 == 0xe7) {
              return false;
            }
            if (iVar3 == 0xec) {
              return false;
            }
          }
          else {
            if (iVar3 == 0xfb) {
              return false;
            }
            if (iVar3 == 0x100) {
              return false;
            }
            if (iVar3 == 0xf6) {
              return false;
            }
          }
        }
      }
      else {
        if (iVar3 == 0x123) {
          return false;
        }
        if (iVar3 < 0x124) {
          if (iVar3 == 0x114) {
            return false;
          }
          if (iVar3 < 0x115) {
            if (iVar3 == 0x10a) {
              return false;
            }
            if (iVar3 == 0x10f) {
              return false;
            }
          }
          else {
            if (iVar3 == 0x119) {
              return false;
            }
            if (iVar3 == 0x11e) {
              return false;
            }
          }
        }
        else {
          if (iVar3 == 0x132) {
            return false;
          }
          if (iVar3 < 0x133) {
            if (iVar3 == 0x128) {
              return false;
            }
            if (iVar3 == 0x12d) {
              return false;
            }
          }
          else {
            if (iVar3 == 0x1e5) {
              return false;
            }
            if (iVar3 == 0x1ea) {
              return false;
            }
            if (iVar3 == 0x1df) {
              return false;
            }
          }
        }
      }
    }
    if (*(int *)(this_00 + 0x909c) != 0) {
      return false;
    }
  }
  bVar2 = false;
  if ((((*(uint *)(this_00 + 0x80c) & 0xfff) < 0x1e) &&
      ((*(uint *)(this_00 + 0x83c) & 0xfff) < 0x1e)) &&
     (0.0 < (float)((&rgl_cur_msec)[*(int *)(this_00 + 0x9310)] - *(long *)(this_00 + 0x9318)) /
            100000.0)) {
    lVar4 = Agent::get_weapon_item_ref(this_00,1);
    if (lVar4 == 0) {
      return true;
    }
    bVar2 = *(float *)(this_00 + 0x90d8) <= 0.2 && *(float *)(this_00 + 0x90d8) != 0.2;
  }
  return bVar2;
}


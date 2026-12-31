// Server_network::can_view_message(int const&, int const&)  Linux 0xea2e40

/* Server_network::can_view_message(int const&, int const&) */

bool __thiscall Server_network::can_view_message(Server_network *this,int *param_1,int *param_2)

{
  uint uVar1;
  bool bVar2;
  long lVar3;
  
  uVar1 = (&DAT_031272fc)[(long)*param_1 * 0x40f2];
  if (((((int)uVar1 < 0) || (*(int *)(cur_mission + 0xc) <= (int)uVar1)) ||
      (lVar3 = (ulong)(uVar1 & 0xf) * 0x94c0 +
               *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar1 >> 4) * 8),
      *(int *)(lVar3 + 8) == 0)) || (*(int *)(lVar3 + 0x34) != 1)) {
    lVar3 = (long)*param_2;
    bVar2 = false;
    if (((&DAT_03117f78)[lVar3 * 0x40f2] == 2) && ((&DAT_03127310)[lVar3 * 0x40f2] == 1)) {
      uVar1 = (&DAT_031272fc)[lVar3 * 0x40f2];
      bVar2 = true;
      if ((-1 < (int)uVar1) && ((int)uVar1 < *(int *)(cur_mission + 0xc))) {
        lVar3 = (ulong)(uVar1 & 0xf) * 0x94c0 +
                *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar1 >> 4) * 8);
        if (*(int *)(lVar3 + 8) == 0) {
          return bVar2;
        }
        return *(int *)(lVar3 + 0x34) != 1;
      }
    }
  }
  else {
    bVar2 = false;
    if ((&DAT_03117f78)[(long)*param_2 * 0x40f2] == 2) {
      return (&DAT_03127310)[(long)*param_2 * 0x40f2] == 1;
    }
  }
  return bVar2;
}


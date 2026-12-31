// Server_network::can_view_team_message(int const&, int const&)  Linux 0xea2680

/* Server_network::can_view_team_message(int const&, int const&) */

ulong __thiscall
Server_network::can_view_team_message(Server_network *this,int *param_1,int *param_2)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  
  lVar4 = (long)*param_1;
  uVar1 = (&DAT_031272fc)[lVar4 * 0x40f2];
  if (((((int)uVar1 < 0) || (*(int *)(cur_mission + 0xc) <= (int)uVar1)) ||
      (lVar2 = (ulong)(uVar1 & 0xf) * 0x94c0 +
               *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar1 >> 4) * 8),
      *(int *)(lVar2 + 8) == 0)) || (*(int *)(lVar2 + 0x34) != 1)) {
    lVar2 = (long)*param_2;
    uVar3 = 0;
    if ((((&DAT_03117f78)[lVar2 * 0x40f2] == 2) && ((&DAT_03127310)[lVar2 * 0x40f2] == 1)) &&
       (((&DAT_03127304)[lVar2 * 0x40f2] == (&DAT_03127304)[lVar4 * 0x40f2] &&
        (*(int *)(cur_mission + 0xc64c + (long)(int)(&DAT_03127304)[lVar2 * 0x40f2] * 0x44) == 1))))
    {
      uVar1 = (&DAT_031272fc)[lVar2 * 0x40f2];
      uVar3 = 1;
      if ((-1 < (int)uVar1) && ((int)uVar1 < *(int *)(cur_mission + 0xc))) {
        lVar4 = (ulong)(uVar1 & 0xf) * 0x94c0 +
                *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar1 >> 4) * 8);
        if (*(int *)(lVar4 + 8) == 0) {
          return uVar3;
        }
        return (ulong)(*(int *)(lVar4 + 0x34) != 1);
      }
    }
  }
  else {
    lVar2 = (long)*param_2;
    uVar3 = 0;
    if ((((&DAT_03117f78)[lVar2 * 0x40f2] == 2) && ((&DAT_03127310)[lVar2 * 0x40f2] == 1)) &&
       ((&DAT_03127304)[lVar2 * 0x40f2] == (&DAT_03127304)[lVar4 * 0x40f2])) {
      lVar4 = (long)(int)(&DAT_03127304)[lVar2 * 0x40f2] * 0x44;
      return CONCAT71((int7)((ulong)lVar4 >> 8),*(int *)(cur_mission + 0xc64c + lVar4) == 1);
    }
  }
  return uVar3;
}


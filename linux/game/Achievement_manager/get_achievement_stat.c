// Achievement_manager::get_achievement_stat(int, int)  Linux 0xfdc5f0

/* Achievement_manager::get_achievement_stat(int, int) */

ulong __thiscall
Achievement_manager::get_achievement_stat(Achievement_manager *this,int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  
  uVar4 = (ulong)(uint)param_1;
  uVar5 = 0xffffffff;
  if (this[0x3d50] == (Achievement_manager)0x0) goto LAB_00fdc67a;
  if ((param_1 == 0x1a) || (param_1 == 7)) {
    lVar6 = (long)param_1;
    uVar5 = 0xffffffff;
    if ((ulong)((*(long *)(this + lVar6 * 0xc0 + 0x128) - *(long *)(this + lVar6 * 0xc0 + 0x120) >>
                2) * 0x1e) <= (ulong)(long)param_2) goto LAB_00fdc67a;
LAB_00fdc6b8:
    if (((param_1 - 1U < 0x50) && (-1 < param_2)) &&
       (param_2 < *(int *)(this + lVar6 * 0xc0 + 0x11c) * 0x1e)) {
      iVar2 = *(int *)(*(long *)(this + lVar6 * 0xc0 + 0x120) + (long)(param_2 / 0x1e) * 4) >>
              ((char)param_2 + (char)(param_2 / 0x1e) * -0x1e & 0x1fU);
      uVar3 = -(iVar2 >> 0x1f);
      return (ulong)((iVar2 + uVar3 & 1) != uVar3);
    }
  }
  else {
    cVar1 = FUN_00fd58a0(param_1);
    param_1 = (int)uVar4;
    if (cVar1 == '\0') {
      lVar6 = (long)param_1;
      uVar7 = (ulong)param_2;
      if ((ulong)(*(long *)(this + lVar6 * 0xc0 + 0x128) - *(long *)(this + lVar6 * 0xc0 + 0x120) >>
                 2) <= uVar7) goto LAB_00fdc67a;
    }
    else {
      lVar6 = (long)param_1;
      uVar7 = (ulong)param_2;
      if ((ulong)((*(long *)(this + lVar6 * 0xc0 + 0x128) - *(long *)(this + lVar6 * 0xc0 + 0x120)
                  >> 2) * 0x1e) <= uVar7) goto LAB_00fdc67a;
      cVar1 = FUN_00fd58a0(uVar4 & 0xffffffff);
      if (cVar1 != '\0') goto LAB_00fdc6b8;
    }
    if (((param_1 - 1U < 0x50) && (-1 < param_2)) &&
       (param_2 < *(int *)(this + lVar6 * 0xc0 + 0x11c))) {
      uVar5 = (ulong)*(uint *)(*(long *)(this + lVar6 * 0xc0 + 0x120) + uVar7 * 4);
      goto LAB_00fdc67a;
    }
  }
  uVar5 = 0xffffffff;
LAB_00fdc67a:
  return uVar5 & 0xffffffff;
}


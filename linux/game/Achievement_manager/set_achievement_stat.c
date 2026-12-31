// Achievement_manager::set_achievement_stat(int, int, int)  Linux 0xfdc460

/* Achievement_manager::set_achievement_stat(int, int, int) */

ulong __thiscall
Achievement_manager::set_achievement_stat
          (Achievement_manager *this,int param_1,int param_2,int param_3)

{
  Achievement_manager AVar1;
  char cVar2;
  ulong uVar3;
  byte bVar4;
  ulong uVar5;
  int iVar6;
  long lVar7;
  char cVar8;
  
  uVar3 = (ulong)(uint)param_1;
  AVar1 = this[0x3d50];
  if (AVar1 == (Achievement_manager)0x0) {
    return 1;
  }
  cVar8 = param_1 == 0x1a || param_1 == 7;
  if (param_1 != 0x1a && param_1 != 7) {
    cVar2 = FUN_00fd58a0(param_1);
    iVar6 = (int)uVar3;
    if (cVar2 == '\0') {
      lVar7 = (long)iVar6;
      uVar5 = (ulong)param_2;
      if ((ulong)(*(long *)(this + lVar7 * 0xc0 + 0x128) - *(long *)(this + lVar7 * 0xc0 + 0x120) >>
                 2) <= uVar5) {
        return (ulong)(byte)AVar1;
      }
      if (rgl_config._208_4_ != 0) {
        return 0;
      }
      goto LAB_00fdc570;
    }
  }
  iVar6 = (int)uVar3;
  lVar7 = (long)iVar6;
  uVar5 = (ulong)param_2;
  if ((ulong)((*(long *)(this + lVar7 * 0xc0 + 0x128) - *(long *)(this + lVar7 * 0xc0 + 0x120) >> 2)
             * 0x1e) <= uVar5) {
    return (ulong)(byte)AVar1;
  }
  if (rgl_config._208_4_ != 0) {
    return 0;
  }
  if ((cVar8 != '\0') || (cVar8 = FUN_00fd58a0(uVar3 & 0xffffffff), cVar8 != '\0')) {
    if (((byte)~(byte)((uint)param_2 >> 0x18) >> 7 & iVar6 - 1U < 0x50) == 0) {
      return 0;
    }
    if (param_2 < *(int *)(this + lVar7 * 0xc0 + 0x11c) * 0x1e) {
      uVar3 = set_achievement_stat_of_bool_array(this,iVar6,param_2,param_3);
      return uVar3;
    }
    return 0;
  }
LAB_00fdc570:
  bVar4 = (byte)~(byte)((uint)param_2 >> 0x18) >> 7 & iVar6 - 1U < 0x50;
  if (bVar4 != 0) {
    lVar7 = lVar7 * 0xc0;
    if (*(int *)(this + lVar7 + 0x11c) <= param_2) {
      return 0;
    }
    *(int *)(*(long *)(this + lVar7 + 0x120) + uVar5 * 4) = param_3;
    this[lVar7 + 0x119] = (Achievement_manager)0x1;
    store_stats(this);
  }
  return (ulong)bVar4;
}


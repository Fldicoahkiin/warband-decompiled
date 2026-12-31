// Achievement_manager::set_achievement_stat_of_bool_array(int, int, int)  Linux 0xfdc3b0

/* Achievement_manager::set_achievement_stat_of_bool_array(int, int, int) */

undefined8 __thiscall
Achievement_manager::set_achievement_stat_of_bool_array
          (Achievement_manager *this,int param_1,int param_2,int param_3)

{
  uint *puVar1;
  byte bVar2;
  undefined8 uVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  
  iVar4 = param_2 % 0x1e;
  if (iVar4 < 0) {
    iVar4 = iVar4 + 0x1e;
  }
  lVar6 = (long)param_1 * 0xc0;
  puVar1 = (uint *)(*(long *)(this + lVar6 + 0x120) + (long)(param_2 / 0x1e) * 4);
  if (param_3 == 0) {
    bVar2 = (byte)iVar4 & 0x1f;
    *puVar1 = *puVar1 & 0x3fffffff & (-2 << bVar2 | 0xfffffffeU >> 0x20 - bVar2);
    this[lVar6 + 0x119] = (Achievement_manager)0x1;
    store_stats(this);
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
    uVar5 = *puVar1 | 1 << ((byte)iVar4 & 0x1f);
    if (-1 < (int)uVar5) {
      *puVar1 = uVar5;
      this[lVar6 + 0x119] = (Achievement_manager)0x1;
      store_stats(this);
      return 1;
    }
  }
  return uVar3;
}


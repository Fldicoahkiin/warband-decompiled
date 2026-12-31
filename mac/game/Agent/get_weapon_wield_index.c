// Agent::get_weapon_wield_index(int const&, bool const&) const  macOS 0x100a8698e

uint FUN_100a8698e(long param_1,int param_2,char param_3)

{
  ulong uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  long lVar6;
  
  uVar2 = 0xffffffff;
  if (-1 < param_2) {
    lVar4 = (long)param_2;
    lVar6 = (long)*(int *)(param_1 + 0x9a4 + lVar4 * 8);
    if (-1 < lVar6) {
      uVar1 = *(ulong *)(DAT_1028261e8 + 0xcb0 + lVar6 * 0xd28);
      uVar5 = (uint)uVar1 & 0xff;
      if (uVar5 == 7) {
        if (((param_3 == '\0') || (*(int *)(param_1 + 0xa10) == 0)) &&
           ((*(int *)(param_1 + 0x120) < 0 || ((uVar1 & 0x10000000) == 0)))) {
          uVar2 = -(uint)(*(short *)(param_1 + 0x9a8 + lVar4 * 8) == 0) | 1;
        }
      }
      else if ((*(int *)(param_1 + 0x120) < 0) || ((uVar1 & 0x10000000) == 0)) {
        if (uVar5 == 10) {
          lVar4 = param_1 + 0x9a4 + lVar4 * 8;
          iVar3 = FUN_1008db542(lVar4);
          uVar2 = 0xffffffff;
          if ((int)(uint)*(byte *)(lVar4 + 4) < iVar3) {
            uVar2 = 0;
          }
        }
        else {
          uVar2 = ((uint)uVar1 >> 0x16 & 1) - 1;
        }
      }
    }
  }
  return uVar2;
}


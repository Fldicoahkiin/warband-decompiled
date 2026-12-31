// Agent::get_weapon_item(int) const  macOS 0x100a6fa64

ulong FUN_100a6fa64(long param_1,int param_2)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  
  uVar1 = 0xffffffff;
  lVar3 = (long)*(int *)(param_1 + 0xa00 + (long)param_2 * 4);
  if (((lVar3 < 0) || (*(int *)(param_1 + 0x9a4 + lVar3 * 8) < 0)) ||
     ((param_2 != 0 && (*(int *)(param_1 + 0xa10) != 0)))) {
    uVar2 = 0;
  }
  else {
    uVar1 = *(ulong *)(param_1 + 0x9a4 + lVar3 * 8);
    uVar2 = uVar1 >> 0x20;
    if ((-1 < (int)uVar1) && (*(int *)(param_1 + 0xa14 + lVar3 * 4) != 0)) {
      uVar1 = uVar1 + (*(uint *)(DAT_1028261e8 + 0xcb0 + (long)(int)uVar1 * 0xd28) >> 0x1d & 1);
    }
  }
  return uVar1 & 0xffffffff | uVar2 << 0x20;
}


// Mission::get_equipment(int, int, int, int, int*, bool, bool&)  macOS 0x100946a12

ulong FUN_100946a12(int param_1,int param_2,uint param_3,int param_4,long param_5,undefined4 param_6
                   ,undefined1 *param_7)

{
  ulong uVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  int local_48 [3];
  undefined4 local_3c;
  ulong local_38;
  
  *param_7 = 0;
  lVar4 = (long)param_2;
  if (((&DAT_100b4fa40)[lVar4 * 2] & param_3) == 0) {
    if (((((param_3 & 0x200) == 0) || (((&DAT_100b4fa40)[lVar4 * 2] & 0x10) == 0)) ||
        (lVar3 = (long)*(int *)((long)param_1 * 0x1070 + *(long *)(DAT_1018450c0 + 0x141a8) + 0x1008
                               + lVar4 * 8), lVar3 < 0)) ||
       (-1 < *(int *)(DAT_1028261e8 + 0xcb0 + lVar3 * 0xd28))) {
      uVar1 = *(ulong *)(*(long *)(DAT_1018450c0 + 0x141a8) + (long)param_1 * 0x1070 + 0x1008 +
                        lVar4 * 8);
      *param_7 = 1;
      return uVar1;
    }
  }
  local_38 = 0xffffffff;
  if (0 < param_4) {
    lVar4 = 1;
    local_48[2] = param_2;
    local_3c = param_6;
    do {
      local_48[1] = 0;
      local_48[0] = *(int *)(param_5 + -4 + lVar4 * 4);
      if ((-1 < local_48[0]) &&
         (cVar2 = FUN_100946cae(*(long *)(DAT_1018450c0 + 0x141a8) + (long)param_1 * 0x1070,local_48
                                ,local_48 + 2), cVar2 != '\0')) {
        local_38 = (ulong)*(uint *)(param_5 + -4 + lVar4 * 4);
        FUN_1008db4a0(&local_38,0);
        if ((char)local_3c != '\0') {
          *(undefined4 *)(param_5 + -4 + lVar4 * 4) = 0xffffffff;
        }
      }
      if (param_4 <= lVar4) {
        return local_38;
      }
      lVar4 = lVar4 + 1;
    } while ((int)local_38 == -1);
  }
  return local_38;
}


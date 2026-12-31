// Party::count_members_in_stack(int, int) const  Linux 0xe6c230

/* Party::count_members_in_stack(int, int) const */

uint __thiscall Party::count_members_in_stack(Party *this,int param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  uint *puVar3;
  long lVar4;
  
  puVar3 = (uint *)((long)param_1 * 0x20 + *(long *)(this + 0x260));
  if ((((param_2 & 0x20U) != 0) && (puVar3[1] == *(uint *)(cur_game + 0x74c))) ||
     ((param_1 == 0 &&
      (((param_2 & 1U) != 0 &&
       ((*(byte *)((long)(int)puVar3[1] * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x268) & 0x10) !=
        0)))))) {
    return 0;
  }
  if ((param_2 & 2U) == 0) {
    if ((param_2 & 4U) == 0) goto LAB_00e6c370;
    lVar4 = (long)(int)puVar3[1] * 0x1070 + *(long *)(cur_game + 0x141a8);
    if ((*(byte *)(lVar4 + 0x268) & 0x10) != 0) {
      if (puVar3[1] == *(uint *)(cur_game + 0x74c)) {
        bVar1 = *(float *)(lVar4 + 0x2d8) <= (float)module_ini_options._208_4_ &&
                (float)module_ini_options._208_4_ != *(float *)(lVar4 + 0x2d8);
      }
      else {
        bVar1 = *(float *)(lVar4 + 0x2d8) <= (float)module_ini_options._204_4_ &&
                (float)module_ini_options._204_4_ != *(float *)(lVar4 + 0x2d8);
      }
      if (bVar1) {
        return param_2 & 2;
      }
      goto LAB_00e6c330;
    }
  }
  else {
    if ((*(byte *)((long)(int)puVar3[1] * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x268) & 0x10) !=
        0) {
      return 0;
    }
    if ((param_2 & 4U) == 0) {
LAB_00e6c370:
      if (((param_2 & 8U) != 0) &&
         ((*(byte *)((long)(int)puVar3[1] * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x268) & 0x10)
          == 0)) {
        return 0;
      }
      goto LAB_00e6c330;
    }
  }
  if ((param_2 & 8U) != 0) {
    return 0;
  }
LAB_00e6c330:
  if (((param_2 & 0x10U) != 0) && ((puVar3[2] & 1) != 0)) {
    return 0;
  }
  uVar2 = *puVar3;
  if (((param_2 & 0x100U) != 0) &&
     ((*(byte *)((long)(int)puVar3[1] * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x268) & 0x10) == 0
     )) {
    uVar2 = uVar2 - puVar3[4];
  }
  if ((int)uVar2 < 0) {
    uVar2 = 0;
  }
  return uVar2;
}


// Mission::store_last_key_press()  Linux 0xfe6b90

/* Mission::store_last_key_press() */

void __thiscall Mission::store_last_key_press(Mission *this)

{
  bool bVar1;
  
  if (((game_keys < 0) || ((&rgl_keys)[game_keys] == 0)) ||
     (*(int *)((long)&DAT_0449e6a0 + (long)game_keys * 4) != 0)) {
    if ((-1 < DAT_040f5504) && ((&rgl_keys)[DAT_040f5504] != 0)) {
      bVar1 = false;
      goto LAB_00fe6c62;
    }
  }
  else {
    if ((DAT_040f5504 < 0) || (bVar1 = true, (&rgl_keys)[DAT_040f5504] == 0)) goto LAB_00fe6c54;
LAB_00fe6c62:
    if (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5504 * 4) == 0) {
LAB_00fe6c54:
      *(undefined4 *)(this + 0x59d60) = 0;
      return;
    }
    if (bVar1) {
      *(undefined4 *)(this + 0x59d60) = 0;
      return;
    }
  }
  if (((DAT_040f5508 < 0) || ((&rgl_keys)[DAT_040f5508] == 0)) ||
     (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5508 * 4) != 0)) {
    if ((-1 < DAT_040f550c) && ((&rgl_keys)[DAT_040f550c] != 0)) {
      bVar1 = false;
      goto LAB_00fe6c0d;
    }
  }
  else {
    if ((DAT_040f550c < 0) || ((&rgl_keys)[DAT_040f550c] == 0)) goto LAB_00fe6c1a;
    bVar1 = true;
LAB_00fe6c0d:
    if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f550c * 4) == 0) || (bVar1)) {
LAB_00fe6c1a:
      *(undefined4 *)(this + 0x59d60) = 1;
      return;
    }
  }
  if (((DAT_040f5510 < 0) || ((&rgl_keys)[DAT_040f5510] == 0)) ||
     (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5510 * 4) != 0)) {
    if ((-1 < DAT_040f5514) && ((&rgl_keys)[DAT_040f5514] != 0)) {
      bVar1 = false;
      goto LAB_00fe6cc4;
    }
  }
  else {
    if ((DAT_040f5514 < 0) || (bVar1 = true, (&rgl_keys)[DAT_040f5514] == 0)) goto LAB_00fe6cd3;
LAB_00fe6cc4:
    if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5514 * 4) == 0) || (bVar1)) {
LAB_00fe6cd3:
      *(undefined4 *)(this + 0x59d60) = 2;
      return;
    }
  }
  if (((DAT_040f5518 < 0) || ((&rgl_keys)[DAT_040f5518] == 0)) ||
     (*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f5518 * 4) != 0)) {
    if (DAT_040f551c < 0) {
      return;
    }
    bVar1 = false;
    if ((&rgl_keys)[DAT_040f551c] == 0) {
      return;
    }
  }
  else {
    if ((DAT_040f551c < 0) || ((&rgl_keys)[DAT_040f551c] == 0)) goto LAB_00fe6d93;
    bVar1 = true;
  }
  if ((*(int *)((long)&DAT_0449e6a0 + (long)DAT_040f551c * 4) != 0) && (!bVar1)) {
    return;
  }
LAB_00fe6d93:
  *(undefined4 *)(this + 0x59d60) = 3;
  return;
}


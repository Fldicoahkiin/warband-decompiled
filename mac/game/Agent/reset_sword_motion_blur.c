// Agent::reset_sword_motion_blur()  macOS 0x1009ba336

void FUN_1009ba336(long param_1)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  
  if ((((DAT_102822d78 == '\x01') && (-1 < *(int *)(param_1 + 0xa00))) &&
      (lVar1 = *(long *)(param_1 + 0x8b8 + (long)*(int *)(param_1 + 0xa00) * 8), lVar1 != 0)) &&
     (lVar3 = (long)*(int *)(lVar1 + 0xc0), 0 < lVar3)) {
    puVar2 = (undefined8 *)(lVar1 + 0x48);
    do {
      lVar1 = *(long *)*puVar2;
      *(undefined1 *)(lVar1 + 0x174) = 0;
      *(undefined4 *)(lVar1 + 0x164) = 0xffffffff;
      if ((*(uint *)(*(long *)(lVar1 + 0x150) + 0xb0) & 0x700) == 0x700) {
        *(undefined1 *)(lVar1 + 0x3c9) = 0;
      }
      puVar2 = puVar2 + 3;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
  }
  return;
}


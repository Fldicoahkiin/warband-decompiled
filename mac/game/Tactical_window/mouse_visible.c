// Tactical_window::mouse_visible()  macOS 0x1009a85fe

undefined8 FUN_1009a85fe(long param_1)

{
  undefined8 uVar1;
  long lVar2;
  ulong uVar3;
  
  uVar1 = 1;
  if (*(int *)(DAT_1018450c0 + 0x19634) == 0) {
    lVar2 = *(long *)(param_1 + 0x160) - *(long *)(param_1 + 0x158);
    if (lVar2 != 0) {
      uVar3 = 0;
      do {
        if ((*(byte *)(*(long *)(*(long *)(param_1 + 0x158) + uVar3 * 8) + 0x1c) & 1) == 0) {
          return 1;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < (ulong)(lVar2 >> 3));
    }
    uVar1 = 0;
  }
  return uVar1;
}


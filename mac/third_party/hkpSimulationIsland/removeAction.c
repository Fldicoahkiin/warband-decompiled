// hkpSimulationIsland::removeAction(hkpAction*)  macOS 0x1007ba740

void FUN_1007ba740(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  
  lVar1 = 0;
  lVar2 = -1;
  if (0 < *(int *)(param_1 + 0x50)) {
    do {
      if (*(long *)(*(long *)(param_1 + 0x48) + lVar1 * 8) == param_2) {
        lVar2 = lVar1;
        break;
      }
      lVar1 = lVar1 + 1;
    } while ((int)lVar1 < *(int *)(param_1 + 0x50));
  }
  *(undefined8 *)(*(long *)(param_1 + 0x48) + lVar2 * 8) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(ushort *)(param_1 + 0x31) = *(ushort *)(param_1 + 0x31) & 0xffcc | 0x11;
  return;
}


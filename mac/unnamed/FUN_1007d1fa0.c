// FUN_1007d1fa0  macOS 0x1007d1fa0

void FUN_1007d1fa0(long param_1,long param_2)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  int iVar6;
  long local_40;
  long local_38;
  byte local_30;
  
  iVar6 = -1;
  if (0 < *(int *)(param_1 + 0x118)) {
    lVar3 = 0;
    do {
      if (*(long *)(*(long *)(param_1 + 0x110) + lVar3 * 8) == param_2) {
        iVar6 = (int)lVar3;
        break;
      }
      lVar3 = lVar3 + 1;
    } while ((int)lVar3 < *(int *)(param_1 + 0x118));
  }
  local_30 = (byte)((uint)iVar6 >> 0x1f) ^ 1;
  uVar5 = (ulong)*(int *)(param_1 + 0xd0);
  if (0 < (long)uVar5) {
    lVar3 = uVar5 * 8;
    local_40 = param_1;
    local_38 = param_2;
    do {
      lVar3 = lVar3 + -8;
      plVar1 = *(long **)(*(long *)(param_1 + 200) + lVar3);
      if (plVar1 != (long *)0x0) {
        (**(code **)(*plVar1 + 8))(plVar1,&local_40);
      }
      uVar4 = (int)uVar5 - 1;
      uVar5 = (ulong)uVar4;
    } while (0 < (int)uVar4);
  }
  if (-1 < iVar6) {
    iVar2 = *(int *)(param_1 + 0x118) + -1;
    *(int *)(param_1 + 0x118) = iVar2;
    if (iVar2 != iVar6) {
      *(undefined8 *)(*(long *)(param_1 + 0x110) + (long)iVar6 * 8) =
           *(undefined8 *)(*(long *)(param_1 + 0x110) + (long)iVar2 * 8);
    }
    *(undefined1 *)(param_1 + 0x120) = 1;
  }
  return;
}


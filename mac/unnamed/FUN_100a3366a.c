// FUN_100a3366a  macOS 0x100a3366a

void FUN_100a3366a(long param_1,undefined4 *param_2)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  
  iVar1 = *(int *)(param_1 + 0xc0);
  if (0 < (long)iVar1) {
    lVar5 = 0;
    do {
      plVar2 = *(long **)(param_1 + 0x50 + lVar5 * 0x18);
      for (plVar4 = *(long **)(param_1 + 0x48 + lVar5 * 0x18); plVar4 < plVar2; plVar4 = plVar4 + 1)
      {
        lVar3 = *plVar4;
        *(undefined4 *)(lVar3 + 0x164) = *param_2;
        if ((*(uint *)(*(long *)(lVar3 + 0x150) + 0xb0) & 0x700) == 0x700) {
          *(undefined1 *)(lVar3 + 0x3c9) = 0;
        }
      }
      lVar5 = lVar5 + 1;
    } while (lVar5 != iVar1);
  }
  return;
}


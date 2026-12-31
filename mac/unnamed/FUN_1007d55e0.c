// FUN_1007d55e0  macOS 0x1007d55e0

void FUN_1007d55e0(long param_1,long param_2,long param_3,int param_4,long *param_5)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  long *plVar4;
  uint uVar5;
  long lVar6;
  
  if (0 < param_4) {
    uVar1 = *(undefined4 *)(param_1 + 0x10);
    lVar6 = 0;
    do {
      iVar2 = *(int *)(param_3 + lVar6 * 4);
      uVar5 = iVar2 << ((byte)((uint)uVar1 >> 8) & 0x1f);
      plVar4 = (long *)(**(code **)(**(long **)(*(long *)(param_2 + 0x30) + 0x30 +
                                               (long)iVar2 * 0x50) + 0x80))();
      if (plVar4 == (long *)0x0) {
        (**(code **)(*param_5 + 0x10))(param_5,uVar5);
      }
      else {
        for (uVar3 = (**(code **)(*plVar4 + 0x18))(plVar4); uVar3 != 0xffffffff;
            uVar3 = (**(code **)(*plVar4 + 0x20))(plVar4,uVar3)) {
          (**(code **)(*param_5 + 0x10))(param_5,uVar3 | uVar5);
        }
      }
      lVar6 = lVar6 + 1;
    } while ((int)lVar6 != param_4);
  }
  return;
}


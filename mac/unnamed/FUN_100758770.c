// FUN_100758770  macOS 0x100758770

undefined8 FUN_100758770(long param_1,undefined8 param_2)

{
  long lVar1;
  long *plVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  
  if (0 < *(int *)(param_1 + 0x38)) {
    iVar5 = 0;
    lVar4 = 0xc;
    do {
      lVar1 = *(long *)(param_1 + 0x30);
      plVar2 = *(long **)(lVar1 + 0x24 + lVar4);
      uVar3 = (**(code **)(*plVar2 + 0x90))(plVar2,param_2,0x100);
      if (uVar3 == 0xffffffff) {
        return 0xffffffff;
      }
      *(uint *)(lVar1 + lVar4) =
           (uVar3 & 0x181ffff0) << 3 | *(uint *)(lVar1 + lVar4) & 0xc0fff87f | 0x3f000000;
      lVar4 = lVar4 + 0x50;
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_1 + 0x38));
  }
  return 0x90;
}


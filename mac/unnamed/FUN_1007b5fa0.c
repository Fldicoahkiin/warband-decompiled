// FUN_1007b5fa0  macOS 0x1007b5fa0

undefined4 FUN_1007b5fa0(long param_1,long param_2,long param_3)

{
  uint uVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  char cVar5;
  undefined4 uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  
  plVar2 = *(long **)(param_1 + 0x58);
  if ((plVar2 == (long *)0x0) ||
     (cVar5 = (**(code **)(*plVar2 + 0x30))(plVar2,param_2,param_3), cVar5 != '\0')) {
    uVar9 = 0;
    if (*(char *)(param_2 + 0x28) == '\x01') {
      uVar9 = *(char *)(param_2 + 0x20) + param_2;
    }
    uVar6 = 1;
    if (((*(char *)(param_3 + 0x28) == '\x01') && (uVar9 != 0)) &&
       (uVar7 = *(char *)(param_3 + 0x20) + param_3, uVar7 != 0)) {
      uVar8 = uVar7;
      if (uVar9 < uVar7) {
        uVar8 = uVar9;
        uVar9 = uVar7;
      }
      uVar1 = *(uint *)(param_1 + 0x54);
      if (0 < (int)uVar1) {
        for (uVar7 = (uVar8 * 0x10000000 + uVar9 >> 4) * 0x9e3779b1 & (ulong)uVar1;
            (uVar3 = *(ulong *)(*(long *)(param_1 + 0x48) + 8 + uVar7 * 0x18), uVar3 != 0 &&
            (uVar4 = *(ulong *)(*(long *)(param_1 + 0x48) + uVar7 * 0x18), uVar4 != 0));
            uVar7 = (ulong)((int)uVar7 + 1U & uVar1)) {
          if ((uVar4 == uVar8) && (uVar3 == uVar9)) goto LAB_1007b605c;
        }
      }
      uVar7 = (ulong)(int)(uVar1 + 1);
LAB_1007b605c:
      uVar6 = CONCAT31((int3)(uVar1 >> 8),(int)uVar1 < (int)uVar7);
    }
  }
  else {
    uVar6 = 0;
  }
  return uVar6;
}


// Selection_window::check(float)  macOS 0x1009f1b62

void FUN_1009f1b62(long param_1)

{
  long *plVar1;
  char cVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  
  iVar3 = *(int *)(param_1 + 0x19c);
  if (0 < iVar3) {
    uVar5 = 0xffffffff;
    uVar4 = 0;
    do {
      plVar1 = *(long **)(param_1 + 0x168 + uVar4 * 8);
      if (plVar1 != (long *)0x0) {
        cVar2 = (**(code **)(*plVar1 + 0xb8))(plVar1,0x10000);
        if (cVar2 != '\0') {
          uVar5 = uVar4 & 0xffffffff;
        }
        iVar3 = *(int *)(param_1 + 0x19c);
      }
      uVar4 = uVar4 + 1;
    } while ((long)uVar4 < (long)iVar3);
    if ((int)uVar5 != -1) {
      *(int *)(param_1 + 0x198) = (int)uVar5;
      FUN_10092978e();
      return;
    }
  }
  return;
}


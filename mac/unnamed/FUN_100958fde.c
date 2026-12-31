// FUN_100958fde  macOS 0x100958fde

void FUN_100958fde(long *param_1,long *param_2)

{
  long lVar1;
  ulong uVar2;
  size_t sVar3;
  long *plVar4;
  
  plVar4 = (long *)*param_1;
  lVar1 = param_1[1] - (long)plVar4;
  if (lVar1 != 0) {
    uVar2 = 0;
    do {
      if ((long *)*plVar4 == param_2) {
        sVar3 = param_1[1] - (long)(plVar4 + 1);
        lVar1 = (long)sVar3 >> 3;
        if (lVar1 != 0) {
          _memmove(plVar4,plVar4 + 1,sVar3);
        }
        param_1[1] = (long)(plVar4 + lVar1);
        if (param_2 == (long *)0x0) {
          return;
        }
                    /* WARNING: Could not recover jumptable at 0x00010095904a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*param_2 + 8))(param_2);
        return;
      }
      uVar2 = uVar2 + 1;
      plVar4 = plVar4 + 1;
    } while (uVar2 < (ulong)(lVar1 >> 3));
  }
  return;
}


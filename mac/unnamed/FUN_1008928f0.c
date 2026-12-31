// FUN_1008928f0  macOS 0x1008928f0

void FUN_1008928f0(long *param_1,undefined8 param_2)

{
  short sVar1;
  int iVar2;
  long lVar3;
  
  if (param_1[2] != 0) {
    iVar2 = (int)param_1[4];
    if (0 < iVar2) {
      lVar3 = 0;
      do {
        sVar1 = *(short *)(param_1[3] + lVar3 * 2);
        if (sVar1 != -1) {
          (**(code **)(*(long *)param_1[2] + 0x38))((long *)param_1[2],sVar1,param_2);
          iVar2 = (int)param_1[4];
        }
        lVar3 = lVar3 + 1;
      } while ((int)lVar3 < iVar2);
    }
    if (param_1 == (long *)0x0) {
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00010089294b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 8))(param_1);
  return;
}


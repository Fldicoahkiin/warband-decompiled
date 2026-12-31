// FUN_00589350  Windows 0x589350

void FUN_00589350(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  iVar2 = 0;
  if (0 < DAT_00dd7f78) {
    piVar3 = &DAT_00dd7d74;
    iVar1 = DAT_00dd7f74;
    do {
      iVar4 = 0;
      if (0 < iVar1) {
        piVar5 = piVar3;
        do {
          if ((int *)*piVar5 != (int *)0x0) {
            (**(code **)(*(int *)*piVar5 + 0x68))(param_1);
            iVar1 = DAT_00dd7f74;
          }
          iVar4 = iVar4 + 1;
          piVar5 = piVar5 + 8;
        } while (iVar4 < iVar1);
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < DAT_00dd7f78);
  }
  return;
}


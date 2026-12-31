// FUN_00756430  Windows 0x756430

void FUN_00756430(int param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  uVar2 = FUN_00655660(param_1,0);
  while( true ) {
    if ((uVar2 & 1) != 0) {
      return;
    }
    FUN_006555a0(param_1,uVar2 | 1);
    iVar3 = FUN_00648f40("hasVtable");
    uVar2 = (uint)*(ushort *)(iVar3 + 0x12);
    iVar3 = FUN_00648cc0();
    if (iVar3 != 0) {
      do {
        *(undefined4 *)(param_1 + uVar2) = 0;
        param_1 = FUN_00648cc0();
        iVar3 = FUN_00648cc0();
      } while (iVar3 != 0);
    }
    if (*(char *)(param_1 + uVar2) != '\0') {
      iVar3 = FUN_00648f40("numImplementedInterfaces");
      piVar1 = (int *)((uint)*(ushort *)(iVar3 + 0x12) + param_1);
      *piVar1 = *piVar1 + 1;
    }
    *(undefined4 *)(param_1 + uVar2) = 0;
    iVar5 = 0;
    iVar3 = FUN_00648ed0();
    if (0 < iVar3) {
      do {
        iVar3 = FUN_00648ee0(iVar5);
        if (*(int *)(iVar3 + 4) != 0) {
          uVar4 = FUN_00654000(param_2);
          FUN_00756430(uVar4);
        }
        iVar5 = iVar5 + 1;
        iVar3 = FUN_00648ed0();
      } while (iVar5 < iVar3);
    }
    iVar3 = FUN_00648cc0();
    if (iVar3 == 0) break;
    param_1 = FUN_00648cc0();
    uVar2 = FUN_00655660(param_1,0);
  }
  return;
}


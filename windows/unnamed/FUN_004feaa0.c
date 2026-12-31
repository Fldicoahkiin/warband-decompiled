// FUN_004feaa0  Windows 0x4feaa0

void __fastcall FUN_004feaa0(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int **ppiVar5;
  int *local_4;
  
  piVar4 = param_1 + 2;
  local_4 = param_1;
  if (param_1[2] == 0) {
    uVar3 = 0x72;
    if (DAT_00a6ed0d != '\0') {
      uVar3 = 0x6f;
    }
    local_4 = (int *)0x0;
    iVar2 = (**(code **)(*DAT_00a6ed00 + 0x5c))
                      (DAT_00a6ed00,param_1[3],param_1[4],1,0x200,uVar3,2,&local_4,0);
    if (iVar2 < 0) {
      DAT_0086196c = 0;
      *piVar4 = 0;
    }
    else {
      (**(code **)(*local_4 + 0x48))(local_4,0,piVar4);
    }
    if (local_4 != (int *)0x0) {
      (**(code **)(*local_4 + 8))(local_4);
    }
    if (*piVar4 == 0) {
      return;
    }
  }
  if (*param_1 != 0) {
    piVar1 = (int *)**(undefined4 **)(*(int *)(*param_1 + 0x150) + 0xcc);
    ppiVar5 = &local_4;
    (**(code **)(*piVar1 + 0x48))(piVar1,0,ppiVar5);
    piVar4 = (int *)*piVar4;
    (**(code **)(*DAT_00a6ed00 + 0x80))(DAT_00a6ed00,ppiVar5);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 8))(piVar4);
    }
  }
  return;
}


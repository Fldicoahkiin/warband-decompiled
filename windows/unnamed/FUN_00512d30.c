// FUN_00512d30  Windows 0x512d30

void __thiscall
FUN_00512d30(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 *param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int local_4;
  
  piVar5 = *(int **)(param_2 + 4);
  local_4 = param_1;
  if (piVar5 < *(int **)(param_2 + 8)) {
    do {
      if (param_3 == -1) {
        local_4 = FUN_0041c2b0();
        puVar6 = (undefined4 *)(*piVar5 + 0x218);
        puVar7 = (undefined4 *)(local_4 + 0x218);
        for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
        iVar2 = *(int *)(param_1 + 4);
        if (iVar2 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = *(int *)(param_1 + 0xc) - iVar2 >> 2;
        }
        piVar1 = *(int **)(param_1 + 8);
        if ((uint)((int)piVar1 - iVar2 >> 2) < uVar4) {
          *piVar1 = local_4;
          *(int **)(param_1 + 8) = piVar1 + 1;
        }
        else {
          FUN_00438900(piVar1,1,&local_4);
        }
      }
      else {
        iVar2 = FUN_00624936(0x378);
        if (iVar2 == 0) {
          local_4 = 0;
        }
        else {
          local_4 = FUN_0041c030();
        }
        iVar2 = local_4;
        FUN_00419c10(*(undefined4 *)(*piVar5 + 0x134));
        puVar6 = (undefined4 *)(*piVar5 + 0x218);
        puVar7 = (undefined4 *)(iVar2 + 0x218);
        for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
        iVar2 = *(int *)(param_1 + 4);
        if (iVar2 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = *(int *)(param_1 + 0xc) - iVar2 >> 2;
        }
        piVar1 = *(int **)(param_1 + 8);
        if ((uint)((int)piVar1 - iVar2 >> 2) < uVar4) {
          *piVar1 = local_4;
          *(int **)(param_1 + 8) = piVar1 + 1;
        }
        else {
          FUN_00438900(piVar1,1,&local_4);
        }
        FUN_0045dce0(*piVar5,param_4,param_3,*param_5,0);
      }
      piVar5 = piVar5 + 1;
    } while (piVar5 < *(int **)(param_2 + 8));
  }
  return;
}


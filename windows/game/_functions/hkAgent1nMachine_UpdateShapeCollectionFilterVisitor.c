// _hkAgent1nMachine_UpdateShapeCollectionFilterVisitor  Windows 0x6fc660

byte * FUN_006fc660(int *param_1,byte *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  code *pcVar2;
  char *pcVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 auStack_546 [6];
  int iStack_530;
  undefined1 local_529;
  int local_528;
  undefined1 auStack_4e8 [504];
  undefined1 auStack_2f0 [748];
  
  uVar1 = *(undefined4 *)(param_2 + 8);
  iVar9 = *(int *)(param_1[4] + 8);
  local_528 = iVar9 + 0xc;
  pcVar2 = (code *)param_1[3];
  pcVar3 = (char *)(**(code **)(*(int *)(iVar9 + 0xc) + 4))
                             (&local_529,param_1[4],*param_1,param_1[1]);
  if (*pcVar3 == '\0') {
    (**(code **)((uint)param_2[1] * 0x50 + 0x16b4 + *(int *)param_1[4]))
              (param_2,param_3,param_1[5],param_1[6],*(int *)param_1[4]);
    return param_2;
  }
  if (*(int *)((uint)param_2[1] * 0x50 + 0x16c8 + *(int *)param_1[4]) != 0) {
    (**(code **)(*(int *)param_1[3] + 0x14))(uVar1,auStack_4e8);
    puVar6 = (undefined1 *)*param_1;
    puVar4 = auStack_546 + 6;
    if ((*param_2 & 8) != 0) {
      puVar4 = (undefined1 *)
               FUN_00719070((int *)(auStack_546 + 6),&iStack_530,(int)auStack_2f0,4,auStack_546 + -3
                           );
    }
    if (((*param_2 & 7) == 3) || ((*param_2 & 7) == 5)) {
      iVar9 = param_1[6];
      iVar8 = param_1[5];
      iVar7 = param_1[4];
      puVar5 = puVar4;
    }
    else {
      iVar9 = param_1[6];
      iVar8 = param_1[5];
      iVar7 = param_1[4];
      puVar5 = puVar6;
      puVar6 = puVar4;
    }
    (*pcVar2)(param_2,param_3,puVar5,puVar6,iVar7,iVar8,iVar9);
  }
  return param_2 + param_2[3];
}


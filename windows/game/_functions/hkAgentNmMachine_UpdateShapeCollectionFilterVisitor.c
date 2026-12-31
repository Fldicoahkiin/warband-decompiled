// _hkAgentNmMachine_UpdateShapeCollectionFilterVisitor  Windows 0x6fc7d0

byte * FUN_006fc7d0(int *param_1,byte *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  int *piVar5;
  undefined1 auStack_a6e [6];
  int iStack_a68;
  int iStack_a64;
  int iStack_a60;
  int iStack_a5c;
  int iStack_a58;
  undefined4 uStack_a54;
  undefined4 uStack_a44;
  undefined4 *local_a40;
  undefined4 *local_a3c;
  undefined4 uStack_a34;
  undefined4 local_a14;
  int aiStack_a00 [18];
  undefined1 auStack_9b8 [504];
  undefined1 auStack_7c0 [720];
  undefined1 auStack_4f0 [496];
  undefined1 auStack_300 [764];
  
  iVar1 = param_1[4];
  uStack_a54 = *(undefined4 *)(param_2 + 8);
  iVar2 = *(int *)(param_2 + 4);
  iStack_a5c = param_1[3];
  iStack_a60 = param_1[2];
  iStack_a64 = param_1[1];
  iStack_a68 = *param_1;
  local_a40 = (undefined4 *)(*(int *)(iVar1 + 8) + 0xc);
  local_a3c = (undefined4 *)*local_a40;
  iStack_a58 = iVar2;
  local_a14 = uStack_a54;
  pcVar3 = (char *)(*(code *)*local_a3c)();
  if (*pcVar3 == '\0') {
    (**(code **)((uint)param_2[1] * 0x50 + 0x16b4 + *(int *)param_1[4]))
              (param_2,param_3,param_1[5],param_1[6],*(int *)param_1[4]);
    return param_2;
  }
  iStack_a60 = *(int *)((uint)param_2[1] * 0x50 + 0x16c8 + *(int *)param_1[4]);
  if (iStack_a60 != 0) {
    iStack_a64 = (**(code **)(*(int *)param_1[3] + 0x14))(uStack_a34,auStack_4f0);
    iStack_a68 = (**(code **)(*(int *)param_1[2] + 0x14))(iVar2,auStack_9b8);
    uStack_a54 = uStack_a44;
    iStack_a5c = *param_1;
    iStack_a60 = *(undefined4 *)(iStack_a5c + 8);
    piVar4 = &iStack_a58;
    piVar5 = &iStack_a68;
    iStack_a64 = iVar2;
    iStack_a58 = iVar1;
    if ((*param_2 & 8) != 0) {
      piVar4 = (int *)FUN_00719070(piVar4,aiStack_a00,(int)auStack_7c0,4,auStack_a6e + -3);
      piVar5 = (int *)FUN_00719070(&iStack_a68,(int *)&local_a40,(int)auStack_300,4,auStack_a6e + -3
                                  );
    }
    if (((*param_2 & 7) != 3) && ((*param_2 & 7) != 5)) {
      (*(code *)((int)&uStack_a44 + 3))
                (param_2,param_3,piVar5,piVar4,param_1[4],param_1[5],param_1[6]);
      return param_2 + param_2[3];
    }
    (*(code *)((int)&uStack_a44 + 3))
              (param_2,param_3,piVar4,piVar5,param_1[4],param_1[5],param_1[6]);
  }
  return param_2 + param_2[3];
}


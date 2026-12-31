// hkpPhantomAgent::createPhantomAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*)  Windows 0x699f40

int FUN_00699f40(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  
  TlsGetValue(DAT_02dad240);
  iVar6 = FUN_00645ab0(0x24,0x20);
  *(undefined2 *)(iVar6 + 4) = 0x24;
  iVar6 = FUN_00699ed0(param_1,param_2,param_4);
  if (*(int *)(iVar6 + 0x1c) == 0x1d) {
    piVar1 = (int *)*param_1;
    puVar3 = (undefined4 *)param_2[3];
    puVar4 = param_2;
    while (puVar5 = puVar3, puVar5 != (undefined4 *)0x0) {
      puVar4 = puVar5;
      puVar3 = (undefined4 *)puVar5[3];
    }
    puVar5 = (undefined4 *)param_1[3];
    puVar3 = param_1;
    while (puVar2 = puVar5, puVar2 != (undefined4 *)0x0) {
      puVar3 = puVar2;
      puVar5 = (undefined4 *)puVar2[3];
    }
    (**(code **)(*piVar1 + 0x2c))(puVar3,puVar4,param_3);
    *(int **)(iVar6 + 0x14) = piVar1;
  }
  if (*(int *)(iVar6 + 0x20) == 0x1d) {
    piVar1 = (int *)*param_2;
    puVar4 = (undefined4 *)param_1[3];
    while (puVar3 = puVar4, puVar3 != (undefined4 *)0x0) {
      param_1 = puVar3;
      puVar4 = (undefined4 *)puVar3[3];
    }
    if ((undefined4 *)param_2[3] != (undefined4 *)0x0) {
      puVar4 = (undefined4 *)param_2[3];
      do {
        param_2 = puVar4;
        puVar4 = (undefined4 *)param_2[3];
      } while ((undefined4 *)param_2[3] != (undefined4 *)0x0);
    }
    (**(code **)(*piVar1 + 0x2c))(param_2,param_1,param_3);
    *(int **)(iVar6 + 0x18) = piVar1;
  }
  return iVar6;
}


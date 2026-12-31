// hkpPhantomAgent::createPhantomAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*)  Windows 0x699f40

int FUN_00699f40(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  LPVOID this;
  void *this_00;
  int iVar6;
  
  this = TlsGetValue(DAT_02dad240);
  this_00 = (void *)FUN_00645ab0(this,0x24,0x20);
  *(undefined2 *)((int)this_00 + 4) = 0x24;
  iVar6 = FUN_00699ed0(this_00,param_1,param_2,param_4);
  if (*(int *)(iVar6 + 0x1c) == 0x1d) {
    piVar1 = (int *)*param_1;
    piVar3 = (int *)param_2[3];
    piVar4 = param_2;
    while (piVar5 = piVar3, piVar5 != (int *)0x0) {
      piVar4 = piVar5;
      piVar3 = (int *)piVar5[3];
    }
    piVar5 = (int *)param_1[3];
    piVar3 = param_1;
    while (piVar2 = piVar5, piVar2 != (int *)0x0) {
      piVar3 = piVar2;
      piVar5 = (int *)piVar2[3];
    }
    (**(code **)(*piVar1 + 0x2c))(piVar3,piVar4,param_3);
    *(int **)(iVar6 + 0x14) = piVar1;
  }
  if (*(int *)(iVar6 + 0x20) == 0x1d) {
    piVar1 = (int *)*param_2;
    piVar4 = (int *)param_1[3];
    while (piVar3 = piVar4, piVar3 != (int *)0x0) {
      param_1 = piVar3;
      piVar4 = (int *)piVar3[3];
    }
    if ((int *)param_2[3] != (int *)0x0) {
      piVar4 = (int *)param_2[3];
      do {
        param_2 = piVar4;
        piVar4 = (int *)param_2[3];
      } while ((int *)param_2[3] != (int *)0x0);
    }
    (**(code **)(*piVar1 + 0x2c))(param_2,param_1,param_3);
    *(int **)(iVar6 + 0x18) = piVar1;
  }
  return iVar6;
}


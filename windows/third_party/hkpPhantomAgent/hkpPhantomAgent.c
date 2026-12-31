// hkpPhantomAgent::hkpPhantomAgent(hkpCdBody const&, hkpCdBody const&, hkpContactMgr*)  Windows 0x699ed0

void __thiscall FUN_00699ed0(undefined4 *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[2] = param_4;
  *param_1 = hkpPhantomAgent::vftable;
  piVar3 = (int *)param_2[3];
  piVar2 = param_2;
  while (piVar1 = piVar3, piVar1 != (int *)0x0) {
    piVar2 = piVar1;
    piVar3 = (int *)piVar1[3];
  }
  param_1[3] = piVar2;
  piVar3 = (int *)param_3[3];
  piVar2 = param_3;
  while (piVar1 = piVar3, piVar1 != (int *)0x0) {
    piVar2 = piVar1;
    piVar3 = (int *)piVar1[3];
  }
  param_1[4] = piVar2;
  param_1[7] = *(undefined4 *)(*param_2 + 0xc);
  param_1[8] = *(undefined4 *)(*param_3 + 0xc);
  return;
}


// hkpGskBaseAgent::hkpGskBaseAgent(hkpCdBody const&, hkpCdBody const&, hkpContactMgr*)  Windows 0x69fb00

undefined4 * __thiscall
FUN_0069fb00(undefined4 *param_1,undefined4 *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined1 local_50 [76];
  
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[2] = param_4;
  *param_1 = hkpGskBaseAgent::vftable;
  iVar1 = *param_3;
  uVar2 = *param_2;
  FUN_006450c0(param_2[2],param_3[2]);
  if (*(int *)(iVar1 + 0xc) == 3) {
    FUN_007053e0(uVar2,iVar1,local_50);
  }
  else {
    FUN_007051b0(uVar2,iVar1,local_50);
  }
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0xbf800000;
  param_1[6] = 0xbf800000;
  puVar5 = (undefined4 *)param_2[3];
  while (puVar3 = puVar5, puVar3 != (undefined4 *)0x0) {
    param_2 = puVar3;
    puVar5 = (undefined4 *)puVar3[3];
  }
  piVar6 = (int *)param_3[3];
  while (piVar4 = piVar6, piVar4 != (int *)0x0) {
    param_3 = piVar4;
    piVar6 = (int *)piVar4[3];
  }
  if ((float)param_3[0x13] <= (float)param_2[0x13]) {
    param_1[7] = param_3[0x13];
    return param_1;
  }
  param_1[7] = param_2[0x13];
  return param_1;
}


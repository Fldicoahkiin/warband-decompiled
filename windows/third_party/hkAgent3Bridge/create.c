// hkAgent3Bridge::create(hkpAgent3Input const&, hkpAgentEntry*, void*)  Windows 0x69f930

undefined4 * FUN_0069f930(undefined4 *param_1,byte *param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  *param_2 = *param_2 & 8 | 6;
  piVar1 = (int *)param_1[3];
  iVar2 = *piVar1;
  iVar4 = iVar2 + 0x5a0;
  if (piVar1[4] == 0) {
    iVar4 = iVar2 + 0x1a0;
  }
  uVar3 = (**(code **)(iVar2 + 0x9a0 +
                      (uint)*(byte *)(*(int *)(*(int *)*param_1 + 0xc) * 0x20 + iVar4 +
                                     *(int *)(*(int *)param_1[1] + 0xc)) * 0x14))
                    ((int *)*param_1,(int *)param_1[1],piVar1,param_1[4]);
  *param_3 = uVar3;
  param_2[2] = 0xff;
  return param_3 + 4;
}


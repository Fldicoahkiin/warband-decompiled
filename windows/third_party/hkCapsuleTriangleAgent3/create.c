// hkCapsuleTriangleAgent3::create(hkpAgent3Input const&, hkpAgentEntry*, void*)  Windows 0x6f3c80

undefined2 * FUN_006f3c80(int param_1,int param_2,undefined2 *param_3)

{
  int iVar1;
  
  iVar1 = **(int **)(param_1 + 4);
  *(undefined1 *)(param_2 + 2) = 0;
  param_3[1] = 0xffff;
  *param_3 = 0xffff;
  param_3[2] = 0xffff;
  FUN_0070b860(iVar1 + 0x20,param_3 + 4);
  return param_3 + 0x10;
}


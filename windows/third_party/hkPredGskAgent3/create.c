// hkPredGskAgent3::create(hkpAgent3Input const&, hkpAgentEntry*, void*)  Windows 0x6f5ad0

int FUN_006f5ad0(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *(int *)param_1[1];
  if (*(int *)(iVar1 + 0xc) == 3) {
    FUN_007053e0(*(undefined4 *)*param_1,iVar1,param_1 + 8);
  }
  else {
    FUN_007051b0(*(undefined4 *)*param_1,iVar1,param_1 + 8);
  }
  *(undefined1 *)(param_2 + 2) = 0;
  *(byte *)(param_3 + 0xb) = *(byte *)(param_3 + 0xb) & 0xef;
  *(undefined4 *)(param_3 + 0xc) = 0;
  return (((uint)*(byte *)(param_3 + 0xd) + (uint)*(byte *)(param_3 + 0xe) * 4 +
          (uint)*(byte *)(param_3 + 0xc)) * 2 + 0x1f & 0xfffffff0) + param_3;
}


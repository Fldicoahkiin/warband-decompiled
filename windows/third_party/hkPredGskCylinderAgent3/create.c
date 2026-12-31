// hkPredGskCylinderAgent3::create(hkpAgent3Input const&, hkpAgentEntry*, void*)  Windows 0x6f4c50

void FUN_006f4c50(undefined4 *param_1,undefined4 param_2,int param_3)

{
  FUN_006f5ad0(param_1,param_2,param_3);
  *(byte *)(param_3 + 0xb) = *(byte *)(param_3 + 0xb) & 0xf0;
  if (*(int *)(*(int *)*param_1 + 0xc) == 2) {
    *(byte *)(param_3 + 0xb) = *(byte *)(param_3 + 0xb) | 5;
  }
  if (*(int *)(*(int *)param_1[1] + 0xc) == 2) {
    *(byte *)(param_3 + 0xb) = *(byte *)(param_3 + 0xb) | 10;
  }
  return;
}


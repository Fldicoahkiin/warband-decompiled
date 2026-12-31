// rglString::push_back(void const*, unsigned int)  Windows 0x4534f0

void __thiscall FUN_004534f0(int param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc) + param_3;
  FUN_00452cd0(iVar1);
  _memcpy((void *)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 4)),param_2,param_3);
  *(int *)(param_1 + 0xc) = iVar1;
  *(undefined1 *)(iVar1 + *(int *)(param_1 + 4)) = 0;
  return;
}


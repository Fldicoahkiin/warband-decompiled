// rglString::buffer_p() const  Windows 0x453b70

void __thiscall FUN_00453b70(int param_1,int *param_2,size_t *param_3)

{
  size_t _Size;
  int iVar1;
  
  iVar1 = *param_3 + *(int *)(param_1 + 0xc);
  FUN_00452cd0(iVar1);
  _Size = *param_3;
  _memcpy((void *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 0xc)),(void *)(param_2[1] + *param_2),
          _Size);
  *param_2 = *param_2 + _Size;
  *(int *)(param_1 + 0xc) = iVar1;
  *(undefined1 *)(iVar1 + *(int *)(param_1 + 4)) = 0;
  return;
}


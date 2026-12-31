// Network_buffer::read_uint16(int const&, int const&)  Windows 0x46df40

int __thiscall FUN_0046df40(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  undefined2 extraout_var;
  int local_4;
  
  piVar1 = param_2;
  iVar2 = 0;
  local_4 = 0;
  if (*param_2 + *(int *)(param_1 + 0x5f0) <= *(int *)(param_1 + 0x5ec)) {
    param_2 = (int *)0x0;
    FUN_0046d880(*(undefined4 *)(param_1 + 0x5e8),param_1 + 0x5f0,&local_4,piVar1,&param_2);
    if (*param_3 != 0) {
      return local_4 + *param_3;
    }
    iVar2 = CONCAT22(extraout_var,(undefined2)local_4);
  }
  return iVar2;
}


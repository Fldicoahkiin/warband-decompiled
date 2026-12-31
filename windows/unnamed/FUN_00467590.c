// FUN_00467590  Windows 0x467590

int * __thiscall FUN_00467590(int *param_1,int *param_2)

{
  int iVar1;
  
  if ((*param_1 == 0) || (iVar1 = *(int *)(*param_1 + 0x18), iVar1 == 0)) {
    *param_2 = 0;
    return param_2;
  }
  *param_2 = iVar1;
  return param_2;
}


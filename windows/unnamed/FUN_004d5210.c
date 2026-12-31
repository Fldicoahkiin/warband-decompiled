// FUN_004d5210  Windows 0x4d5210

uint * __thiscall FUN_004d5210(void *this,uint *param_1,int *param_2,float *param_3)

{
  int *piVar1;
  int *piVar2;
  uint local_8;
  uint local_4;
  
  FUN_004a5330(this,&local_8,param_3);
  piVar1 = (int *)(*(int *)(*(int *)((int)this + 0x1c) + local_8 * 4) + local_4 * 4);
  if (*(int *)((int)this + 0x38) == 0) {
    FUN_004c4560();
  }
  piVar2 = *(int **)((int)this + 0x38);
  *(int *)((int)this + 0x38) = *piVar2;
  *piVar2 = *piVar1;
  piVar2[1] = *param_2;
  *piVar1 = (int)piVar2;
  param_1[1] = local_4;
  *param_1 = local_8;
  param_1[2] = (uint)piVar2;
  return param_1;
}


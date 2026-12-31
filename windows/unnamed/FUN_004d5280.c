// FUN_004d5280  Windows 0x4d5280

undefined4 __thiscall FUN_004d5280(void *param_1,int *param_2,float *param_3,uint *param_4)

{
  int *piVar1;
  int *piVar2;
  undefined1 uVar3;
  uint local_8;
  uint local_4;
  
  FUN_004a5330(param_1,&local_8,param_3);
  if ((*param_4 == local_8) && (param_4[1] == local_4)) {
    return CONCAT31((int3)(*param_4 >> 8),1);
  }
  uVar3 = FUN_00474910(param_4[2],(int)param_1 + 0x28);
  *param_4 = local_8;
  param_4[1] = local_4;
  piVar1 = (int *)(*(int *)(*(int *)((int)param_1 + 0x1c) + local_8 * 4) + local_4 * 4);
  if (*(int *)((int)param_1 + 0x38) == 0) {
    FUN_004c4560();
  }
  piVar2 = *(int **)((int)param_1 + 0x38);
  *(int *)((int)param_1 + 0x38) = *piVar2;
  *piVar2 = *piVar1;
  piVar2[1] = *param_2;
  *piVar1 = (int)piVar2;
  param_4[2] = (uint)piVar2;
  return CONCAT31((int3)((uint)piVar2 >> 8),uVar3);
}


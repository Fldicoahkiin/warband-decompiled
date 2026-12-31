// FUN_005880e0  Windows 0x5880e0

void __thiscall FUN_005880e0(int param_1,float param_2)

{
  int iVar1;
  float fVar2;
  float local_4;
  
  iVar1 = *(int *)((int)param_2 + 0x378);
  fVar2 = (*(float *)(param_1 + 0x1ac) - *(float *)(param_1 + 0x1628)) -
          (*(float *)(param_1 + 0x162c) + *(float *)(param_1 + 0x162c));
  param_2 = *(float *)(param_1 + 0x15cc + iVar1 * 4) * fVar2;
  local_4 = fVar2 * *(float *)(param_1 + 0x15d0 + iVar1 * 4) - param_2;
  FUN_00587f90(param_1 + 0x1580 + iVar1 * 4,&param_2,&local_4);
  return;
}


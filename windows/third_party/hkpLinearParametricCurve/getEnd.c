// hkpLinearParametricCurve::getEnd() const  Windows 0x6bea10

float10 __thiscall FUN_006bea10(int param_1,float param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int local_8;
  
  local_8 = FUN_00756820(param_2);
  iVar3 = *(int *)(param_1 + 0x24) + -1;
  if (local_8 < iVar3) {
    if (local_8 < 0) {
      local_8 = 0;
    }
    iVar2 = local_8 * 4;
    fVar1 = *(float *)(*(int *)(param_1 + 0x2c) + 4 + iVar2) -
            *(float *)(*(int *)(param_1 + 0x2c) + iVar2);
  }
  else {
    iVar2 = iVar3 * 4;
    fVar1 = *(float *)(*(int *)(param_1 + 0x2c) + iVar2) -
            *(float *)(*(int *)(param_1 + 0x2c) + iVar2 + -4);
    local_8 = iVar3;
  }
  return (float10)((param_2 - (float)local_8) * fVar1 + *(float *)(*(int *)(param_1 + 0x2c) + iVar2)
                  );
}


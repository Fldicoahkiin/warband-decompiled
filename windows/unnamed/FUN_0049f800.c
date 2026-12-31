// FUN_0049f800  Windows 0x49f800

void __thiscall FUN_0049f800(int param_1,float *param_2)

{
  float fVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x1e9) == '\0') {
    iVar2 = FUN_0041eec0();
  }
  else {
    iVar2 = param_1 + 0x20c;
  }
  if (0 < *(int *)(iVar2 + 8)) {
    fVar1 = (float)*(int *)(*(int *)(iVar2 + 4) + -4 + *(int *)(iVar2 + 8) * 4);
    if (*param_2 <= fVar1) {
      fVar1 = *param_2;
    }
    *(float *)(param_1 + 0x208) = fVar1;
  }
  return;
}


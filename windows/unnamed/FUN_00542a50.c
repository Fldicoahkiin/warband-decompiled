// FUN_00542a50  Windows 0x542a50

void __thiscall FUN_00542a50(int param_1,int param_2,int param_3)

{
  float fVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x270 + param_2 * 4);
  if (param_3 < 0) {
    param_3 = 0;
  }
  else if (100 < param_3) {
    param_3 = 100;
  }
  *(int *)(param_1 + 0x270 + param_2 * 4) = param_3;
  if ((iVar2 < param_3) && (param_2 == 1)) {
    *(float *)(param_1 + 0x2b8) = *(float *)(param_1 + 0x2b8) + 0.0;
  }
  fVar1 = *(float *)(param_1 + 0x2b8);
  iVar2 = *(int *)(param_1 + 0x270);
  iVar3 = FUN_0048b460(0x24);
  if ((float)(iVar2 + 0x23 + iVar3 * 2) < fVar1) {
    iVar3 = FUN_0048b460(0x24);
    *(float *)(param_1 + 0x2b8) = (float)(iVar2 + 0x23 + iVar3 * 2);
  }
  return;
}


// FUN_00754ee0  Windows 0x754ee0

float10 __thiscall FUN_00754ee0(int *param_1,int param_2,undefined4 param_3)

{
  float fVar1;
  int iVar2;
  float unaff_EBP;
  int iVar3;
  int iVar4;
  float10 fVar5;
  
  iVar4 = (int)*(char *)(*(int *)(param_2 + 0x1c) + 0x20);
  iVar2 = 0;
  if (3 < iVar4) {
    iVar3 = (iVar4 - 4U >> 2) + 1;
    iVar2 = iVar3 * 4;
    do {
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  if (iVar2 < iVar4) {
    iVar4 = iVar4 - iVar2;
    do {
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  fVar5 = (float10)(**(code **)(*param_1 + 0x20))(param_2,param_3);
  fVar1 = (float)(fVar5 * (float10)unaff_EBP);
  if (fVar1 < 0.0) {
    fVar1 = 0.0;
  }
  return (float10)fVar1;
}


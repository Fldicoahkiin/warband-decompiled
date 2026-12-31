// FUN_00432920  Windows 0x432920

void __thiscall FUN_00432920(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = *(int *)(param_1 + 0x340);
  iVar3 = -1;
  if (0 < iVar1) {
    piVar4 = (int *)(param_1 + 0x2f0);
    iVar2 = 0;
    do {
      iVar3 = iVar2;
      if ((*piVar4 != -1) && (*(int *)(param_2 + *piVar4 * 4) != 0)) {
        FUN_00455990(iVar3,*param_3);
      }
      FUN_00432720(iVar3,piVar4[1]);
      FUN_004327b0(&DAT_00a6ec00,iVar3,piVar4[2]);
      piVar4 = piVar4 + 5;
      iVar2 = iVar3 + 1;
    } while (iVar3 + 1 < iVar1);
  }
  FUN_00432720(iVar3 + 1,1);
  FUN_004327b0(&DAT_00a6ec00,iVar3 + 1,1);
  return;
}


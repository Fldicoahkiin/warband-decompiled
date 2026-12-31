// FUN_0072c530  Windows 0x72c530

void FUN_0072c530(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *unaff_EDI;
  
  iVar3 = 0;
  if (0 < param_1[1]) {
    do {
      if (unaff_EDI[1] == (unaff_EDI[2] & 0x3fffffffU)) {
        FUN_00645410();
      }
      piVar2 = (int *)(*unaff_EDI + unaff_EDI[1] * 8);
      unaff_EDI[1] = unaff_EDI[1] + 1;
      piVar2[1] = *(int *)(*param_1 + 4 + iVar3 * 8);
      iVar1 = iVar3 * 8;
      iVar3 = iVar3 + 1;
      *piVar2 = *(int *)(*param_1 + iVar1) + param_2;
    } while (iVar3 < param_1[1]);
  }
  return;
}


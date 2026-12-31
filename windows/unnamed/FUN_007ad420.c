// FUN_007ad420  Windows 0x7ad420

void FUN_007ad420(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int local_8;
  
  iVar5 = *(int *)(param_1 + 0x30);
  if (0 < iVar5 + -1) {
    local_8 = 1;
    piVar7 = (int *)(param_1 + 4);
    do {
      iVar8 = local_8;
      piVar4 = piVar7;
      if (local_8 < iVar5) {
        do {
          piVar6 = piVar4 + 3;
          iVar5 = *piVar6;
          iVar1 = *piVar7;
          if ((*(int *)(iVar5 + 0x30) <= *(int *)(iVar1 + 0x30)) &&
             ((*(int *)(iVar1 + 0x30) != *(int *)(iVar5 + 0x30) ||
              (*(float *)(iVar5 + 0x10) * *(float *)(iVar5 + 0x10) +
               *(float *)(iVar5 + 0x14) * *(float *)(iVar5 + 0x14) +
               *(float *)(iVar5 + 0x18) * *(float *)(iVar5 + 0x18) <=
               *(float *)(iVar1 + 0x10) * *(float *)(iVar1 + 0x10) +
               *(float *)(iVar1 + 0x14) * *(float *)(iVar1 + 0x14) +
               *(float *)(iVar1 + 0x18) * *(float *)(iVar1 + 0x18))))) {
            iVar5 = piVar7[-1];
            iVar2 = piVar7[1];
            piVar7[-1] = piVar4[2];
            *piVar7 = *piVar6;
            piVar7[1] = piVar4[4];
            piVar4[2] = iVar5;
            *piVar6 = iVar1;
            piVar4[4] = iVar2;
          }
          iVar8 = iVar8 + 1;
          piVar4 = piVar6;
        } while (iVar8 < *(int *)(param_1 + 0x30));
      }
      iVar5 = *(int *)(param_1 + 0x30);
      piVar7 = piVar7 + 3;
      bVar3 = local_8 < iVar5 + -1;
      local_8 = local_8 + 1;
    } while (bVar3);
  }
  return;
}


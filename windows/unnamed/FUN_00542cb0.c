// FUN_00542cb0  Windows 0x542cb0

void __fastcall FUN_00542cb0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int local_c;
  
  local_c = FUN_0048b4c0();
  FUN_00542770(local_c);
  if (0 < local_c) {
    iVar1 = local_c + -1;
    do {
      if (0 < iVar1) {
        piVar6 = (int *)(param_1 + 0x2d8);
        iVar5 = iVar1;
        do {
          piVar2 = piVar6 + -2;
          iVar3 = FUN_0053f220();
          iVar4 = FUN_0053f220();
          if ((iVar3 < iVar4) || ((iVar3 == iVar4 && (*piVar6 < *piVar2)))) {
            iVar3 = *piVar6;
            *piVar6 = *piVar2;
            iVar4 = piVar6[-1];
            *piVar2 = iVar3;
            piVar6[-1] = piVar6[1];
            piVar6[1] = iVar4;
          }
          piVar6 = piVar6 + 2;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  return;
}


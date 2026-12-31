// FUN_0053fe40  Windows 0x53fe40

int * __fastcall FUN_0053fe40(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)(param_1 + 8);
  iVar3 = 8;
  do {
    iVar1 = piVar2[-2];
    *(undefined4 *)(iVar1 + 4) = 0;
    *(undefined4 *)(iVar1 + 8) = 99;
    iVar1 = piVar2[-1];
    *(undefined4 *)(iVar1 + 4) = 0;
    *(undefined4 *)(iVar1 + 8) = 99;
    iVar1 = *piVar2;
    *(undefined4 *)(iVar1 + 4) = 0;
    *(undefined4 *)(iVar1 + 8) = 99;
    iVar1 = piVar2[1];
    piVar2 = piVar2 + 4;
    iVar3 = iVar3 + -1;
    *(undefined4 *)(iVar1 + 4) = 0;
    *(undefined4 *)(iVar1 + 8) = 99;
  } while (iVar3 != 0);
  return piVar2;
}


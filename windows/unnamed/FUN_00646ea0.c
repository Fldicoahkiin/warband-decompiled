// FUN_00646ea0  Windows 0x646ea0

int __fastcall FUN_00646ea0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar2 = 0;
  piVar3 = (int *)(param_1 + 0xd24);
  iVar4 = 0x10;
  do {
    for (puVar1 = (undefined4 *)piVar3[-0xb3]; puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)*puVar1) {
    }
    iVar2 = iVar2 + piVar3[-0xa2] * *piVar3;
    piVar3 = piVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return iVar2;
}


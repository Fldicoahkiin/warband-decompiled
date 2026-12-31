// FUN_0077a140  Windows 0x77a140

undefined4 FUN_0077a140(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_3 + 0x14);
  switch(*param_3) {
  case 0:
  case 1:
  case 3:
  case 4:
  case 5:
  case 6:
    *piVar2 = *piVar2 + -1;
    iVar1 = *piVar2;
    break;
  case 2:
    *piVar2 = *piVar2 + *(int *)(param_3 + 0x38) + -1000000;
    iVar1 = *piVar2;
    break;
  default:
    goto LAB_0077a16d;
  }
  if (iVar1 == 0) {
    FUN_0077a110();
  }
LAB_0077a16d:
  return 1;
}


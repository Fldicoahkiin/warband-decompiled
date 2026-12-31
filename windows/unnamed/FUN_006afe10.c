// FUN_006afe10  Windows 0x6afe10

void __thiscall FUN_006afe10(int param_1,undefined1 *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined1 uVar5;
  
  piVar4 = *(int **)(param_1 + 0x10);
  if (piVar4 == (int *)0x0) {
    *param_2 = 0;
    return;
  }
  iVar3 = piVar4[3];
  uVar5 = 1;
  if (((*(char *)(param_1 + 0xe8) != '\x05') && (*(char *)(param_1 + 0xe8) != '\x04')) &&
     ((iVar3 == 10 || (iVar3 == 8)))) {
    piVar1 = (int *)(**(code **)(*piVar4 + 0x10))();
    iVar2 = (**(code **)(*piVar1 + 4))();
    if (100 < iVar2) {
      uVar5 = 0;
    }
  }
  if (iVar3 == 0x17) {
    piVar4 = (int *)(*(int *)(param_1 + 0x10) + 0x10);
LAB_006afe86:
    iVar3 = (**(code **)(*piVar4 + 4))();
    if (iVar3 < 0x65) goto LAB_006afe94;
  }
  else {
    if (iVar3 == 7) {
      piVar4 = (int *)(*(int *)(param_1 + 0x10) + 0x10);
      goto LAB_006afe86;
    }
    if (iVar3 != 0xf) {
      if (iVar3 != 9) goto LAB_006afe94;
      piVar4 = piVar4 + 4;
      goto LAB_006afe86;
    }
  }
  uVar5 = 0;
LAB_006afe94:
  *param_2 = uVar5;
  return;
}


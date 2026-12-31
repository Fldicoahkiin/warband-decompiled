// FUN_00730440  Windows 0x730440

void __thiscall FUN_00730440(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  undefined1 uVar4;
  int iVar5;
  int *piVar6;
  
  iVar2 = *(int *)(param_1 + 0x38);
  piVar1 = (int *)(param_1 + 0x34);
  iVar5 = 0;
  if (0 < iVar2) {
    piVar6 = (int *)*piVar1;
    do {
      if (*piVar6 == param_2) {
        if (iVar5 != -1) goto LAB_007304d5;
        break;
      }
      iVar5 = iVar5 + 1;
      piVar6 = piVar6 + 1;
    } while (iVar5 < iVar2);
  }
  if ((*(char *)(param_1 + 0xb8) == '\0') || (param_2 != *(int *)(param_1 + 0xbc))) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if ((*(char *)(param_1 + 0xb8) == '\0') || (bVar3)) {
    FUN_00730400(CONCAT31((int3)((uint)iVar2 >> 8),1),param_2);
    if ((*(char *)(param_1 + 0xb0) != '\0') || (bVar3)) {
      uVar4 = 1;
    }
    else {
      uVar4 = 0;
    }
    *(undefined1 *)(param_1 + 0xb0) = uVar4;
  }
  if (*(uint *)(param_1 + 0x38) == (*(uint *)(param_1 + 0x3c) & 0x3fffffff)) {
    FUN_00645410(piVar1,4);
  }
  *(int *)(*piVar1 + *(int *)(param_1 + 0x38) * 4) = param_2;
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
LAB_007304d5:
  if (*(char *)(param_1 + 0xb0) != '\0') {
    *(undefined1 *)(param_1 + 0xc0) = 1;
  }
  return;
}


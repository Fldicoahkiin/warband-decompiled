// FUN_10090d42a  macOS 0x10090d42a

void FUN_10090d42a(long param_1,int *param_2,long param_3)

{
  long lVar1;
  int iVar2;
  
  iVar2 = *param_2;
  lVar1 = *(long *)(param_1 + (long)iVar2 * 8);
  if (lVar1 == 0) goto LAB_10090d467;
  if (*(long *)(lVar1 + 0x18) == param_1) {
    *(long *)(lVar1 + 0x18) = *(long *)(lVar1 + 0x20);
LAB_10090d44f:
    *(undefined8 *)(lVar1 + 0x20) = 0;
    *(int *)(lVar1 + 0x28) = *(int *)(lVar1 + 0x28) + -1;
    iVar2 = *param_2;
  }
  else if (*(long *)(lVar1 + 0x20) == param_1) goto LAB_10090d44f;
  *(undefined8 *)(param_1 + (long)iVar2 * 8) = 0;
LAB_10090d467:
  if (param_3 != 0) {
    *(long *)(param_1 + (long)iVar2 * 8) = param_3;
    iVar2 = *(int *)(param_3 + 0x28);
    *(long *)(param_3 + 0x18 + (long)iVar2 * 8) = param_1;
    *(int *)(param_3 + 0x28) = iVar2 + 1;
  }
  return;
}


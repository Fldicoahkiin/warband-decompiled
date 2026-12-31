// FUN_100a73c0e  macOS 0x100a73c0e

undefined8 FUN_100a73c0e(long param_1)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  
  piVar1 = *(int **)(param_1 + 0x138);
  iVar2 = *piVar1;
  if (1000000000 < iVar2) {
    for (lVar3 = *(long *)(piVar1 + 0x22); lVar3 != 0; lVar3 = *(long *)(lVar3 + 0x20)) {
      *(undefined4 *)(lVar3 + 0x28) = 0;
    }
    *piVar1 = 0;
    iVar2 = 0;
  }
  *piVar1 = iVar2 + 3;
  FUN_100a73c7e();
  return 0;
}


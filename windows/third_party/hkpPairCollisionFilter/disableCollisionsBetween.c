// hkpPairCollisionFilter::disableCollisionsBetween(hkpEntity const*, hkpEntity const*)  Windows 0x742360

void FUN_00742360(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if ((param_1 != 0) && (iVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0x20))(), iVar2 != 0xb)) {
    iVar2 = *(int *)(param_1 + 0x14);
    iVar3 = FUN_00749180(iVar2,*(undefined4 *)(param_1 + 0x18));
    if ((iVar3 == 1) &&
       ((iVar3 = FUN_00718950(*(int *)(param_1 + 0x14) + 0x10,*(int *)(param_1 + 0x18) + 0x10),
        iVar3 != 0 && (iVar2 = *(int *)(iVar2 + 8), iVar2 != 0)))) {
      *(int *)(iVar2 + 0x90) = *(int *)(iVar2 + 0x90) + 1;
      FUN_006d2e90(iVar3);
      piVar1 = (int *)(iVar2 + 0x90);
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (*(char *)(iVar2 + 0x98) == '\0')) {
        if (*(int *)(iVar2 + 0x88) != 0) {
          FUN_006a4ef0();
        }
        if ((*(int *)(iVar2 + 0xa0) == 1) && (*(int *)(iVar2 + 0x8c) != 0)) {
          FUN_006a4f10();
        }
      }
    }
  }
  return;
}


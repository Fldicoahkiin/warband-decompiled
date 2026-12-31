// hkpPairCollisionFilter::enableCollisionsBetween(hkpEntity const*, hkpEntity const*)  Windows 0x742410

void __thiscall FUN_00742410(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  
  iVar2 = param_2;
  if ((param_2 != 0) && (iVar3 = (**(code **)(**(int **)(param_2 + 0xc) + 0x20))(), iVar3 != 0xb)) {
    iVar3 = *(int *)(iVar2 + 0x14);
    iVar2 = *(int *)(iVar2 + 0x18);
    iVar4 = FUN_007490c0(iVar3,iVar2);
    if ((iVar4 < 1) &&
       (((*(int *)(param_1 + -4) == 0 ||
         (pcVar5 = (char *)(**(code **)(*(int *)(*(int *)(param_1 + -4) + 8) + 4))
                                     (&param_2,iVar3 + 0x10,iVar2 + 0x10), *pcVar5 != '\0')) &&
        (iVar4 = *(int *)(iVar3 + 8), iVar4 != 0)))) {
      *(int *)(iVar4 + 0x90) = *(int *)(iVar4 + 0x90) + 1;
      FUN_006a5120(iVar3,iVar2);
      piVar1 = (int *)(iVar4 + 0x90);
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (*(char *)(iVar4 + 0x98) == '\0')) {
        if (*(int *)(iVar4 + 0x88) != 0) {
          FUN_006a4ef0();
        }
        if ((*(int *)(iVar4 + 0xa0) == 1) && (*(int *)(iVar4 + 0x8c) != 0)) {
          FUN_006a4f10();
        }
      }
    }
  }
  return;
}


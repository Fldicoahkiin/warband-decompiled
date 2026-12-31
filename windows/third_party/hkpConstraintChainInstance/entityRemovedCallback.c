// hkpConstraintChainInstance::entityRemovedCallback(hkpEntity*)  Windows 0x6c0930

void __thiscall FUN_006c0930(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_2 + 8);
  *(int *)(iVar2 + 0x90) = *(int *)(iVar2 + 0x90) + 1;
  FUN_006aa2d0(*(undefined4 *)(param_1 + 0x44));
  FUN_006c5ff0(iVar2,param_1);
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
  return;
}


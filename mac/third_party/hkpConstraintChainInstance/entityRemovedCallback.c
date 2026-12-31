// hkpConstraintChainInstance::entityRemovedCallback(hkpEntity*)  macOS 0x1007c3db0

void FUN_1007c3db0(long param_1,long param_2)

{
  int *piVar1;
  long lVar2;
  
  lVar2 = *(long *)(param_2 + 0x10);
  *(int *)(lVar2 + 0xe8) = *(int *)(lVar2 + 0xe8) + 1;
  FUN_1007bec30(lVar2,*(undefined8 *)(param_1 + 0x80));
  FUN_1007ad300(lVar2,param_1);
  piVar1 = (int *)(lVar2 + 0xe8);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(char *)(lVar2 + 0xf0) == '\0')) {
    if (*(int *)(lVar2 + 0xe0) != 0) {
      FUN_1007c1bc0(lVar2);
    }
    if ((*(int *)(lVar2 + 0x100) == 1) && (*(int *)(lVar2 + 0xe4) != 0)) {
      FUN_1007c1be0(lVar2);
      return;
    }
  }
  return;
}


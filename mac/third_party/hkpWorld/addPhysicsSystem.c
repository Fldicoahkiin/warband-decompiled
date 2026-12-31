// hkpWorld::addPhysicsSystem(hkpPhysicsSystem const*)  macOS 0x1007bf770

void FUN_1007bf770(undefined8 param_1,long param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  iVar1 = *(int *)(param_2 + 0x18);
  if (0 < iVar1) {
    lVar4 = *(long *)(param_2 + 0x10);
    lVar2 = 0;
LAB_1007bf790:
    if (*(long *)(lVar4 + lVar2 * 8) != 0) goto code_r0x0001007bf797;
    if ((int)lVar2 != -1) {
      lVar2 = 0;
      while( true ) {
        lVar4 = *(long *)(lVar4 + lVar2 * 8);
        if (lVar4 != 0) {
          FUN_1007bdc80(param_1,lVar4,*(char *)(param_2 + 0x60) != '\0');
          iVar1 = *(int *)(param_2 + 0x18);
        }
        lVar2 = lVar2 + 1;
        if (iVar1 <= (int)lVar2) break;
        lVar4 = *(long *)(param_2 + 0x10);
      }
      goto LAB_1007bf7f0;
    }
    goto LAB_1007bf7dd;
  }
LAB_1007bf7f0:
  iVar1 = *(int *)(param_2 + 0x48);
  if (0 < iVar1) {
    lVar4 = *(long *)(param_2 + 0x40);
    lVar2 = 0;
    do {
      if (*(long *)(lVar4 + lVar2 * 8) == 0) {
        lVar3 = 0;
        if ((int)lVar2 != -1) goto LAB_1007bf834;
        break;
      }
      lVar2 = lVar2 + 1;
    } while ((int)lVar2 < iVar1);
    FUN_1007bf070(param_1);
  }
LAB_1007bf850:
  iVar1 = *(int *)(param_2 + 0x38);
  if (0 < iVar1) {
    lVar4 = 0;
    do {
      if (*(long *)(*(long *)(param_2 + 0x30) + lVar4 * 8) != 0) {
        FUN_1007be880(param_1);
        iVar1 = *(int *)(param_2 + 0x38);
      }
      lVar4 = lVar4 + 1;
    } while ((int)lVar4 < iVar1);
  }
  iVar1 = *(int *)(param_2 + 0x28);
  if (0 < iVar1) {
    lVar4 = 0;
    do {
      lVar2 = *(long *)(*(long *)(param_2 + 0x20) + lVar4 * 8);
      if ((lVar2 != 0) && ((*(long *)(lVar2 + 0x28) != 0 || (*(long *)(lVar2 + 0x30) != 0)))) {
        FUN_1007be750(param_1);
        iVar1 = *(int *)(param_2 + 0x28);
      }
      lVar4 = lVar4 + 1;
    } while ((int)lVar4 < iVar1);
  }
  return;
code_r0x0001007bf797:
  lVar2 = lVar2 + 1;
  if (iVar1 <= (int)lVar2) goto LAB_1007bf7dd;
  goto LAB_1007bf790;
LAB_1007bf7dd:
  FUN_1007bde80(param_1,lVar4,iVar1,*(char *)(param_2 + 0x60) != '\0');
  goto LAB_1007bf7f0;
LAB_1007bf834:
  while( true ) {
    if (*(long *)(lVar4 + lVar3 * 8) != 0) {
      FUN_1007bef00(param_1);
      iVar1 = *(int *)(param_2 + 0x48);
    }
    lVar3 = lVar3 + 1;
    if (iVar1 <= (int)lVar3) break;
    lVar4 = *(long *)(param_2 + 0x40);
  }
  goto LAB_1007bf850;
}


// hkpWorld::removeActionImmediately(hkpAction*)  macOS 0x1007bec30

/* WARNING: Removing unreachable block (ram,0x0001007becc1) */
/* WARNING: Removing unreachable block (ram,0x0001007becd0) */
/* WARNING: Removing unreachable block (ram,0x0001007becf2) */
/* WARNING: Removing unreachable block (ram,0x0001007bed00) */
/* WARNING: Removing unreachable block (ram,0x0001007bed10) */
/* WARNING: Removing unreachable block (ram,0x0001007bed06) */
/* WARNING: Removing unreachable block (ram,0x0001007bed0d) */
/* WARNING: Removing unreachable block (ram,0x0001007bed13) */
/* WARNING: Removing unreachable block (ram,0x0001007bedfc) */

void FUN_1007bec30(long param_1,long *param_2)

{
  uint *puVar1;
  int *piVar2;
  long lVar3;
  long lVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  
  puVar1 = (uint *)(param_2 + 1);
  if (0xffff < *(uint *)(param_2 + 1)) {
    do {
      uVar6 = *puVar1;
      cVar5 = _OSAtomicCompareAndSwap32(uVar6,uVar6 + 1 & 0xffff | uVar6 & 0xffff0000,puVar1);
    } while (cVar5 == '\0');
  }
  *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + 1;
  FUN_1007cea60(param_1,param_2);
  (**(code **)(*param_2 + 0x30))(param_2);
  lVar3 = param_2[3];
  FUN_1007ba740(lVar3,param_2);
  param_2[2] = 0;
  if (0xffff < *(uint *)(param_2 + 1)) {
    do {
      uVar6 = *puVar1;
      uVar7 = uVar6 + 0xffff & 0xffff;
      cVar5 = _OSAtomicCompareAndSwap32(uVar6,uVar6 & 0xffff0000 | uVar7,puVar1);
    } while (cVar5 == '\0');
    if (uVar7 == 0) {
      (**(code **)(*param_2 + 0x20))(param_2);
    }
  }
  lVar4 = *(long *)(lVar3 + 0x20);
  _pthread_mutex_lock(*(pthread_mutex_t **)(lVar4 + 0x128));
  if (*(short *)(lVar3 + 0x2e) == -1) {
    *(undefined2 *)(lVar3 + 0x2e) = *(undefined2 *)(lVar4 + 0x68);
    uVar6 = *(uint *)(lVar4 + 0x68);
    if (uVar6 == (*(uint *)(lVar4 + 0x6c) & 0x3fffffff)) {
      FUN_1007fb310(&DAT_103b87f60,lVar4 + 0x60,8);
      uVar6 = *(uint *)(lVar4 + 0x68);
    }
    *(long *)(*(long *)(lVar4 + 0x60) + (long)(int)uVar6 * 8) = lVar3;
    *(int *)(lVar4 + 0x68) = *(int *)(lVar4 + 0x68) + 1;
  }
  _pthread_mutex_unlock(*(pthread_mutex_t **)(lVar4 + 0x128));
  piVar2 = (int *)(param_1 + 0xe8);
  *piVar2 = *piVar2 + -1;
  if ((*piVar2 == 0) && (*(char *)(param_1 + 0xf0) == '\0')) {
    if (*(int *)(param_1 + 0xe0) != 0) {
      *(undefined4 *)(param_1 + 0xe0) = 0;
      FUN_1007e5760(*(undefined8 *)(param_1 + 0xd8));
    }
    if ((*(int *)(param_1 + 0x100) == 1) && (*(int *)(param_1 + 0xe4) != 0)) {
      *(undefined4 *)(param_1 + 0xe4) = 0;
      FUN_1007e5530(*(undefined8 *)(param_1 + 0xd8));
    }
  }
  if (0xffff < *puVar1) {
    do {
      uVar6 = *puVar1;
      uVar7 = uVar6 + 0xffff & 0xffff;
      cVar5 = _OSAtomicCompareAndSwap32(uVar6,uVar6 & 0xffff0000 | uVar7,puVar1);
    } while (cVar5 == '\0');
    if (uVar7 == 0) {
      (**(code **)(*param_2 + 0x20))(param_2);
    }
  }
  return;
}


// hkpConstraintCollisionFilter::init(hkpWorld*)  macOS 0x1007b55f0

void FUN_1007b55f0(long param_1,long param_2)

{
  long lVar1;
  
  if (0 < *(int *)(param_2 + 0x1d0)) {
    lVar1 = 0;
    do {
      if (*(long *)(*(long *)(param_2 + 0x1c8) + lVar1 * 8) == param_1 + 0x60) {
        if (-1 < (int)lVar1) {
          return;
        }
        break;
      }
      lVar1 = lVar1 + 1;
    } while ((int)lVar1 < *(int *)(param_2 + 0x1d0));
  }
  FUN_1007bfa70(param_2,param_1 + 0x60);
  return;
}


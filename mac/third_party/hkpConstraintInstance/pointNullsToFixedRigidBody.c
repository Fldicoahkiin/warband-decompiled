// hkpConstraintInstance::pointNullsToFixedRigidBody()  macOS 0x1007b9fa0

void FUN_1007b9fa0(long param_1)

{
  uint uVar1;
  long lVar2;
  char cVar3;
  
  if (*(long *)(param_1 + 0x28) == 0) {
    if (*(long *)(param_1 + 0x30) == 0) goto LAB_1007ba004;
    lVar2 = *(long *)(*(long *)(param_1 + 0x30) + 0x10);
    if (lVar2 != 0) {
      lVar2 = *(long *)(lVar2 + 0x38);
      *(long *)(param_1 + 0x28) = lVar2;
      if (0xffff < *(uint *)(lVar2 + 8)) {
        do {
          uVar1 = *(uint *)(lVar2 + 8);
          cVar3 = _OSAtomicCompareAndSwap32
                            (uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,(uint *)(lVar2 + 8));
        } while (cVar3 == '\0');
      }
    }
  }
  if (*(long *)(param_1 + 0x30) != 0) {
    return;
  }
LAB_1007ba004:
  if ((*(long *)(param_1 + 0x28) != 0) &&
     (lVar2 = *(long *)(*(long *)(param_1 + 0x28) + 0x10), lVar2 != 0)) {
    lVar2 = *(long *)(lVar2 + 0x38);
    *(long *)(param_1 + 0x30) = lVar2;
    if (0xffff < *(uint *)(lVar2 + 8)) {
      do {
        uVar1 = *(uint *)(lVar2 + 8);
        cVar3 = _OSAtomicCompareAndSwap32
                          (uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,(uint *)(lVar2 + 8));
      } while (cVar3 == '\0');
    }
  }
  return;
}


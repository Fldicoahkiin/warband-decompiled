// FUN_1007e26d0  macOS 0x1007e26d0

void FUN_1007e26d0(long *param_1,long param_2)

{
  uint *puVar1;
  long lVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  
  lVar2 = *(long *)(param_2 + 8);
  if (*(char *)(lVar2 + 0x28) == '\x01') {
    lVar5 = (long)*(char *)(lVar2 + 0x20);
    lVar6 = lVar2 + lVar5;
    if (lVar6 != 0) {
      if (*(char *)((long)param_1 + 100) == '\0') {
                    /* WARNING: Could not recover jumptable at 0x0001007e2791. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*param_1 + 0x28))(param_1,lVar6);
        return;
      }
      uVar4 = *(uint *)(param_1 + 0xe);
      if (uVar4 == (*(uint *)((long)param_1 + 0x74) & 0x3fffffff)) {
        FUN_1007fb310(&DAT_103b87f60,param_1 + 0xd,8);
        uVar4 = *(uint *)(param_1 + 0xe);
      }
      *(long *)(param_1[0xd] + (long)(int)uVar4 * 8) = lVar6;
      *(int *)(param_1 + 0xe) = (int)param_1[0xe] + 1;
      if (0xffff < *(uint *)(lVar5 + 8 + lVar2)) {
        puVar1 = (uint *)(lVar5 + 8 + lVar2);
        do {
          uVar4 = *puVar1;
          cVar3 = _OSAtomicCompareAndSwap32(uVar4,uVar4 + 1 & 0xffff | uVar4 & 0xffff0000,puVar1);
        } while (cVar3 == '\0');
      }
    }
  }
  return;
}


// FUN_010164e0  Linux 0x10164e0

void FUN_010164e0(long param_1,int *param_2)

{
  void *__dest;
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 < *param_2) {
    do {
      iVar1 = iVar1 * 2;
      *(int *)(param_1 + 4) = iVar1;
    } while (iVar1 < *param_2);
  }
  __dest = operator_new__((long)(iVar1 >> 3));
  memcpy(__dest,*(void **)(param_1 + 0x5f0),
         (long)(int)((((int)*(uint *)(param_1 + 0x5f8) >> 3) + 1) -
                    (uint)((*(uint *)(param_1 + 0x5f8) & 7) == 0)));
  if (*(void **)(param_1 + 0x5e8) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x5e8));
  }
  *(void **)(param_1 + 0x5e8) = __dest;
  *(void **)(param_1 + 0x5f0) = __dest;
  return;
}


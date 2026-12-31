// FUN_1008da5c4  macOS 0x1008da5c4

void FUN_1008da5c4(long param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  void *pvVar4;
  ulong uVar5;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(int *)(param_1 + 4) < *param_2) {
    do {
      iVar2 = iVar1;
      iVar1 = iVar2 * 2;
      *(int *)(param_1 + 4) = iVar1;
    } while (iVar1 < *param_2);
    uVar3 = (ulong)(iVar2 >> 2);
    uVar5 = 0xffffffffffffffff;
    if (-2 < (long)uVar3) {
      uVar5 = uVar3;
    }
    pvVar4 = operator_new__(uVar5);
    _memcpy(pvVar4,*(void **)(param_1 + 0x5f0),
            (long)(int)((((int)*(uint *)(param_1 + 0x5f8) >> 3) + 1) -
                       (uint)((*(uint *)(param_1 + 0x5f8) & 7) == 0)));
    if (*(void **)(param_1 + 0x5e8) != (void *)0x0) {
      operator_delete(*(void **)(param_1 + 0x5e8));
      *(undefined8 *)(param_1 + 0x5e8) = 0;
    }
    *(void **)(param_1 + 0x5e8) = pvVar4;
    *(void **)(param_1 + 0x5f0) = pvVar4;
  }
  return;
}


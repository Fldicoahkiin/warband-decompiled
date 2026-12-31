// hkFreeListAllocator::~hkFreeListAllocator()  macOS 0x1007f1930

void FUN_1007f1930(undefined8 *param_1)

{
  long lVar1;
  code *pcVar2;
  int iVar3;
  long *plVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  
  *param_1 = &PTR_thunk_FUN_1007f1930_100dbaa40;
  param_1[1] = &PTR_FUN_100dbab08;
  iVar3 = *(int *)(param_1 + 0x70);
  if (0 < iVar3) {
    plVar8 = param_1 + 0x48;
    lVar7 = 0;
    do {
      lVar1 = param_1[lVar7 + 0x47];
      if (lVar1 != 0) {
        FUN_10080d2f0(lVar1);
        if (lVar1 + 0x70 == param_1[0x71]) {
          param_1[0x71] = lVar1;
        }
        iVar3 = *(int *)(param_1 + 0x70);
        uVar6 = lVar7 + 1U & 0xffffffff;
        plVar4 = plVar8;
        if ((int)(lVar7 + 1U) < iVar3) {
          do {
            if (*plVar4 == lVar1) {
              *plVar4 = 0;
              iVar3 = *(int *)(param_1 + 0x70);
            }
            uVar5 = (int)uVar6 + 1;
            uVar6 = (ulong)uVar5;
            plVar4 = plVar4 + 1;
          } while ((int)uVar5 < iVar3);
        }
      }
      lVar7 = lVar7 + 1;
      plVar8 = plVar8 + 1;
    } while ((int)lVar7 < iVar3);
  }
  FUN_10080d2f0(param_1 + 0x10);
  lVar7 = 0x1518;
  do {
    FUN_10080d2f0((long)param_1 + lVar7);
    lVar7 = lVar7 + -0x70;
  } while (lVar7 != 0x328);
  param_1[0xf] = &PTR_FUN_100dbb370;
  FUN_10080d2f0(param_1 + 0x10);
  FUN_1007f4cd0(param_1 + 0xf);
  iVar3 = _pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 2));
  if (iVar3 == 0) {
    FUN_1007f4cd0(param_1);
    return;
  }
  _perror("pthread_mutex_destroy(&m_mutex)");
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


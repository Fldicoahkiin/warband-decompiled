// hkpEntityAabbUtil::entityBatchInvalidateAabb(hkpEntity* const*, int)  macOS 0x1007b1a50

void FUN_1007b1a50(long *param_1,int param_2)

{
  long lVar1;
  
  if (0 < param_2) {
    do {
      lVar1 = *param_1;
      *(undefined4 *)(lVar1 + 0x50) = 1;
      *(undefined4 *)(lVar1 + 0x60) = 0;
      param_1 = param_1 + 1;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}


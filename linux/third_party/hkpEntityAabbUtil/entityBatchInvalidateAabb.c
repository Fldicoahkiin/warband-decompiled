// hkpEntityAabbUtil::entityBatchInvalidateAabb(hkpEntity* const*, int)  Linux 0x1254400

/* hkpEntityAabbUtil::entityBatchInvalidateAabb(hkpEntity* const*, int) */

void hkpEntityAabbUtil::entityBatchInvalidateAabb(hkpEntity **param_1,int param_2)

{
  hkpEntity *phVar1;
  long lVar2;
  
  lVar2 = 0;
  if (0 < param_2) {
    do {
      phVar1 = param_1[lVar2];
      lVar2 = lVar2 + 1;
      *(undefined4 *)(phVar1 + 0x50) = 1;
      *(undefined4 *)(phVar1 + 0x60) = 0;
    } while ((int)lVar2 < param_2);
  }
  return;
}


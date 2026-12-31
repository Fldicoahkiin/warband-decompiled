// hkMemUtil::memMove(void*, void const*, int)  Linux 0x10f8f90

/* hkMemUtil::memMove(void*, void const*, int) */

void hkMemUtil::memMove(void *param_1,void *param_2,int param_3)

{
  if (param_2 < param_1) {
    memCpyBackwards(param_1,param_2,param_3);
    return;
  }
  if (param_1 < param_2) {
    memmove(param_1,param_2,(long)param_3);
    return;
  }
  return;
}


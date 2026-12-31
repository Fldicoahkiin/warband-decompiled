// hkp3AxisSweep::hkpBpAxis::remove(int, int)  Linux 0x11e29c0

/* hkp3AxisSweep::hkpBpAxis::remove(int, int) */

void __thiscall hkp3AxisSweep::hkpBpAxis::remove(hkpBpAxis *this,int param_1,int param_2)

{
  undefined4 *puVar1;
  long lVar2;
  int iVar3;
  undefined4 *puVar4;
  long lVar5;
  undefined4 *puVar6;
  
  lVar5 = *(long *)this;
  lVar2 = lVar5 + (long)param_2 * 4;
  puVar4 = (undefined4 *)(lVar5 + (long)param_1 * 4);
  puVar1 = (undefined4 *)(lVar2 - 4);
  if (puVar4 < puVar1) {
    puVar6 = puVar4;
    do {
      *puVar6 = puVar6[1];
      puVar6 = puVar6 + 1;
    } while (puVar6 < puVar1);
    lVar5 = *(long *)this;
    puVar4 = (undefined4 *)((long)puVar4 + ((lVar2 - (long)puVar4) - 5U & 0xfffffffffffffffc) + 4);
  }
  iVar3 = *(int *)(this + 8);
  *(int *)(this + 8) = iVar3 + -2;
  for (; puVar4 < (undefined4 *)(lVar5 + (long)(iVar3 + -2) * 4); puVar4 = puVar4 + 1) {
    *puVar4 = puVar4[2];
  }
  return;
}


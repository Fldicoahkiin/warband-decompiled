// hkMonitorStreamAnalyzer::reset()  Linux 0x1114d70

/* hkMonitorStreamAnalyzer::reset() */

void __thiscall hkMonitorStreamAnalyzer::reset(hkMonitorStreamAnalyzer *this)

{
  hkStringPtr *this_00;
  long lVar1;
  uint uVar2;
  long *plVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  
  lVar5 = 0;
  iVar4 = 0;
  *(undefined4 *)(this + 0x18) = 0;
  if (0 < *(int *)(this + 8)) {
    do {
      plVar3 = (long *)(*(long *)this + lVar5);
      lVar1 = *plVar3;
      uVar2 = (int)plVar3[1] - 1;
      if (-1 < (int)uVar2) {
        lVar6 = 0;
        do {
          this_00 = (hkStringPtr *)(lVar6 + lVar1 + (long)(int)uVar2 * 0x28);
          lVar6 = lVar6 + -0x28;
          hkStringPtr::~hkStringPtr(this_00);
        } while (lVar6 != (ulong)uVar2 * -0x28 + -0x28);
      }
      *(undefined4 *)(plVar3 + 1) = 0;
      iVar4 = iVar4 + 1;
      lVar5 = lVar5 + 0x10;
    } while (iVar4 < *(int *)(this + 8));
  }
  return;
}


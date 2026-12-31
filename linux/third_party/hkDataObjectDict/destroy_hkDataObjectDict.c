// hkDataObjectDict::~hkDataObjectDict()  Linux 0x1354df0

/* hkDataObjectDict::~hkDataObjectDict() */

void __thiscall hkDataObjectDict::~hkDataObjectDict(hkDataObjectDict *this)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  int iVar9;
  long lVar10;
  
  lVar10 = 0;
  iVar9 = 0;
  plVar8 = *(long **)(this + 0x10);
  *(undefined ***)this = &PTR__hkDataObjectDict_019d6290;
  if (0 < *(int *)(this + 0x20)) {
LAB_01354e20:
    do {
      plVar7 = (long *)(*(long *)(this + 0x18) + lVar10);
      for (plVar4 = plVar8; plVar4 != (long *)0x0; plVar4 = (long *)plVar4[5]) {
        if (0 < (int)plVar4[9]) {
          plVar6 = (long *)plVar4[8];
          if (*plVar7 == *plVar6) {
LAB_01354f00:
            iVar3 = *(int *)plVar6[2];
            if ((iVar3 == 8) || (iVar3 == 9)) {
              plVar8 = (long *)plVar7[1];
              if (plVar8 != (long *)0x0) {
                piVar2 = (int *)((long)plVar8 + 0xc);
                *piVar2 = *piVar2 + -1;
                if (*piVar2 == 0) {
                  (**(code **)(*plVar8 + 8))();
                }
              }
            }
            else {
              if ((iVar3 == 6) || (iVar3 == 7)) {
                plVar8 = (long *)plVar7[1];
                plVar7[1] = 0;
                if (plVar8 != (long *)0x0) {
                  piVar2 = (int *)((long)plVar8 + 0xc);
                  *piVar2 = *piVar2 + -1;
                  if (*piVar2 == 0) {
                    (**(code **)(*plVar8 + 8))();
                  }
                }
                iVar9 = iVar9 + 1;
                lVar10 = lVar10 + 0x10;
                plVar8 = *(long **)(this + 0x10);
                if (*(int *)(this + 0x20) <= iVar9) goto LAB_01354e8d;
                goto LAB_01354e20;
              }
              if (iVar3 != 5) break;
              hkString::strFree((char *)plVar7[1]);
            }
            plVar7[1] = 0;
            iVar9 = iVar9 + 1;
            lVar10 = lVar10 + 0x10;
            plVar8 = *(long **)(this + 0x10);
            if (*(int *)(this + 0x20) <= iVar9) goto LAB_01354e8d;
            goto LAB_01354e20;
          }
          plVar1 = plVar6 + 4;
          plVar5 = plVar1;
          while (plVar6 = plVar5, plVar6 != plVar1 + (ulong)((int)plVar4[9] - 1) * 4) {
            plVar5 = plVar6 + 4;
            if (*plVar7 == *plVar6) goto LAB_01354f00;
          }
        }
      }
      iVar9 = iVar9 + 1;
      lVar10 = lVar10 + 0x10;
    } while (iVar9 < *(int *)(this + 0x20));
  }
LAB_01354e8d:
  plVar4 = *(long **)(plVar8[2] + 0x18);
  *(undefined4 *)(this + 0x20) = 0;
  if (*(int *)(this + 0x24) < 0) {
    *(undefined8 *)(this + 0x18) = 0;
    *(undefined4 *)(this + 0x24) = 0x80000000;
  }
  else {
    (**(code **)(*plVar4 + 0x28))(plVar4,*(undefined8 *)(this + 0x18),*(int *)(this + 0x24) << 4);
    plVar8 = *(long **)(this + 0x10);
    *(undefined8 *)(this + 0x18) = 0;
    *(undefined4 *)(this + 0x24) = 0x80000000;
    if (plVar8 == (long *)0x0) goto LAB_01354ede;
  }
  piVar2 = (int *)((long)plVar8 + 0xc);
  *piVar2 = *piVar2 + -1;
  if (*piVar2 == 0) {
    (**(code **)(*plVar8 + 8))(plVar8);
  }
LAB_01354ede:
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__hkDataRefCounted_019d5fd0;
  return;
}


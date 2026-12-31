// hkDataObjectDict::selfDestruct()  Linux 0x13552d0

/* hkDataObjectDict::selfDestruct() */

void __thiscall hkDataObjectDict::selfDestruct(hkDataObjectDict *this)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  
  lVar10 = 0;
  iVar9 = 0;
  lVar8 = *(long *)(this + 0x10);
  if (0 < *(int *)(this + 0x20)) {
LAB_013552f0:
    do {
      plVar7 = (long *)(*(long *)(this + 0x18) + lVar10);
      for (lVar4 = lVar8; lVar4 != 0; lVar4 = *(long *)(lVar4 + 0x28)) {
        if (0 < *(int *)(lVar4 + 0x48)) {
          plVar6 = *(long **)(lVar4 + 0x40);
          if (*plVar7 == *plVar6) {
LAB_01355390:
            iVar3 = *(int *)plVar6[2];
            if ((iVar3 == 8) || (iVar3 == 9)) {
              plVar6 = (long *)plVar7[1];
              if (plVar6 != (long *)0x0) {
                piVar2 = (int *)((long)plVar6 + 0xc);
                *piVar2 = *piVar2 + -1;
                if (*piVar2 == 0) {
                  (**(code **)(*plVar6 + 8))();
                }
              }
            }
            else {
              if ((iVar3 == 6) || (iVar3 == 7)) {
                plVar6 = (long *)plVar7[1];
                plVar7[1] = 0;
                if (plVar6 != (long *)0x0) {
                  piVar2 = (int *)((long)plVar6 + 0xc);
                  *piVar2 = *piVar2 + -1;
                  if (*piVar2 == 0) {
                    (**(code **)(*plVar6 + 8))();
                  }
                }
                iVar9 = iVar9 + 1;
                lVar10 = lVar10 + 0x10;
                lVar8 = *(long *)(this + 0x10);
                if (*(int *)(this + 0x20) <= iVar9) goto LAB_01355351;
                goto LAB_013552f0;
              }
              if (iVar3 != 5) break;
              hkString::strFree((char *)plVar7[1]);
            }
            plVar7[1] = 0;
            iVar9 = iVar9 + 1;
            lVar10 = lVar10 + 0x10;
            lVar8 = *(long *)(this + 0x10);
            if (*(int *)(this + 0x20) <= iVar9) goto LAB_01355351;
            goto LAB_013552f0;
          }
          plVar1 = plVar6 + 4;
          plVar5 = plVar1;
          while (plVar6 = plVar5, plVar6 != plVar1 + (ulong)(*(int *)(lVar4 + 0x48) - 1) * 4) {
            plVar5 = plVar6 + 4;
            if (*plVar7 == *plVar6) goto LAB_01355390;
          }
        }
      }
      iVar9 = iVar9 + 1;
      lVar10 = lVar10 + 0x10;
    } while (iVar9 < *(int *)(this + 0x20));
  }
LAB_01355351:
  plVar7 = *(long **)(*(long *)(lVar8 + 0x10) + 0x18);
  *(undefined4 *)(this + 0x20) = 0;
  if (-1 < *(int *)(this + 0x24)) {
    (**(code **)(*plVar7 + 0x28))(plVar7,*(undefined8 *)(this + 0x18),*(int *)(this + 0x24) << 4);
  }
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x24) = 0x80000000;
  return;
}


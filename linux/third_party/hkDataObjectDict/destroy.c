// hkDataObjectDict::destroy()  Linux 0x13537c0

/* hkDataObjectDict::destroy() */

void __thiscall hkDataObjectDict::destroy(hkDataObjectDict *this)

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
LAB_013537e0:
    do {
      plVar7 = (long *)(*(long *)(this + 0x18) + lVar10);
      for (lVar4 = lVar8; lVar4 != 0; lVar4 = *(long *)(lVar4 + 0x28)) {
        if (0 < *(int *)(lVar4 + 0x48)) {
          plVar6 = *(long **)(lVar4 + 0x40);
          if (*plVar7 == *plVar6) {
LAB_01353880:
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
LAB_013538b0:
              plVar7[1] = 0;
              iVar9 = iVar9 + 1;
              lVar10 = lVar10 + 0x10;
              lVar8 = *(long *)(this + 0x10);
              if (*(int *)(this + 0x20) <= iVar9) goto LAB_01353841;
              goto LAB_013537e0;
            }
            if (iVar3 == 6) {
              plVar6 = (long *)plVar7[1];
              plVar7[1] = 0;
              if (plVar6 != (long *)0x0) {
                (**(code **)(*plVar6 + 0xe8))(plVar6);
                piVar2 = (int *)((long)plVar6 + 0xc);
                *piVar2 = *piVar2 + -1;
                if (*piVar2 == 0) {
                  iVar9 = iVar9 + 1;
                  lVar10 = lVar10 + 0x10;
                  (**(code **)(*plVar6 + 8))(plVar6);
                  lVar8 = *(long *)(this + 0x10);
                  if (*(int *)(this + 0x20) <= iVar9) goto LAB_01353841;
                  goto LAB_013537e0;
                }
              }
            }
            else {
              if (iVar3 != 7) {
                if (iVar3 == 5) {
                  hkString::strFree((char *)plVar7[1]);
                  goto LAB_013538b0;
                }
                break;
              }
              plVar6 = (long *)plVar7[1];
              plVar7[1] = 0;
              if (plVar6 != (long *)0x0) {
                piVar2 = (int *)((long)plVar6 + 0xc);
                *piVar2 = *piVar2 + -1;
                if (*piVar2 == 0) {
                  (**(code **)(*plVar6 + 8))();
                }
              }
            }
            iVar9 = iVar9 + 1;
            lVar10 = lVar10 + 0x10;
            lVar8 = *(long *)(this + 0x10);
            if (*(int *)(this + 0x20) <= iVar9) goto LAB_01353841;
            goto LAB_013537e0;
          }
          plVar1 = plVar6 + 4;
          plVar5 = plVar1;
          while (plVar6 = plVar5, plVar6 != plVar1 + (ulong)(*(int *)(lVar4 + 0x48) - 1) * 4) {
            plVar5 = plVar6 + 4;
            if (*plVar7 == *plVar6) goto LAB_01353880;
          }
        }
      }
      iVar9 = iVar9 + 1;
      lVar10 = lVar10 + 0x10;
    } while (iVar9 < *(int *)(this + 0x20));
  }
LAB_01353841:
  plVar7 = *(long **)(*(long *)(lVar8 + 0x10) + 0x18);
  *(undefined4 *)(this + 0x20) = 0;
  if (-1 < *(int *)(this + 0x24)) {
    (**(code **)(*plVar7 + 0x28))(plVar7,*(undefined8 *)(this + 0x18),*(int *)(this + 0x24) << 4);
  }
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x24) = 0x80000000;
  return;
}


// hkpCharacterProxy::entityRemovedCallback(hkpEntity*)  Linux 0x1319c90

/* hkpCharacterProxy::entityRemovedCallback(hkpEntity*) */

void __thiscall hkpCharacterProxy::entityRemovedCallback(hkpCharacterProxy *this,hkpEntity *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  int *piVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  int *piVar7;
  long *plVar8;
  long *plVar9;
  undefined8 *puVar10;
  int *piVar11;
  
  hkpEntity::removeEntityListener(param_1,(hkpEntityListener *)(this + 0x10));
  iVar6 = *(int *)(param_1 + 0xc0);
  if (iVar6 < 1) {
LAB_01319ce7:
    iVar6 = *(int *)(this + 0x28) + -1;
    if (-1 < iVar6) {
      lVar5 = (long)iVar6 << 6;
      do {
        while( true ) {
          puVar1 = (undefined8 *)(*(long *)(this + 0x20) + lVar5);
          lVar2 = puVar1[6];
          if ((*(char *)(lVar2 + 0x28) == '\x01') &&
             (param_1 == (hkpEntity *)(lVar2 + *(char *)(lVar2 + 0x20)))) break;
LAB_01319d00:
          iVar6 = iVar6 + -1;
          lVar5 = lVar5 + -0x40;
          if (iVar6 == -1) goto LAB_01319d90;
        }
        iVar4 = *(int *)(this + 0x28) + -1;
        *(int *)(this + 0x28) = iVar4;
        if (iVar6 == iVar4) goto LAB_01319d00;
        iVar6 = iVar6 + -1;
        lVar5 = lVar5 + -0x40;
        puVar10 = (undefined8 *)(*(long *)(this + 0x20) + (long)iVar4 * 0x40);
        *puVar1 = *puVar10;
        puVar1[1] = puVar10[1];
        puVar1[2] = puVar10[2];
        puVar1[3] = puVar10[3];
        puVar1[4] = puVar10[4];
        puVar1[5] = puVar10[5];
        puVar1[6] = puVar10[6];
        puVar1[7] = puVar10[7];
      } while (iVar6 != -1);
    }
LAB_01319d90:
    iVar6 = *(int *)(this + 0x38);
    if (0 < iVar6) {
      plVar9 = *(long **)(this + 0x30);
      if (param_1 == (hkpEntity *)*plVar9) {
        iVar4 = 0;
      }
      else {
        iVar4 = 0;
        plVar8 = plVar9;
        do {
          plVar8 = plVar8 + 1;
          iVar4 = iVar4 + 1;
          if (iVar4 == iVar6) {
            return;
          }
        } while (param_1 != (hkpEntity *)*plVar8);
      }
      iVar6 = iVar6 + -1;
      *(int *)(this + 0x38) = iVar6;
      if (iVar4 != iVar6) {
        plVar9[iVar4] = plVar9[iVar6];
        return;
      }
    }
  }
  else {
    piVar11 = *(int **)(param_1 + 0xb8);
    if (*piVar11 != 0x1310) {
      iVar4 = 0;
      piVar7 = piVar11;
      do {
        iVar4 = iVar4 + 1;
        if (iVar4 == iVar6) goto LAB_01319ce7;
        piVar7 = piVar7 + 4;
      } while (*piVar7 != 0x1310);
      piVar7 = piVar11 + 4;
      piVar3 = piVar7;
      do {
        piVar11 = piVar3;
        if (piVar11 == piVar7 + (ulong)(iVar6 - 1) * 4) {
          lVar5 = 0;
          goto LAB_01319dfb;
        }
        piVar3 = piVar11 + 4;
      } while (*piVar11 != 0x1310);
    }
    lVar5 = *(long *)(piVar11 + 2);
LAB_01319dfb:
    iVar6 = *(int *)(this + 0x58);
    iVar4 = -1;
    if (0 < iVar6) {
      plVar9 = *(long **)(this + 0x50);
      if (lVar5 == *plVar9) {
        iVar4 = 0;
      }
      else {
        iVar4 = 0;
        do {
          plVar9 = plVar9 + 1;
          iVar4 = iVar4 + 1;
          if (iVar4 == iVar6) {
            iVar4 = -1;
            break;
          }
        } while (lVar5 != *plVar9);
      }
    }
    iVar6 = iVar6 + -1;
    *(int *)(this + 0x58) = iVar6;
    if (iVar4 != iVar6) {
      *(undefined8 *)(*(long *)(this + 0x50) + (long)iVar4 * 8) =
           *(undefined8 *)(*(long *)(this + 0x50) + (long)iVar6 * 8);
      return;
    }
  }
  return;
}


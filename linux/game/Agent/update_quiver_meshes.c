// Agent::update_quiver_meshes()  Linux 0x108af50

/* Agent::update_quiver_meshes() */

void __thiscall Agent::update_quiver_meshes(Agent *this)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  long *plVar10;
  Agent *pAVar11;
  undefined8 *puVar12;
  float fVar13;
  float fVar14;
  
  lVar7 = item_kinds;
  pAVar11 = this + 0x9a8;
  do {
    if (-1 < *(int *)(pAVar11 + -4)) {
      lVar9 = (long)*(int *)(pAVar11 + -4) * 0xd28 + lVar7;
      bVar1 = *(byte *)(lVar9 + 0xcb0);
      if (((bVar1 - 5 < 2) || (bVar1 == 10)) && (lVar4 = *(long *)(pAVar11 + -0xb0), lVar4 != 0)) {
        iVar3 = *(int *)(lVar9 + 0xcf4);
        iVar8 = 0;
        if (iVar3 != 0) {
          if (pAVar11[3] == (Agent)0x2a) {
            fVar13 = floorf((float)iVar3 * 0.13);
            iVar8 = (int)fVar13;
            if (0.5 < (float)iVar3 * 0.13 - fVar13) {
              iVar8 = (int)fVar13 + 1;
            }
            if (iVar8 < 1) {
              iVar8 = 1;
            }
            iVar8 = iVar8 + iVar3;
          }
          else {
            iVar8 = iVar3;
          }
        }
        iVar8 = iVar8 - (uint)(byte)*pAVar11;
        if ((*(long *)(pAVar11 + -0xf0) != 0) && (*(int *)(*(long *)(pAVar11 + -0xf0) + 0x108) != 0)
           ) {
          iVar8 = iVar8 + -1 + (uint)(bVar1 == 6);
        }
        *(undefined4 *)(lVar4 + 0xc) = 0;
        fVar13 = (float)((iVar8 * 5 + 5) * 2);
        iVar3 = *(int *)(lVar4 + 0xc0);
        if (0 < iVar3) {
          puVar12 = (undefined8 *)(lVar4 + 0x48);
          do {
            plVar5 = (long *)puVar12[1];
            for (plVar10 = (long *)*puVar12; plVar10 < plVar5; plVar10 = plVar10 + 1) {
              lVar9 = *plVar10;
              cVar2 = *(char *)(lVar9 + 0x231);
              lVar6 = lVar9;
              while (cVar2 == '\0') {
                lVar6 = *(long *)(lVar6 + 0xb0);
                cVar2 = *(char *)(lVar6 + 0x231);
              }
              if (0 < *(int *)(lVar6 + 0x270)) {
                fVar14 = (float)*(int *)(*(long *)(lVar6 + 0x268) + -4 +
                                        (long)*(int *)(lVar6 + 0x270) * 4);
                if (fVar13 <= fVar14) {
                  fVar14 = fVar13;
                }
                *(float *)(lVar9 + 0x25c) = fVar14;
              }
            }
            puVar12 = puVar12 + 3;
          } while (puVar12 != (undefined8 *)(lVar4 + 0x60 + (ulong)(iVar3 - 1) * 0x18));
        }
      }
    }
    pAVar11 = pAVar11 + 8;
  } while (pAVar11 != this + 0x9c8);
  return;
}


// Agent::calculate_encumberance() const  Linux 0x10847d0

/* Agent::calculate_encumberance() const */

float __thiscall Agent::calculate_encumberance(Agent *this)

{
  byte bVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  Agent *pAVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  lVar2 = item_kinds;
  fVar9 = 0.0;
  pAVar5 = this + 0x9a8;
  iVar6 = 0;
  do {
    if (-1 < *(int *)(pAVar5 + -4)) {
      lVar4 = (long)*(int *)(pAVar5 + -4) * 0xd28 + lVar2;
      bVar1 = *(byte *)(lVar4 + 0xcb0);
      fVar10 = *(float *)(lVar4 + 0xcec);
      if (((bVar1 - 10 & 0xfffffff7) == 0) || (bVar1 - 5 < 2)) {
        iVar7 = *(int *)(lVar4 + 0xcf4);
        fVar8 = 0.0;
        if (iVar7 != 0) {
          if (pAVar5[3] == (Agent)0x2a) {
            fVar8 = floorf((float)iVar7 * 0.13);
            iVar3 = (int)fVar8;
            if (0.5 < (float)iVar7 * 0.13 - fVar8) {
              iVar3 = (int)fVar8 + 1;
            }
            if (iVar3 < 1) {
              iVar3 = 1;
            }
            iVar7 = iVar7 + iVar3;
            fVar8 = (float)iVar7;
          }
          else {
            fVar8 = (float)iVar7;
          }
        }
        fVar10 = fVar10 * ((float)(int)(iVar7 - (uint)(byte)*pAVar5) / fVar8);
      }
      else if (bVar1 == 7) {
        if (*(short *)pAVar5 == 0) {
          fVar10 = 0.0;
        }
        else {
          iVar6 = iVar6 + 1;
        }
      }
      fVar9 = fVar9 + fVar10;
    }
    pAVar5 = pAVar5 + 8;
  } while (this + 0x9e8 != pAVar5);
  if (1 < iVar6) {
    pAVar5 = this + 0x9a4;
    do {
      while ((-1 < *(int *)pAVar5 &&
             (lVar4 = (long)*(int *)pAVar5 * 0xd28 + lVar2, *(char *)(lVar4 + 0xcb0) == '\a'))) {
        fVar10 = 0.0;
        if (*(short *)(pAVar5 + 4) != 0) {
          fVar10 = *(float *)(lVar4 + 0xcec) * 4.0;
        }
        pAVar5 = pAVar5 + 8;
        fVar9 = fVar9 + fVar10;
        if (this + 0x9e4 == pAVar5) {
          return fVar9;
        }
      }
      pAVar5 = pAVar5 + 8;
    } while (this + 0x9e4 != pAVar5);
  }
  return fVar9;
}


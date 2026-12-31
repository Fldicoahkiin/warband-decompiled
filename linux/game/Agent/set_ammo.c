// Agent::set_ammo(int const&, int const&)  Linux 0x108a980

/* Agent::set_ammo(int const&, int const&) */

void __thiscall Agent::set_ammo(Agent *this,int *param_1,int *param_2)

{
  byte bVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  Agent *pAVar8;
  long lVar9;
  uint uVar10;
  int iVar11;
  Agent *pAVar12;
  int iVar13;
  uint uVar14;
  float fVar15;
  
  lVar3 = item_kinds;
  iVar11 = 0;
  pAVar8 = this + 0x9a8;
  uVar5 = *param_1;
  lVar6 = item_kinds + (long)(int)uVar5 * 0xd28;
  pAVar12 = pAVar8;
  do {
    if (uVar5 == *(uint *)(pAVar12 + -4)) {
      if ((int)uVar5 < 0) {
        iVar11 = iVar11 - (uint)(byte)*pAVar12;
      }
      else {
        iVar13 = *(int *)(lVar6 + 0xcf4);
        iVar4 = 0;
        if (iVar13 != 0) {
          if (pAVar12[3] == (Agent)0x2a) {
            fVar15 = floorf((float)iVar13 * 0.13);
            iVar4 = (int)fVar15;
            if (0.5 < (float)iVar13 * 0.13 - fVar15) {
              iVar4 = (int)fVar15 + 1;
            }
            if (iVar4 < 1) {
              iVar4 = 1;
            }
            iVar4 = iVar4 + iVar13;
          }
          else {
            iVar4 = iVar13;
          }
        }
        iVar11 = iVar11 + (iVar4 - (uint)(byte)*pAVar12);
      }
    }
    pAVar12 = pAVar12 + 8;
  } while (this + 0x9c8 != pAVar12);
  do {
    iVar13 = *param_2;
    if (iVar13 == iVar11) {
      return;
    }
    uVar5 = *(uint *)(pAVar8 + -4);
    if (uVar5 == *param_1) {
      if ((int)uVar5 < 0) {
        uVar14 = (uint)(byte)*pAVar8;
        iVar11 = uVar14 + iVar11;
LAB_0108ae48:
        iVar13 = 0;
      }
      else {
        lVar6 = (long)(int)uVar5;
        lVar9 = lVar6 * 0xd28 + lVar3;
        uVar2 = *(uint *)(lVar9 + 0xcf4);
        uVar7 = 0;
        if (uVar2 != 0) {
          if (pAVar8[3] == (Agent)0x2a) {
            fVar15 = floorf((float)(int)uVar2 * 0.13);
            iVar4 = (int)fVar15;
            if (0.5 < (float)(int)uVar2 * 0.13 - fVar15) {
              iVar4 = (int)fVar15 + 1;
            }
            if (iVar4 < 1) {
              iVar4 = 1;
            }
            uVar7 = iVar4 + uVar2;
          }
          else {
            uVar7 = uVar2;
          }
        }
        uVar10 = *(uint *)pAVar8;
        iVar13 = iVar13 - iVar11;
        uVar14 = uVar10 & 0xff;
        iVar11 = iVar11 - (uVar7 - uVar14);
        if (uVar5 != 0) {
          bVar1 = *(byte *)(lVar9 + 0xcb0);
          if (((bVar1 - 5 & 0xfffffffb) < 2) || (bVar1 - 0x10 < 3)) {
            if (iVar13 == 0) {
              *(uint *)pAVar8 = *(uint *)pAVar8 & 0xffffff00;
              uVar5 = *(uint *)(pAVar8 + -4);
              uVar14 = (uint)(byte)*pAVar8;
            }
            else {
              uVar5 = 0;
              if (uVar2 != 0) {
                if (pAVar8[3] == (Agent)0x2a) {
                  fVar15 = floorf((float)(int)uVar2 * 0.13);
                  iVar4 = (int)fVar15;
                  if (0.5 < (float)(int)uVar2 * 0.13 - fVar15) {
                    iVar4 = (int)fVar15 + 1;
                  }
                  if (iVar4 < 1) {
                    iVar4 = 1;
                  }
                  uVar5 = iVar4 + uVar2;
                }
                else {
                  uVar5 = uVar2;
                }
              }
              uVar14 = uVar14 - iVar13;
              if ((int)uVar14 < 0) {
                uVar14 = 0;
              }
              else if ((int)uVar5 < (int)uVar14) {
                uVar14 = uVar5;
              }
              uVar5 = *(uint *)(pAVar8 + -4);
              *(uint *)pAVar8 = uVar10 & 0xffffff00 | uVar14;
              uVar14 = uVar14 & 0xff;
            }
          }
          else {
            if ((0x13 < bVar1) || ((0x80082UL >> ((ulong)bVar1 & 0x3f) & 1) == 0))
            goto LAB_0108ac53;
            uVar5 = *(uint *)(lVar9 + 0xcd0);
            if ((uVar5 == 0) && (bVar1 == 1)) {
              switch(uVar10 >> 0x18) {
              default:
                uVar14 = 100;
                goto LAB_0108ae7d;
              case 1:
                uVar5 = 100;
LAB_0108aecd:
                uVar5 = uVar5 - 0x38;
                break;
              case 5:
                uVar5 = 100;
LAB_0108aec3:
                uVar5 = uVar5 - 0x1a;
                break;
              case 0x12:
                uVar5 = 100;
LAB_0108aeb9:
                uVar5 = uVar5 + 10;
                break;
              case 0x19:
                uVar5 = 100;
LAB_0108aeaf:
                uVar5 = uVar5 + 0x2f;
                break;
              case 0x1b:
                uVar5 = 100;
LAB_0108aea5:
                uVar5 = uVar5 + 0x53;
                break;
              case 0x1d:
                uVar5 = 100;
LAB_0108ae99:
                uVar5 = uVar5 + 0x9b;
                break;
              case 0x20:
                uVar5 = 100;
LAB_0108ae65:
                uVar5 = uVar5 + 5;
              }
LAB_0108ae70:
              if ((int)uVar5 < 1) {
                uVar5 = 1;
              }
              uVar14 = uVar5;
            }
            else {
              uVar10 = *(uint *)pAVar8;
              uVar14 = 0;
              if (uVar5 != 0) {
                uVar14 = uVar10 >> 0x18;
                if (uVar14 == 0x19) goto LAB_0108aeaf;
                if (uVar14 < 0x1a) {
                  if (uVar14 == 5) goto LAB_0108aec3;
                  if (uVar14 == 0x12) goto LAB_0108aeb9;
                  if (uVar14 == 1) goto LAB_0108aecd;
                }
                else {
                  if (uVar14 == 0x1d) goto LAB_0108ae99;
                  if (uVar14 == 0x20) goto LAB_0108ae65;
                  if (uVar14 == 0x1b) goto LAB_0108aea5;
                }
                goto LAB_0108ae70;
              }
            }
LAB_0108ae7d:
            uVar5 = *(uint *)(pAVar8 + -4);
            *(uint *)pAVar8 = uVar10 & 0xffff0000 | uVar14;
            uVar14 = uVar14 & 0xff;
          }
          if ((int)uVar5 < 0) goto LAB_0108ae48;
          lVar6 = (long)(int)uVar5;
        }
LAB_0108ac53:
        iVar4 = *(int *)(lVar3 + 0xcf4 + lVar6 * 0xd28);
        iVar13 = 0;
        if (iVar4 != 0) {
          if (pAVar8[3] == (Agent)0x2a) {
            fVar15 = floorf((float)iVar4 * 0.13);
            iVar13 = (int)fVar15 + 1;
            if ((float)iVar4 * 0.13 - fVar15 <= 0.5) {
              iVar13 = (int)fVar15;
            }
            if (iVar13 < 1) {
              iVar13 = 1;
            }
            iVar13 = iVar13 + iVar4;
          }
          else {
            iVar13 = iVar4;
          }
        }
      }
      iVar11 = (iVar13 - uVar14) + iVar11;
    }
    pAVar8 = pAVar8 + 8;
    if (this + 0x9c8 == pAVar8) {
      return;
    }
  } while( true );
}


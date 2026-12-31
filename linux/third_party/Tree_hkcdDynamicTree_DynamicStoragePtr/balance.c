// hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::balance(int, unsigned long)  Linux 0x12a7a20

/* hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::balance(int, unsigned long) */

void __thiscall
hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::balance
          (Tree<hkcdDynamicTree::DynamicStoragePtr> *this,int param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  
  if ((param_2 != 0) || (param_2 = *(ulong *)(this + 0x20), param_2 != 0)) {
    lVar12 = param_2 * 0x40 + *(long *)this;
    uVar1 = *(ulong *)(lVar12 + 0x28);
    if ((int)uVar1 != 0) {
      balance(this,param_1,uVar1);
      balance(this,param_1,*(ulong *)(lVar12 + 0x30));
      iVar4 = 0;
      do {
        lVar12 = *(long *)this;
        lVar13 = param_2 * 0x40 + lVar12;
        lVar2 = *(long *)(lVar13 + 0x28);
        iVar11 = 0;
        if (lVar2 != 0) {
          lVar8 = lVar2 * 0x40 + lVar12;
          lVar9 = *(long *)(lVar8 + 0x20);
          if (lVar9 == 0) {
            lVar8 = *(long *)(lVar8 + 0x28);
            iVar3 = 0;
            iVar6 = 0;
            if ((int)lVar8 == 0) goto LAB_012a7d22;
          }
          else {
            iVar3 = 0;
            lVar5 = lVar9;
            do {
              iVar3 = iVar3 + 1;
              lVar5 = *(long *)(lVar12 + 0x20 + lVar5 * 0x40);
            } while (lVar5 != 0);
            lVar8 = *(long *)(lVar8 + 0x28);
            iVar6 = 0;
            if ((int)lVar8 == 0) {
              do {
                iVar6 = iVar6 + 1;
                lVar9 = *(long *)(lVar12 + 0x20 + lVar9 * 0x40);
              } while (lVar9 != 0);
LAB_012a7d22:
              iVar11 = 0;
              if (-1 < iVar6 - iVar3) {
                iVar11 = iVar6 - iVar3;
              }
              goto LAB_012a7b78;
            }
          }
          iVar11 = 0;
          while (lVar8 != 0) {
            while( true ) {
              lVar5 = lVar8 * 0x40 + lVar12;
              lVar9 = *(long *)(lVar5 + 0x28);
              if ((int)lVar9 != 0) break;
              lVar9 = *(long *)(lVar5 + 0x20);
              if (lVar9 == 0) {
                iVar6 = 0;
LAB_012a7b3b:
                if (*(long *)(lVar12 + 0x30 + lVar9 * 0x40) == lVar8) {
                  do {
                    lVar8 = lVar9;
                    lVar9 = *(long *)(lVar12 + 0x20 + lVar8 * 0x40);
                    if (lVar2 == lVar9) {
                      lVar9 = lVar2;
                      goto LAB_012a7d5e;
                    }
                  } while (lVar8 == *(long *)(lVar12 + 0x30 + lVar9 * 0x40));
                }
                if (lVar9 != 0) goto LAB_012a7d5e;
              }
              else {
                iVar6 = 0;
                lVar5 = lVar9;
                do {
                  iVar6 = iVar6 + 1;
                  lVar5 = *(long *)(lVar12 + 0x20 + lVar5 * 0x40);
                } while (lVar5 != 0);
                if (lVar9 != lVar2) goto LAB_012a7b3b;
LAB_012a7d5e:
                lVar5 = *(long *)(lVar12 + 0x30 + lVar9 * 0x40);
                if ((lVar5 != lVar8) || (lVar8 = 0, lVar2 != lVar9)) {
                  lVar8 = lVar5;
                }
              }
              if (iVar11 < iVar6 - iVar3) {
                iVar11 = iVar6 - iVar3;
              }
              if (lVar8 == 0) goto LAB_012a7b78;
            }
            lVar8 = lVar9;
          }
        }
LAB_012a7b78:
        lVar2 = *(long *)(lVar13 + 0x30);
        iVar3 = 0;
        if (lVar2 != 0) {
          lVar9 = lVar2 * 0x40 + lVar12;
          lVar13 = *(long *)(lVar9 + 0x20);
          if (lVar13 == 0) {
            lVar9 = *(long *)(lVar9 + 0x28);
            iVar6 = 0;
            iVar7 = 0;
            if ((int)lVar9 == 0) goto LAB_012a7cb2;
          }
          else {
            iVar6 = 0;
            lVar8 = lVar13;
            do {
              iVar6 = iVar6 + 1;
              lVar8 = *(long *)(lVar12 + 0x20 + lVar8 * 0x40);
            } while (lVar8 != 0);
            lVar9 = *(long *)(lVar9 + 0x28);
            iVar7 = 0;
            if ((int)lVar9 == 0) {
              do {
                iVar7 = iVar7 + 1;
                lVar13 = *(long *)(lVar12 + 0x20 + lVar13 * 0x40);
              } while (lVar13 != 0);
LAB_012a7cb2:
              iVar3 = 0;
              if (-1 < iVar7 - iVar6) {
                iVar3 = iVar7 - iVar6;
              }
              goto LAB_012a7c50;
            }
          }
          iVar3 = 0;
          while (lVar9 != 0) {
            while( true ) {
              lVar8 = lVar9 * 0x40 + lVar12;
              lVar13 = *(long *)(lVar8 + 0x28);
              if ((int)lVar13 != 0) break;
              lVar13 = *(long *)(lVar8 + 0x20);
              if (lVar13 == 0) {
                iVar7 = 0;
LAB_012a7c1b:
                if (*(long *)(lVar12 + 0x30 + lVar13 * 0x40) == lVar9) {
                  do {
                    lVar9 = lVar13;
                    lVar13 = *(long *)(lVar12 + 0x20 + lVar9 * 0x40);
                    if (lVar2 == lVar13) goto LAB_012a7ce3;
                  } while (lVar9 == *(long *)(lVar12 + 0x30 + lVar13 * 0x40));
                }
                if (lVar13 != 0) goto LAB_012a7ce6;
              }
              else {
                iVar7 = 0;
                lVar8 = lVar13;
                do {
                  iVar7 = iVar7 + 1;
                  lVar8 = *(long *)(lVar12 + 0x20 + lVar8 * 0x40);
                } while (lVar8 != 0);
                if (lVar2 != lVar13) goto LAB_012a7c1b;
LAB_012a7ce3:
                lVar13 = lVar2;
LAB_012a7ce6:
                lVar8 = *(long *)(lVar12 + 0x30 + lVar13 * 0x40);
                if ((lVar9 != lVar8) || (lVar9 = 0, lVar2 != lVar13)) {
                  lVar9 = lVar8;
                }
              }
              if (iVar3 < iVar7 - iVar6) {
                iVar3 = iVar7 - iVar6;
              }
              if (lVar9 == 0) goto LAB_012a7c50;
            }
            lVar9 = lVar13;
          }
        }
LAB_012a7c50:
        uVar10 = iVar11 - iVar3;
        iVar11 = ((int)uVar10 >> 0x1f ^ uVar10) - ((int)uVar10 >> 0x1f);
        if (iVar11 <= param_1) {
          return;
        }
        if (iVar11 <= iVar4) {
          return;
        }
        if ((int)uVar10 < 0) {
          param_2 = rotateLeft(this,param_2);
        }
        else {
          param_2 = rotateRight(this,param_2);
        }
        if (param_2 == 0) {
          return;
        }
        iVar4 = iVar11;
      } while( true );
    }
  }
  return;
}


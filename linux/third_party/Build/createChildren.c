// hkcdSimdTreeUtils::Build::createChildren(hkcdSimdTree::BuildContext const&, hkcdSimdTreeUtils::Build::Range const*, int, hkcdSimdTree::Node const*, hkcdSimdTree::Node*, hkcdSimdTree::Node* restrict&, hkcdSimdTreeUtils::Build::Range*, int&)  Linux 0x116be40

/* hkcdSimdTreeUtils::Build::createChildren(hkcdSimdTree::BuildContext const&,
   hkcdSimdTreeUtils::Build::Range const*, int, hkcdSimdTree::Node const*, hkcdSimdTree::Node*,
   hkcdSimdTree::Node* restrict&, hkcdSimdTreeUtils::Build::Range*, int&) */

void hkcdSimdTreeUtils::Build::createChildren
               (BuildContext *param_1,Range *param_2,int param_3,Node *param_4,Node *param_5,
               Node **param_6,Range *param_7,int *param_8)

{
  Range *pRVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  Node *pNVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  byte bVar10;
  byte bVar11;
  long lVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  ulong uVar19;
  ulong uVar20;
  
  iVar2 = *(int *)(param_1 + 0x14);
  lVar4 = *(long *)(param_1 + 0x20);
  bVar10 = (byte)iVar2;
  if (param_3 < 1) {
    uVar15 = 0;
    uVar16 = 0;
    uVar17 = 0;
    uVar18 = 0;
  }
  else {
    uVar15 = 0;
    uVar16 = 0;
    uVar17 = 0;
    uVar18 = 0;
    iVar9 = 0;
    do {
      while( true ) {
        iVar3 = *(int *)(param_2 + 4);
        iVar14 = (1 << (bVar10 & 0x1f)) + -1 + iVar3 >> (bVar10 & 0x1f);
        bVar11 = (byte)iVar9;
        if (1 < iVar14) break;
        if (iVar2 == 0) {
          uVar13 = *(uint *)(lVar4 + 0xc + (long)*(int *)param_2 * 0x10) & 0xc0ffffff;
        }
        else {
          uVar13 = iVar3 - 1U | *(int *)param_2 << (bVar10 & 0x1f);
        }
        iVar9 = iVar9 + 1;
        uVar13 = uVar13 * 2 + 1;
        param_2 = param_2 + 0xc;
        lVar12 = (long)((1 << (bVar11 & 0x1f)) * 4) * 4;
        uVar15 = uVar13 & *(uint *)(&DAT_0144b120 + lVar12) |
                 ~*(uint *)(&DAT_0144b120 + lVar12) & uVar15;
        uVar16 = uVar13 & *(uint *)(&UNK_0144b124 + lVar12) |
                 ~*(uint *)(&UNK_0144b124 + lVar12) & uVar16;
        uVar17 = uVar13 & *(uint *)(&UNK_0144b128 + lVar12) |
                 ~*(uint *)(&UNK_0144b128 + lVar12) & uVar17;
        uVar18 = uVar13 & *(uint *)(&UNK_0144b12c + lVar12) |
                 ~*(uint *)(&UNK_0144b12c + lVar12) & uVar18;
        if (iVar9 == param_3) goto LAB_0116bfbb;
      }
      pNVar5 = *param_6;
      iVar6 = (int)((long)pNVar5 - (long)param_4 >> 4);
      uVar13 = iVar6 * 0x6db6db6e;
      lVar12 = (long)((1 << (bVar11 & 0x1f)) << 2) * 4;
      uVar15 = uVar13 & *(uint *)(&DAT_0144b120 + lVar12) |
               ~*(uint *)(&DAT_0144b120 + lVar12) & uVar15;
      uVar16 = uVar13 & *(uint *)(&UNK_0144b124 + lVar12) |
               ~*(uint *)(&UNK_0144b124 + lVar12) & uVar16;
      uVar17 = uVar13 & *(uint *)(&UNK_0144b128 + lVar12) |
               ~*(uint *)(&UNK_0144b128 + lVar12) & uVar17;
      uVar18 = uVar13 & *(uint *)(&UNK_0144b12c + lVar12) |
               ~*(uint *)(&UNK_0144b12c + lVar12) & uVar18;
      if ((iVar14 < 5) && (iVar2 == 0)) {
        lVar12 = (long)*(int *)param_2;
        uVar20 = CONCAT44(*(undefined4 *)(lVar4 + 0xc + (lVar12 + 3) * 0x10),
                          *(undefined4 *)(lVar4 + 0xc + (lVar12 + 2) * 0x10)) & 0xc0ffffffc0ffffff;
        uVar19 = CONCAT44(*(undefined4 *)(lVar4 + 0xc + (lVar12 + 1) * 0x10),
                          *(undefined4 *)(lVar4 + 0xc + lVar12 * 0x10)) & 0xc0ffffffc0ffffff;
        lVar12 = (long)(*(int *)(createChildren(hkcdSimdTree::BuildContext_const&,hkcdSimdTreeUtils::Build::Range_const*,int,hkcdSimdTree::Node_const*,hkcdSimdTree::Node*,hkcdSimdTree::Node*&,hkcdSimdTreeUtils::Build::Range*,int&)
                                 ::masks_cst + (long)iVar3 * 4) << 2) * 4;
        uVar13 = *(uint *)(&UNK_0144b124 + lVar12);
        uVar7 = *(uint *)(&UNK_0144b128 + lVar12);
        uVar8 = *(uint *)(&UNK_0144b12c + lVar12);
        *(uint *)(pNVar5 + 0x60) = ((int)uVar19 << 1 | 1U) & *(uint *)(&DAT_0144b120 + lVar12);
        *(uint *)(pNVar5 + 100) = ((int)(uVar19 >> 0x20) << 1 | 1U) & uVar13;
        *(uint *)(pNVar5 + 0x68) = ((int)uVar20 << 1 | 1U) & uVar7;
        *(uint *)(pNVar5 + 0x6c) = ((int)(uVar20 >> 0x20) << 1 | 1U) & uVar8;
      }
      else {
        iVar14 = *param_8;
        pRVar1 = param_7 + (long)iVar14 * 0xc;
        *(int *)pRVar1 = *(int *)param_2;
        *(int *)(pRVar1 + 4) = iVar3;
        *(int *)(pRVar1 + 8) = iVar6 * -0x49249249;
        *param_8 = iVar14 + 1;
      }
      *param_6 = *param_6 + 0x70;
      iVar9 = iVar9 + 1;
      param_2 = param_2 + 0xc;
    } while (iVar9 != param_3);
  }
LAB_0116bfbb:
  *(uint *)(param_5 + 0x60) = uVar15;
  *(uint *)(param_5 + 100) = uVar16;
  *(uint *)(param_5 + 0x68) = uVar17;
  *(uint *)(param_5 + 0x6c) = uVar18;
  return;
}


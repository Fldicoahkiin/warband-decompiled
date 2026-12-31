// void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::unary<hkcdStaticTree::DefaultTreeStorage6, hkcdTreeQueriesStacks::Dynamic<64, hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::AabbOverlapsWithEarlyExitWrapper<hkpStaticCompoundShape_Internals::LimitedAabbQuery>>(hkcdStaticTree::DefaultTreeStorage6 const&, hkcdTreeQueriesStacks::Dynamic<64, hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>&, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::AabbOverlapsWithEarlyExitWrapper<hkpStaticCompoundShape_Internals::LimitedAabbQuery>&)  macOS 0x10075d140

bool FUN_10075d140(long *param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  void *pvVar9;
  long *plVar10;
  long lVar11;
  char cVar12;
  uint uVar13;
  long lVar14;
  uint uVar15;
  long lVar16;
  uint *puVar17;
  uint uVar18;
  long lVar19;
  byte bVar20;
  bool bVar21;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  pvVar9 = _pthread_getspecific(DAT_103b87b40);
  puVar3 = *(undefined8 **)((long)pvVar9 + 8);
  if (puVar3 < *(undefined8 **)((long)pvVar9 + 0x18)) {
    *puVar3 = "TtLimitedAabbQuery::processLeaf";
    uVar5 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar5;
    *(undefined8 **)((long)pvVar9 + 8) = puVar3 + 2;
  }
  uVar15 = (uint)CONCAT12(*(undefined1 *)(*(long *)(param_2 + 0x28) + 3),
                          *(undefined2 *)(*(long *)(param_2 + 0x28) + 4));
  lVar4 = *(long *)(*param_1 + 0x30);
  lVar19 = (ulong)uVar15 * 0x50;
  uVar2 = *(uint *)(lVar4 + 0xc + lVar19);
  bVar21 = true;
  if ((uVar2 & 0x10) == 0) {
    if ((uVar2 & 1) == 0) {
      lVar1 = lVar4 + lVar19;
      plVar10 = *(long **)(lVar4 + 0x30 + lVar19);
      uVar7 = *(byte *)((long)plVar10 + 0xc) - 7;
      if ((0xf < uVar7) || ((0x8605U >> (uVar7 & 0x1f) & 1) == 0)) {
        plVar10 = (long *)(**(code **)(*plVar10 + 0x80))(plVar10);
        uVar7 = (**(code **)(*plVar10 + 0x18))(plVar10);
        if (uVar7 != 0xffffffff) {
          do {
            *(uint *)(param_1[6] + (long)*(int *)((long)param_1 + 0x3c) * 4) =
                 uVar15 << (*(byte *)(*param_1 + 0x28) & 0x1f) | uVar7;
            iVar6 = *(int *)((long)param_1 + 0x3c);
            if (uVar7 < 0x25) {
              if ((uVar2 & 0x20) == 0) goto LAB_10075d4b9;
              lVar11 = lVar4 + 0x20 + lVar19;
              if (uVar7 < 0xd) {
                lVar11 = lVar1;
              }
              cVar12 = -0xd;
              if (uVar7 < 0xd) {
                cVar12 = '\v';
              }
              bVar20 = (1 << (cVar12 + (char)uVar7 & 0x1fU) & *(uint *)(lVar11 + 0xc) & 0xc0ffffff)
                       == 0;
LAB_10075d4b1:
              if (bVar20 != 0) {
                iVar6 = *(int *)((long)param_1 + 0x3c);
                goto LAB_10075d4b9;
              }
            }
            else {
              if ((uVar2 & 0x40) != 0) {
                bVar20 = FUN_1007884c0(*param_1 + 0x50,*(undefined4 *)(param_1[6] + (long)iVar6 * 4)
                                      );
                bVar20 = bVar20 ^ 1;
                goto LAB_10075d4b1;
              }
LAB_10075d4b9:
              *(int *)((long)param_1 + 0x3c) = iVar6 + 1;
              bVar21 = false;
              if ((int)param_1[7] <= iVar6 + 1) break;
            }
            uVar7 = (**(code **)(*plVar10 + 0x20))(plVar10,uVar7);
            bVar21 = true;
          } while (uVar7 != 0xffffffff);
        }
        goto LAB_10075d1e7;
      }
      local_48 = 0;
      uStack_40 = 0;
      local_58 = 0;
      uStack_50 = 0;
      FUN_10075d550(param_1,lVar1,uVar2 & 0x7f,&local_58);
      lVar11 = param_1[6];
      iVar6 = *(int *)((long)param_1 + 0x3c);
      lVar14 = (long)iVar6;
      puVar17 = (uint *)(lVar11 + lVar14 * 4);
      lVar16 = param_1[7];
      uVar7 = (int)lVar16 - iVar6;
      uVar8 = (**(code **)(*plVar10 + 0xa8))(plVar10,&local_58,puVar17,uVar7);
      if ((int)uVar8 < 1) {
        iVar6 = *(int *)((long)param_1 + 0x3c);
      }
      else {
        if ((int)uVar8 <= (int)uVar7) {
          uVar7 = uVar8;
        }
        if ((uVar2 & 0x60) == 0) {
          if (lVar14 < (int)uVar7 + lVar14) {
            do {
              *puVar17 = *puVar17 | uVar15 << (*(byte *)(*param_1 + 0x28) & 0x1f);
              puVar17 = puVar17 + 1;
            } while (puVar17 < (uint *)(lVar11 + ((int)uVar7 + lVar14) * 4));
          }
          iVar6 = uVar7 + *(int *)((long)param_1 + 0x3c);
          *(int *)((long)param_1 + 0x3c) = iVar6;
        }
        else {
          if (0 < (int)uVar7) {
            uVar13 = (iVar6 + -1) - (int)lVar16;
            uVar18 = ~uVar8;
            if ((int)~uVar8 <= (int)uVar13) {
              uVar18 = uVar13;
            }
            uVar8 = ~uVar18;
LAB_10075d307:
            puVar17 = (uint *)(lVar11 + ((int)(uVar7 - 1) + lVar14) * 4);
            uVar18 = uVar7;
            do {
              uVar7 = *puVar17;
              *puVar17 = uVar15 << (*(byte *)(*param_1 + 0x28) & 0x1f) | uVar7;
              if (uVar7 < 0x25) {
                if ((uVar2 & 0x20) != 0) {
                  lVar16 = lVar4 + 0x20 + lVar19;
                  if (uVar7 < 0xd) {
                    lVar16 = lVar1;
                  }
                  cVar12 = -0xd;
                  if (uVar7 < 0xd) {
                    cVar12 = '\v';
                  }
                  bVar20 = (1 << (cVar12 + (char)uVar7 & 0x1fU) & *(uint *)(lVar16 + 0xc) &
                           0xc0ffffff) == 0;
LAB_10075d39e:
                  if (bVar20 == 0) goto LAB_10075d3b3;
                }
              }
              else if ((uVar2 & 0x40) != 0) {
                bVar20 = FUN_1007884c0(*param_1 + 0x50);
                bVar20 = bVar20 ^ 1;
                goto LAB_10075d39e;
              }
              puVar17 = puVar17 + -1;
              uVar18 = uVar18 - 1;
              if ((int)uVar18 < 1) goto LAB_10075d536;
            } while( true );
          }
          uVar8 = uVar7;
LAB_10075d536:
          iVar6 = uVar8 + *(int *)((long)param_1 + 0x3c);
          *(int *)((long)param_1 + 0x3c) = iVar6;
        }
      }
      bVar21 = SBORROW4(iVar6,(int)param_1[7]);
      iVar6 = iVar6 - (int)param_1[7];
    }
    else {
      *(uint *)(param_1[6] + (long)*(int *)((long)param_1 + 0x3c) * 4) =
           uVar15 << (*(byte *)(*param_1 + 0x28) & 0x1f);
      iVar6 = *(int *)((long)param_1 + 0x3c) + 1;
      *(int *)((long)param_1 + 0x3c) = iVar6;
      bVar21 = SBORROW4(iVar6,(int)param_1[7]);
      iVar6 = iVar6 - (int)param_1[7];
    }
    bVar21 = bVar21 != iVar6 < 0;
  }
LAB_10075d1e7:
  puVar3 = *(undefined8 **)((long)pvVar9 + 8);
  if (puVar3 < *(undefined8 **)((long)pvVar9 + 0x18)) {
    *puVar3 = "Et";
    uVar5 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar5;
    *(undefined8 **)((long)pvVar9 + 8) = puVar3 + 2;
  }
  return bVar21;
LAB_10075d3b3:
  uVar13 = uVar8 - 1;
  uVar7 = uVar18 - 1;
  if (uVar8 != uVar18) {
    *puVar17 = *(uint *)(lVar11 + ((int)uVar13 + lVar14) * 4);
  }
  uVar8 = uVar13;
  if ((int)uVar7 < 1) goto LAB_10075d536;
  goto LAB_10075d307;
}


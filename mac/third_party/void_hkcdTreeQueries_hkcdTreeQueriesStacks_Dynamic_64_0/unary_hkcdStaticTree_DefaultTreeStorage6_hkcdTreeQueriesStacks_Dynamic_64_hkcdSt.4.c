// void hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::unary<hkcdStaticTree::DefaultTreeStorage6, hkcdTreeQueriesStacks::Dynamic<64, hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::AabbOverlapsNoEarlyExitWrapper<hkpStaticCompoundShape_Internals::UnlimitedAabbQuery>>(hkcdStaticTree::DefaultTreeStorage6 const&, hkcdTreeQueriesStacks::Dynamic<64, hkcdStaticTree::Tree<hkcdStaticTree::DynamicStorage6>::Slot>&, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::AabbOverlapsNoEarlyExitWrapper<hkpStaticCompoundShape_Internals::UnlimitedAabbQuery>&)  macOS 0x10075dd60

void FUN_10075dd60(long *param_1,long param_2)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  uint uVar11;
  uint uVar12;
  void *pvVar13;
  ulong uVar14;
  undefined4 *puVar15;
  long *plVar16;
  char cVar17;
  undefined4 *puVar18;
  uint uVar19;
  long lVar20;
  long lVar21;
  int iVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  uint uVar26;
  long lVar27;
  uint uVar28;
  int iVar29;
  byte bVar30;
  bool bVar31;
  ulong local_68;
  int local_60;
  int local_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  pvVar13 = _pthread_getspecific(DAT_103b87b40);
  puVar3 = *(undefined8 **)((long)pvVar13 + 8);
  if (puVar3 < *(undefined8 **)((long)pvVar13 + 0x18)) {
    *puVar3 = "TtUnlimitedAabbQuery::processLeaf";
    uVar6 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar6;
    *(undefined8 **)((long)pvVar13 + 8) = puVar3 + 2;
  }
  uVar28 = (uint)CONCAT12(*(undefined1 *)(*(long *)(param_2 + 0x28) + 3),
                          *(undefined2 *)(*(long *)(param_2 + 0x28) + 4));
  lVar4 = *(long *)(*param_1 + 0x30);
  lVar27 = (ulong)uVar28 * 0x50;
  uVar19 = *(uint *)(lVar4 + 0xc + lVar27);
  if ((uVar19 & 0x10) == 0) {
    if ((uVar19 & 1) == 0) {
      lVar2 = lVar4 + lVar27;
      plVar16 = *(long **)(lVar4 + 0x30 + lVar27);
      uVar11 = *(byte *)((long)plVar16 + 0xc) - 7;
      if ((uVar11 < 0x10) && ((0x8605U >> (uVar11 & 0x1f) & 1) != 0)) {
        local_48 = 0;
        uStack_40 = 0;
        local_58 = 0;
        uStack_50 = 0;
        FUN_10075d550(param_1,lVar2,uVar19 & 0x7f,&local_58);
        local_68 = 0;
        local_60 = 0;
        local_5c = -0x80000000;
        (**(code **)(*plVar16 + 0x98))(plVar16,&local_58,&local_68);
        uVar23 = (ulong)local_60;
        if (0 < (long)uVar23) {
          lVar21 = uVar23 * 4;
          do {
            lVar21 = lVar21 + -4;
            uVar11 = *(uint *)(local_68 + lVar21);
            *(uint *)(local_68 + lVar21) = uVar28 << (*(byte *)(*param_1 + 0x28) & 0x1f) | uVar11;
            if (uVar11 < 0x25) {
              if ((uVar19 & 0x20) != 0) {
                lVar20 = lVar4 + 0x20 + lVar27;
                if (uVar11 < 0xd) {
                  lVar20 = lVar2;
                }
                cVar17 = -0xd;
                if (uVar11 < 0xd) {
                  cVar17 = '\v';
                }
                bVar30 = (1 << (cVar17 + (char)uVar11 & 0x1fU) & *(uint *)(lVar20 + 0xc) &
                         0xc0ffffff) == 0;
LAB_10075df60:
                if ((bVar30 == 0) &&
                   (iVar1 = local_60 + -1, bVar31 = (int)uVar23 != local_60, local_60 = iVar1,
                   bVar31)) {
                  *(undefined4 *)(local_68 + lVar21) = *(undefined4 *)(local_68 + (long)iVar1 * 4);
                }
              }
            }
            else if ((uVar19 & 0x40) != 0) {
              bVar30 = FUN_1007884c0(*param_1 + 0x50,*(undefined4 *)(local_68 + lVar21));
              bVar30 = bVar30 ^ 1;
              goto LAB_10075df60;
            }
            uVar11 = (int)uVar23 - 1;
            uVar23 = (ulong)uVar11;
          } while (0 < (int)uVar11);
        }
        iVar22 = local_60;
        uVar23 = local_68;
        plVar16 = (long *)param_1[6];
        iVar1 = (int)plVar16[1];
        iVar29 = iVar1 + local_60;
        uVar19 = *(uint *)((long)plVar16 + 0xc) & 0x3fffffff;
        if ((int)uVar19 < iVar29) {
          iVar1 = uVar19 * 2;
          if (iVar1 < iVar29) {
            iVar1 = iVar29;
          }
          FUN_1007fb270(&DAT_103b87f60,plVar16,iVar1,4);
          iVar1 = (int)plVar16[1];
        }
        if (0 < iVar22) {
          lVar4 = *plVar16;
          uVar14 = (ulong)(iVar22 - 1);
          uVar24 = uVar14 + 1 & 0x1fffffff8;
          lVar27 = (long)iVar1;
          uVar25 = 0;
          if ((uVar24 != 0) &&
             ((uVar23 + uVar14 * 4 < (ulong)(lVar4 + lVar27 * 4) ||
              (uVar25 = 0, lVar4 + (uVar14 + lVar27) * 4 < uVar23)))) {
            lVar2 = lVar4 + 0x10 + lVar27 * 4;
            uVar25 = 0;
            do {
              puVar15 = (undefined4 *)(uVar23 + uVar25 * 4);
              uVar7 = puVar15[1];
              uVar8 = puVar15[2];
              uVar9 = puVar15[3];
              puVar3 = (undefined8 *)(uVar23 + 0x10 + uVar25 * 4);
              uVar6 = *puVar3;
              uVar10 = puVar3[1];
              puVar18 = (undefined4 *)(lVar2 + -0x10 + uVar25 * 4);
              *puVar18 = *puVar15;
              puVar18[1] = uVar7;
              puVar18[2] = uVar8;
              puVar18[3] = uVar9;
              puVar3 = (undefined8 *)(lVar2 + uVar25 * 4);
              *puVar3 = uVar6;
              puVar3[1] = uVar10;
              uVar25 = uVar25 + 8;
            } while (uVar24 != uVar25);
            uVar25 = uVar24;
          }
          if (uVar14 + 1 != uVar25) {
            iVar22 = iVar22 - (int)uVar25;
            puVar15 = (undefined4 *)(lVar4 + (lVar27 + uVar25) * 4);
            puVar18 = (undefined4 *)(uVar23 + uVar25 * 4);
            do {
              *puVar15 = *puVar18;
              puVar15 = puVar15 + 1;
              puVar18 = puVar18 + 1;
              iVar22 = iVar22 + -1;
            } while (iVar22 != 0);
          }
        }
        *(int *)(plVar16 + 1) = iVar29;
        local_60 = 0;
        if (-1 < local_5c) {
          (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_68,local_5c << 2);
        }
      }
      else {
        plVar16 = (long *)(**(code **)(*plVar16 + 0x80))(plVar16);
        uVar11 = (**(code **)(*plVar16 + 0x18))(plVar16);
        if (uVar11 != 0xffffffff) {
          do {
            uVar26 = uVar28 << (*(byte *)(*param_1 + 0x28) & 0x1f) | uVar11;
            if (uVar11 < 0x25) {
              if ((uVar19 & 0x20) == 0) goto LAB_10075e15d;
              lVar21 = lVar4 + 0x20 + lVar27;
              if (uVar11 < 0xd) {
                lVar21 = lVar2;
              }
              cVar17 = -0xd;
              if (uVar11 < 0xd) {
                cVar17 = '\v';
              }
              bVar30 = (1 << (cVar17 + (char)uVar11 & 0x1fU) & *(uint *)(lVar21 + 0xc) & 0xc0ffffff)
                       == 0;
LAB_10075e159:
              if (bVar30 != 0) goto LAB_10075e15d;
            }
            else {
              if ((uVar19 & 0x40) != 0) {
                bVar30 = FUN_1007884c0(*param_1 + 0x50,uVar26);
                bVar30 = bVar30 ^ 1;
                goto LAB_10075e159;
              }
LAB_10075e15d:
              plVar5 = (long *)param_1[6];
              uVar12 = *(uint *)(plVar5 + 1);
              if (uVar12 == (*(uint *)((long)plVar5 + 0xc) & 0x3fffffff)) {
                FUN_1007fb310(&DAT_103b87f60,plVar5,4);
                uVar12 = *(uint *)(plVar5 + 1);
              }
              *(uint *)(*plVar5 + (long)(int)uVar12 * 4) = uVar26;
              *(int *)(plVar5 + 1) = (int)plVar5[1] + 1;
            }
            uVar11 = (**(code **)(*plVar16 + 0x20))(plVar16,uVar11);
          } while (uVar11 != 0xffffffff);
        }
      }
    }
    else {
      plVar16 = (long *)param_1[6];
      bVar30 = *(byte *)(*param_1 + 0x28);
      uVar19 = *(uint *)(plVar16 + 1);
      if (uVar19 == (*(uint *)((long)plVar16 + 0xc) & 0x3fffffff)) {
        FUN_1007fb310(&DAT_103b87f60,plVar16,4);
        uVar19 = *(uint *)(plVar16 + 1);
      }
      *(uint *)(*plVar16 + (long)(int)uVar19 * 4) = uVar28 << (bVar30 & 0x1f);
      *(int *)(plVar16 + 1) = (int)plVar16[1] + 1;
    }
  }
  puVar3 = *(undefined8 **)((long)pvVar13 + 8);
  if (puVar3 < *(undefined8 **)((long)pvVar13 + 0x18)) {
    *puVar3 = "Et";
    uVar6 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar6;
    *(undefined8 **)((long)pvVar13 + 8) = puVar3 + 2;
  }
  return;
}


// hkMonitorStreamAnalyzer::writeStatisticsDetails(hkOstream&, hkArrayBase<hkMonitorStreamAnalyzer::Node*>&, int, int, int, char const*, bool)  Linux 0x111bbd0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* hkMonitorStreamAnalyzer::writeStatisticsDetails(hkOstream&,
   hkArrayBase<hkMonitorStreamAnalyzer::Node*>&, int, int, int, char const*, bool) */

void hkMonitorStreamAnalyzer::writeStatisticsDetails
               (hkOstream *param_1,hkArrayBase *param_2,int param_3,int param_4,int param_5,
               char *param_6,bool param_7)

{
  hkLifoAllocator *phVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *extraout_RAX;
  Node *pNVar4;
  undefined8 *puVar5;
  undefined1 *puVar6;
  long *plVar7;
  undefined1 *puVar8;
  int iVar9;
  uint uVar10;
  float *pfVar11;
  ulong uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined1 (*pauVar16) [16];
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  long lVar24;
  uint uVar25;
  long lVar26;
  long lVar27;
  undefined8 *in_FS_OFFSET;
  float fVar28;
  double dVar29;
  float fVar30;
  ulong local_178;
  ulong local_170;
  long local_158;
  undefined8 *local_138;
  int local_130;
  uint local_12c;
  undefined8 *local_128;
  uint local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined1 local_108;
  undefined8 local_100;
  undefined1 local_f8;
  undefined1 local_f7;
  undefined1 local_f6;
  undefined1 local_f5;
  undefined8 *local_b8;
  int local_b0;
  undefined1 local_78 [40];
  undefined1 uStack_50;
  long local_40;
  
  lVar24 = 0;
  iVar20 = 0;
  local_40 = in_FS_OFFSET[5];
  hkOstream::printf((char *)param_1,"Havok version: %s\n","hk_2014.2.0-r1");
  lVar26 = **(long **)param_2;
  Node::Node((Node *)&local_118,0,"Sum");
  fVar30 = 1.0 / (float)*(int *)(lVar26 + 0x68);
  if (0 < *(int *)(lVar26 + 0x68)) {
    do {
      iVar20 = iVar20 + 1;
      puVar3 = (undefined8 *)(*(long *)(lVar26 + 0x60) + lVar24);
      lVar24 = lVar24 + 8;
      FUN_01113ec0(&local_118,*puVar3);
    } while (iVar20 < *(int *)(lVar26 + 0x68));
  }
  lVar24 = 0;
  iVar20 = 0;
  if (0 < local_b0) {
    do {
      iVar2 = hkString::strCmp(param_6,*(char **)(*(long *)((long)local_b8 + lVar24) + 0x80));
      if (iVar2 == 0) {
        pfVar11 = *(float **)((long)local_b8 + lVar24);
        goto LAB_0111bcf3;
      }
      iVar20 = iVar20 + 1;
      lVar24 = lVar24 + 8;
    } while (iVar20 < local_b0);
    if (0 < local_b0) {
      pfVar11 = (float *)*local_b8;
LAB_0111bcf3:
      if (pfVar11 != (float *)0x0) {
        fVar28 = 0.0;
        while (fVar28 = fVar30 * *pfVar11 + fVar28, 0 < local_b0) {
          if (pfVar11 == (float *)*local_b8) {
            iVar20 = 1;
          }
          else {
            iVar2 = 0;
            puVar3 = local_b8;
            do {
              iVar20 = iVar2;
              puVar3 = puVar3 + 1;
              iVar2 = iVar20 + 1;
              if (iVar2 == local_b0) {
                iVar20 = local_b0 + 1;
                goto LAB_0111bd5b;
              }
            } while (pfVar11 != (float *)*puVar3);
            iVar20 = iVar20 + 2;
          }
LAB_0111bd5b:
          if (local_b0 <= iVar20) break;
          lVar24 = (long)iVar20 << 3;
          while (iVar2 = hkString::strCmp(param_6,*(char **)(*(long *)((long)local_b8 + lVar24) +
                                                            0x80)), iVar2 != 0) {
            iVar20 = iVar20 + 1;
            lVar24 = lVar24 + 8;
            if (local_b0 <= iVar20) goto LAB_0111bdc0;
          }
          pfVar11 = *(float **)((long)local_b8 + lVar24);
          if (pfVar11 == (float *)0x0) break;
        }
LAB_0111bdc0:
        if (0.0 < fVar28) goto LAB_0111bdce;
      }
    }
  }
  fVar28 = 1000.0;
LAB_0111bdce:
  if ((param_5 & 1U) != 0) {
    hkOstream::printf((char *)param_1,"\n\n");
    hkOstream::printf((char *)param_1,"*********************************\n");
    hkOstream::printf((char *)param_1,"********** Total Times    *******\n");
    hkOstream::printf((char *)param_1,"*********************************\n");
    hkOstream::printf((char *)param_1,"Timers are added together\n");
    if (0 < local_b0) {
      lVar24 = 0;
      iVar20 = 0;
      do {
        iVar20 = iVar20 + 1;
        puVar3 = (undefined8 *)((long)local_b8 + lVar24);
        lVar24 = lVar24 + 8;
        FUN_01112410(fVar30,param_1,*puVar3,1);
      } while (iVar20 < local_b0);
    }
  }
  Node::~Node((Node *)&local_118);
  if ((param_5 & 2U) != 0) {
    hkOstream::printf((char *)param_1,"\n\n");
    hkOstream::printf((char *)param_1,"*********************************\n");
    hkOstream::printf((char *)param_1,"********** Per Frame Time *******\n");
    hkOstream::printf((char *)param_1,"*********************************\n");
    hkOstream::printf((char *)param_1,"Ascii Art all frames overview\n");
    hkString::memSet(local_78,0x20,0x28);
    uStack_50 = 0;
    if (0 < *(int *)(lVar26 + 0x68)) {
      uVar22 = 0;
      local_158 = 0;
      do {
        lVar24 = *(long *)(*(long *)(lVar26 + 0x60) + local_158);
        if (*(int *)(lVar24 + 0x68) != 0) {
          if (*(int *)(lVar24 + 0x68) < 1) {
LAB_0111cb30:
            iVar20 = 0;
            dVar29 = 0.0;
LAB_0111cb3e:
            uVar17 = 1;
            uVar14 = 4;
            uVar13 = 0;
            puVar8 = local_78;
LAB_0111c88f:
            if ((int)uVar13 < iVar20) {
              uVar18 = iVar20 + 1 + ~uVar13;
              uVar17 = -(int)puVar8 & 0xf;
              uVar23 = ~uVar13 + iVar20;
              if (uVar18 < uVar17) {
                uVar17 = uVar18;
              }
              if (uVar18 < 0x13) {
                uVar17 = uVar18;
              }
              puVar6 = puVar8;
              uVar10 = uVar13;
              if (uVar17 == 0) {
LAB_0111c8ea:
                uVar19 = uVar18 - uVar17 >> 4;
                uVar25 = uVar19 * 0x10;
                if (uVar19 != 0) {
                  pauVar16 = (undefined1 (*) [16])(puVar8 + uVar17);
                  uVar15 = 0;
                  do {
                    uVar15 = uVar15 + 1;
                    *pauVar16 = _DAT_01447310;
                    pauVar16 = pauVar16 + 1;
                  } while (uVar15 < uVar19);
                  uVar10 = uVar10 + uVar25;
                  puVar6 = puVar6 + uVar25;
                  if (uVar18 - uVar17 == uVar25) goto LAB_0111c94f;
                }
                do {
                  uVar10 = uVar10 + 1;
                  *puVar6 = 0x20;
                  puVar6 = puVar6 + 1;
                } while ((int)uVar10 < iVar20);
              }
              else {
                do {
                  *puVar6 = 0x20;
                  puVar6 = puVar6 + 1;
                  uVar10 = uVar10 + 1;
                } while ((uint)((int)puVar6 - (int)puVar8) < uVar17);
                if (uVar18 != uVar17) goto LAB_0111c8ea;
              }
LAB_0111c94f:
              uVar17 = uVar13 + 2 + uVar23;
              puVar8 = puVar8 + (ulong)uVar23 + 1;
            }
          }
          else {
            lVar27 = 0;
            do {
              iVar20 = hkString::strCmp(param_6,*(char **)(*(long *)(*(long *)(lVar24 + 0x60) +
                                                                    lVar27 * 8) + 0x80));
              if (iVar20 == 0) {
                puVar3 = *(undefined8 **)(lVar24 + 0x60);
                pfVar11 = (float *)puVar3[lVar27];
                goto LAB_0111c76f;
              }
              iVar20 = (int)lVar27;
              lVar27 = lVar27 + 1;
            } while (iVar20 + 1 < *(int *)(lVar24 + 0x68));
            if (*(int *)(lVar24 + 0x68) < 1) goto LAB_0111cb30;
            puVar3 = *(undefined8 **)(lVar24 + 0x60);
            pfVar11 = (float *)*puVar3;
LAB_0111c76f:
            if (pfVar11 == (float *)0x0) goto LAB_0111cb30;
            fVar30 = 0.0;
            while( true ) {
              iVar20 = *(int *)(lVar24 + 0x68);
              fVar30 = fVar30 + *pfVar11;
              if (iVar20 < 1) break;
              if (pfVar11 == (float *)*puVar3) {
                iVar2 = 1;
              }
              else {
                iVar21 = 0;
                puVar5 = puVar3;
                do {
                  iVar2 = iVar21;
                  puVar5 = puVar5 + 1;
                  iVar21 = iVar2 + 1;
                  if (iVar21 == iVar20) {
                    iVar2 = iVar20 + 1;
                    goto LAB_0111c7d3;
                  }
                } while (pfVar11 != (float *)*puVar5);
                iVar2 = iVar2 + 2;
              }
LAB_0111c7d3:
              if (iVar20 <= iVar2) break;
              lVar27 = (long)iVar2 << 3;
              while (iVar20 = hkString::strCmp(param_6,*(char **)(*(long *)((long)puVar3 + lVar27) +
                                                                 0x80)), iVar20 != 0) {
                iVar2 = iVar2 + 1;
                lVar27 = lVar27 + 8;
                if (*(int *)(lVar24 + 0x68) <= iVar2) goto LAB_0111c828;
                puVar3 = *(undefined8 **)(lVar24 + 0x60);
              }
              puVar3 = *(undefined8 **)(lVar24 + 0x60);
              pfVar11 = *(float **)((long)puVar3 + lVar27);
              if (pfVar11 == (float *)0x0) break;
            }
LAB_0111c828:
            dVar29 = (double)fVar30;
            iVar20 = (int)(fVar30 * 20.0 * (1.0 / fVar28));
            if (-1 < iVar20) {
              if (iVar20 < 0x28) {
                if (4 < iVar20) goto LAB_0111c863;
                goto LAB_0111cb3e;
              }
              iVar20 = 0x27;
LAB_0111c863:
              puVar8 = local_78;
              uVar13 = 4;
              while( true ) {
                uVar14 = uVar13 + 4;
                *puVar8 = 9;
                puVar8 = puVar8 + 1;
                if (iVar20 <= (int)uVar14) break;
                uVar13 = uVar14;
              }
              uVar17 = uVar13 + 1;
              goto LAB_0111c88f;
            }
            uVar14 = 4;
            uVar17 = 1;
            puVar8 = local_78;
          }
          *puVar8 = 0x23;
          puVar6 = puVar8 + 1;
          if ((int)uVar17 < (int)uVar14) {
            uVar18 = uVar14 + 1 + ~uVar17;
            uVar13 = -(int)puVar6 & 0xf;
            if (uVar18 < uVar13) {
              uVar13 = uVar18;
            }
            if (uVar18 < 0x13) {
              uVar13 = uVar18;
            }
            uVar23 = uVar17;
            if (uVar13 == 0) {
LAB_0111c9b9:
              uVar10 = uVar18 - uVar13 >> 4;
              uVar19 = uVar10 * 0x10;
              if (uVar10 != 0) {
                pauVar16 = (undefined1 (*) [16])(puVar8 + (ulong)uVar13 + 1);
                uVar25 = 0;
                do {
                  uVar25 = uVar25 + 1;
                  *pauVar16 = _DAT_01447310;
                  pauVar16 = pauVar16 + 1;
                } while (uVar25 < uVar10);
                uVar23 = uVar23 + uVar19;
                puVar6 = puVar6 + uVar19;
                if (uVar18 - uVar13 == uVar19) goto LAB_0111ca1e;
              }
              do {
                uVar23 = uVar23 + 1;
                *puVar6 = 0x20;
                puVar6 = puVar6 + 1;
              } while ((int)uVar23 < (int)uVar14);
            }
            else {
              do {
                uVar23 = uVar23 + 1;
                *puVar6 = 0x20;
                puVar6 = puVar6 + 1;
              } while (uVar23 - uVar17 < uVar13);
              if (uVar18 != uVar13) goto LAB_0111c9b9;
            }
LAB_0111ca1e:
            puVar6 = puVar8 + (ulong)(~uVar17 + uVar14) + 2;
          }
          if ((int)uVar14 < 0x28) {
            uVar13 = 0x27 - uVar14 >> 2;
            puVar8 = puVar6;
            do {
              *puVar8 = 9;
              puVar8 = puVar8 + 1;
            } while ((uint)((int)puVar8 - (int)puVar6) < uVar13 + 1);
            puVar6 = puVar6 + (ulong)uVar13 + 1;
          }
          *puVar6 = 0;
          hkOstream::printf((char *)param_1,local_78);
          hkOstream::printf((char *)param_1,dVar29,"%i %-12s %f\n",(ulong)uVar22);
        }
        uVar22 = uVar22 + 1;
        local_158 = local_158 + 8;
      } while ((int)uVar22 < *(int *)(lVar26 + 0x68));
    }
  }
  if ((param_5 & 4U) != 0) {
    iVar20 = *(int *)(param_2 + 8);
    if ((iVar20 == 1) || (!param_7)) {
      plVar7 = *(long **)param_2;
      if (0 < *(int *)(*plVar7 + 0x68)) {
        local_178 = 0;
        local_170._0_4_ = param_5 & 8;
        do {
          if (0 < iVar20) {
            uVar12 = 0;
            do {
              while( true ) {
                lVar26 = plVar7[uVar12];
                iVar2 = (int)uVar12;
                if ((int)local_178 < *(int *)(lVar26 + 0x68)) break;
                uVar12 = uVar12 + 1;
                if (iVar20 <= iVar2 + 1) goto LAB_0111bf85;
              }
              iVar20 = 0;
              Node::Node((Node *)&local_118,0,"Sum",1);
              FUN_01113ec0(&local_118,*(undefined8 *)(*(long *)(lVar26 + 0x60) + local_178 * 8));
              hkOstream::printf((char *)param_1,"\n");
              hkOstream::printf((char *)param_1,"****************************************\n");
              hkOstream::printf((char *)param_1,"****** Summary Frame:%i Thread:%i ******\n",
                                local_178 & 0xffffffff,uVar12 & 0xffffffff);
              hkOstream::printf((char *)param_1,"****************************************\n");
              lVar24 = 0;
              hkOstream::printf((char *)param_1,"%s\n",
                                *(undefined8 *)
                                 (*(long *)(*(long *)(lVar26 + 0x60) + local_178 * 8) + 0x80));
              if (0 < local_b0) {
                do {
                  iVar20 = iVar20 + 1;
                  puVar3 = (undefined8 *)((long)local_b8 + lVar24);
                  lVar24 = lVar24 + 8;
                  FUN_01112410(param_1,*puVar3,1);
                } while (iVar20 < local_b0);
              }
              if ((uint)local_170 != 0) {
                FUN_01118d10(param_1);
              }
              Node::~Node((Node *)&local_118);
              uVar12 = uVar12 + 1;
              plVar7 = *(long **)param_2;
              iVar20 = *(int *)(param_2 + 8);
            } while (iVar2 + 1 < iVar20);
          }
LAB_0111bf85:
          iVar2 = (int)local_178 + 1;
          local_178 = local_178 + 1;
        } while (iVar2 < *(int *)(*plVar7 + 0x68));
      }
    }
    else if (0 < *(int *)(**(long **)param_2 + 0x68)) {
      uVar12 = 0;
      local_158._0_4_ = param_5 & 8;
      do {
        iVar20 = (int)uVar12;
        hkOstream::printf((char *)param_1,"\n");
        hkOstream::printf((char *)param_1,"****************************************\n");
        hkOstream::printf((char *)param_1,"****** Summary Frame:%i ******\n",uVar12 & 0xffffffff);
        hkOstream::printf((char *)param_1,"****************************************\n");
        uVar22 = *(uint *)(param_2 + 8);
        local_138 = (undefined8 *)0x0;
        local_130 = 0;
        local_12c = 0x80000000;
        local_120 = uVar22;
        if (uVar22 == 0) {
          local_138 = (undefined8 *)0x0;
          local_12c = 0x80000000;
          local_128 = (undefined8 *)0x0;
          local_130 = 0;
        }
        else {
          uVar13 = uVar22 * 8 + 0x7f & 0xffffff80;
          phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
          puVar3 = *(undefined8 **)(phVar1 + 0x18);
          if ((*(int *)(phVar1 + 0x10) < (int)uVar13) ||
             (*(ulong *)(phVar1 + 0x20) < (ulong)((long)(int)uVar13 + (long)puVar3))) {
            hkLifoAllocator::allocateFromNewSlab(phVar1,uVar13);
            puVar3 = extraout_RAX;
          }
          else {
            *(long *)(phVar1 + 0x18) = (long)(int)uVar13 + (long)puVar3;
          }
          iVar2 = *(int *)(param_2 + 8);
          local_12c = uVar22 | 0x80000000;
          local_138 = puVar3;
          local_128 = puVar3;
          if ((int)(uVar22 & 0x3fffffff) < iVar2) {
            iVar21 = (uVar22 & 0x3fffffff) * 2;
            iVar9 = iVar2;
            if (iVar2 <= iVar21) {
              iVar9 = iVar21;
            }
            hkArrayUtil::_reserve
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_138,iVar9,8);
            iVar21 = *(int *)(param_2 + 8);
          }
          else {
            iVar21 = iVar2;
          }
          local_130 = iVar2;
          if (0 < iVar21) {
            lVar26 = 0;
            iVar2 = 0;
            do {
              while( true ) {
                pNVar4 = (Node *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                                           (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x98);
                Node::Node(pNVar4,0,&DAT_01446b80);
                *(Node **)((long)local_138 + lVar26) = pNVar4;
                plVar7 = (long *)(*(long *)param_2 + lVar26);
                if (*(int *)(*plVar7 + 0x68) <= iVar20) break;
                iVar2 = iVar2 + 1;
                puVar3 = (undefined8 *)((long)local_138 + lVar26);
                lVar26 = lVar26 + 8;
                FUN_01113ec0(*puVar3,*(undefined8 *)(*(long *)(*plVar7 + 0x60) + uVar12 * 8));
                if (*(int *)(param_2 + 8) <= iVar2) goto LAB_0111c0b2;
              }
              iVar2 = iVar2 + 1;
              lVar26 = lVar26 + 8;
            } while (iVar2 < *(int *)(param_2 + 8));
          }
        }
LAB_0111c0b2:
        local_108 = 0;
        local_f8 = 0x3e;
        lVar26 = 8;
        iVar2 = 1;
        local_118 = 0x1000000000;
        uStack_110 = 0x200000004;
        local_100 = 0;
        local_f7 = 0x5f;
        local_f6 = 0;
        local_f5 = 0;
        if (1 < local_130) {
          do {
            iVar21 = iVar2 + 1;
            puVar3 = (undefined8 *)((long)local_138 + lVar26);
            lVar26 = lVar26 + 8;
            mergeTreesForCombinedThreadSummary((Node *)*local_138,(Node *)*puVar3,iVar2,0,0.0);
            iVar2 = iVar21;
          } while (iVar21 < local_130);
        }
        showCombinedThreadSummaryForSingleFrame
                  ((Node *)*local_138,param_3,param_4,param_1,
                   (CombinedThreadSummaryOptions *)&local_118);
        if ((uint)local_158 != 0) {
          FUN_01118d10(param_1,*local_138);
        }
        lVar26 = 0;
        iVar2 = 0;
        puVar3 = local_138;
        if (0 < *(int *)(param_2 + 8)) {
          do {
            pNVar4 = *(Node **)((long)puVar3 + lVar26);
            if (pNVar4 != (Node *)0x0) {
              Node::~Node(pNVar4);
              (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                        (*(long **)(*(long *)*in_FS_OFFSET + 0x58),pNVar4,0x98);
              puVar3 = local_138;
            }
            iVar2 = iVar2 + 1;
            lVar26 = lVar26 + 8;
          } while (iVar2 < *(int *)(param_2 + 8));
        }
        iVar2 = 0;
        if (local_128 != puVar3) {
          iVar2 = local_130;
        }
        uVar22 = local_120 * 8 + 0x7f & 0xffffff80;
        phVar1 = *(hkLifoAllocator **)*in_FS_OFFSET;
        if (((*(int *)(phVar1 + 0x10) < (int)uVar22) ||
            (*(long *)(phVar1 + 0x18) != (long)(int)uVar22 + (long)local_128)) ||
           (local_128 == *(undefined8 **)(phVar1 + 0x28))) {
          local_130 = iVar2;
          hkLifoAllocator::slowBlockFree(phVar1,local_128,uVar22);
        }
        else {
          *(undefined8 **)(phVar1 + 0x18) = local_128;
        }
        local_130 = 0;
        if (-1 < (int)local_12c) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,local_138,local_12c * 8);
        }
        uVar12 = uVar12 + 1;
      } while (iVar20 + 1 < *(int *)(**(long **)param_2 + 0x68));
    }
  }
  if ((param_5 & 0x10U) != 0) {
                    /* WARNING: Read-only address (ram,0x01447310) is written */
    local_170 = 0;
    plVar7 = *(long **)param_2;
    if (0 < *(int *)(*plVar7 + 0x68)) {
      do {
        if (0 < *(int *)(param_2 + 8)) {
          uVar12 = 0;
          do {
            while( true ) {
              lVar26 = plVar7[uVar12];
              iVar20 = (int)uVar12;
              if ((int)(uint)local_170 < *(int *)(lVar26 + 0x68)) break;
              uVar12 = uVar12 + 1;
              if (*(int *)(param_2 + 8) <= iVar20 + 1) goto LAB_0111c3a8;
            }
            hkOstream::printf((char *)param_1,"\n\n");
            hkOstream::printf((char *)param_1,"***************************************\n");
            if (iVar20 < param_3) {
              hkOstream::printf((char *)param_1,"***** Details Frame-%i Thread:%i ******\n",
                                local_170 & 0xffffffff,uVar12 & 0xffffffff);
            }
            else {
              hkOstream::printf((char *)param_1,"***** Details Frame-%i Spu:%i ******\n",
                                local_170 & 0xffffffff,(ulong)(uint)(iVar20 - param_3));
            }
            hkOstream::printf((char *)param_1,"***************************************\n");
            hkOstream::printf((char *)param_1,"%s\n",
                              *(undefined8 *)
                               (*(long *)(*(long *)(lVar26 + 0x60) + local_170 * 8) + 0x80));
            lVar24 = 0;
            lVar26 = *(long *)(*(long *)(lVar26 + 0x60) + local_170 * 8);
            if (0 < *(int *)(lVar26 + 0x68)) {
              do {
                FUN_01112410(param_1,*(undefined8 *)(*(long *)(lVar26 + 0x60) + lVar24 * 8),1);
                iVar2 = (int)lVar24;
                lVar24 = lVar24 + 1;
              } while (iVar2 + 1 < *(int *)(lVar26 + 0x68));
            }
            uVar12 = uVar12 + 1;
            plVar7 = *(long **)param_2;
          } while (iVar20 + 1 < *(int *)(param_2 + 8));
        }
LAB_0111c3a8:
        iVar20 = (uint)local_170 + 1;
        local_170 = local_170 + 1;
      } while (iVar20 < *(int *)(*plVar7 + 0x68));
    }
  }
  if (local_40 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


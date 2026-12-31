// FUN_100843690  macOS 0x100843690

void FUN_100843690(long *param_1,undefined8 *param_2,long param_3,undefined8 param_4,long param_5)

{
  byte bVar1;
  bool bVar2;
  code *pcVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 uVar8;
  size_t sVar9;
  uint uVar10;
  char **ppcVar11;
  ulong uVar12;
  ulong extraout_RDX;
  ulong extraout_RDX_00;
  long lVar13;
  long *plVar14;
  char *pcVar15;
  char *pcVar16;
  char *pcVar17;
  long lVar18;
  int iVar19;
  ushort *puVar20;
  undefined1 local_400 [28];
  int local_3e4;
  long local_3e0;
  int local_3d8;
  int local_3d4;
  undefined8 local_3d0;
  undefined1 local_3c8 [512];
  undefined1 local_1c8 [256];
  char *local_c8;
  char *apcStack_c0 [4];
  undefined8 uStack_a0;
  char *local_98;
  char *apcStack_90 [4];
  undefined8 uStack_70;
  char *local_68;
  char *apcStack_60 [4];
  undefined8 uStack_40;
  long local_38;
  
  plVar14 = (long *)PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  uVar12 = (ulong)*(ushort *)((long)param_2 + 0x1e);
  if (((*(byte *)((long)param_2 + 0x1d) & 4) != 0) && (*(char *)(param_5 + 0x38) == '\0')) {
    lVar13 = *param_1;
    uVar8 = *param_2;
    pcVar17 = "\n%s<!-- %s SERIALIZE_IGNORED -->";
LAB_1008438c7:
    FUN_100817940(param_4,pcVar17,lVar13,uVar8);
    goto LAB_1008444ae;
  }
  puVar20 = (ushort *)(param_3 + uVar12);
  if (((*(char *)(param_2 + 3) == '\x14') && (*(char *)((long)param_2 + 0x19) == '\x02')) &&
     (*(long *)puVar20 == 0)) {
    lVar13 = *param_1;
    uVar8 = *param_2;
    pcVar17 = "\n%s<!-- <hkparam name=\"%s\">(null)</hkparam> -->";
    goto LAB_1008438c7;
  }
  FUN_100817940(param_4,"\n%s<hkparam name=\"%s\"",*param_1,*param_2);
  bVar1 = *(byte *)(param_2 + 3);
  if (bVar1 < 0x22) {
    if ((bVar1 - 0x16 < 2) || (bVar1 == 0x1a)) {
      uVar10 = *(uint *)(uVar12 + 8 + param_3);
    }
    else {
      if (bVar1 != 0x1b) goto LAB_100843769;
      uVar10 = *(uint *)(uVar12 + 0x10 + param_3);
    }
LAB_100843758:
    FUN_100817940(param_4," numelements=\"%i\"",uVar10);
  }
  else if (bVar1 == 0x22) {
    uVar10 = (uint)*puVar20;
    goto LAB_100843758;
  }
LAB_100843769:
  FUN_100817940(param_4,">");
  switch(*(undefined1 *)(param_2 + 3)) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x1e:
  case 0x20:
    iVar7 = FUN_1007fcc90(param_2);
    iVar5 = 1;
    if (iVar7 != 0) {
      iVar5 = iVar7;
    }
    iVar7 = FUN_1007fcbf0(param_2);
    if (0 < iVar5) {
      uVar12 = (long)iVar7 % (long)iVar5 & 0xffffffff;
      iVar19 = 0;
      do {
        cVar4 = *(char *)(param_2 + 3);
        if (cVar4 == '\x02') {
          FUN_100817940(param_4,"%c",(int)(char)*puVar20);
          uVar12 = extraout_RDX;
        }
        else {
          if (iVar19 != 0) {
            pcVar17 = " ";
            if (iVar19 == (iVar19 / 0x32) * 0x32) {
              pcVar17 = "\n";
            }
            FUN_100817940(param_4,pcVar17,uVar12);
            cVar4 = *(char *)(param_2 + 3);
          }
          FUN_1008445e0(cVar4,puVar20,param_4,param_5);
          uVar12 = extraout_RDX_00;
        }
        puVar20 = (ushort *)((long)puVar20 + (long)(iVar7 / iVar5));
        iVar19 = iVar19 + 1;
      } while (iVar19 < iVar5);
    }
    break;
  case 0x13:
    FUN_100817940(param_4,"<!-- zero %s -->",*param_2);
    break;
  case 0x14:
    iVar7 = FUN_1007fcc90(param_2);
    iVar5 = 1;
    if (iVar7 != 0) {
      iVar5 = iVar7;
    }
    if (*(char *)((long)param_2 + 0x19) == '\x02') {
      if (0 < iVar5) {
        lVar13 = 0;
        do {
          pcVar17 = *(char **)(puVar20 + lVar13 * 4);
          if (pcVar17 == (char *)0x0) {
            FUN_1008177c0(param_4,"&#9216;");
          }
          else {
            cVar4 = *pcVar17;
            pcVar16 = pcVar17;
            while( true ) {
              iVar7 = (int)pcVar17;
              iVar19 = (int)pcVar16;
              if (cVar4 == '\0') break;
              uVar10 = (uint)cVar4;
              if (((int)uVar10 < 0x15) || (cVar4 == '\x7f')) {
                FUN_100817af0(param_4,pcVar16,iVar7 - iVar19);
                FUN_100817940(param_4,"&#%u;",*pcVar17);
                pcVar16 = pcVar17 + 1;
              }
              else if ((uVar10 < 0x3f) && ((0x500000c400000000U >> ((ulong)uVar10 & 0x3f) & 1) != 0)
                      ) {
                FUN_100817af0(param_4,pcVar16,iVar7 - iVar19);
                uStack_40 = 0;
                local_68 = "<&lt;";
                apcStack_60[0] = ">&gt;";
                apcStack_60[1] = "&&amp;";
                apcStack_60[2] = "\"&quot;";
                apcStack_60[3] = "\'&apos;";
                pcVar16 = pcVar17 + 1;
                ppcVar11 = apcStack_c0 + 0xc;
                pcVar15 = "<&lt;";
                do {
                  if (*pcVar15 == *pcVar17) {
                    sVar9 = _strlen(pcVar15 + 1);
                    FUN_100817af0(param_4,pcVar15 + 1,sVar9 & 0xffffffff);
                    break;
                  }
                  pcVar15 = *ppcVar11;
                  ppcVar11 = ppcVar11 + 1;
                } while (pcVar15 != (char *)0x0);
              }
              pcVar17 = pcVar17 + 1;
              cVar4 = *pcVar17;
            }
            FUN_100817af0(param_4,pcVar16,iVar7 - iVar19);
          }
          lVar13 = lVar13 + 1;
        } while ((int)lVar13 != iVar5);
      }
    }
    else if (0 < iVar5) {
      lVar13 = 0;
      do {
        lVar18 = *(long *)(param_3 + uVar12 + lVar13 * 8);
        if (lVar18 == 0) {
          FUN_1008177c0(param_4,"null");
        }
        else {
          (**(code **)(**(long **)(param_5 + 0x30) + 0x10))
                    (*(long **)(param_5 + 0x30),lVar18,local_3c8,0x100);
          FUN_100817940(param_4,"%s",local_3c8);
        }
        if ((int)lVar13 < iVar5 + -1) {
          FUN_1008177c0(param_4," ");
        }
        lVar13 = lVar13 + 1;
      } while ((int)lVar13 < iVar5);
    }
    break;
  case 0x15:
    iVar7 = FUN_1007fcc90(param_2);
    iVar5 = 1;
    if (iVar7 != 0) {
      iVar5 = iVar7;
    }
    if (0 < iVar5) {
      iVar7 = 0;
      do {
        FUN_1008177c0(param_4,"null");
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar5);
    }
    break;
  case 0x16:
  case 0x17:
  case 0x1a:
    lVar13 = *(long *)(param_3 + uVar12);
    uVar10 = *(uint *)(param_3 + 8 + uVar12);
    goto LAB_1008443a3;
  case 0x18:
    uVar8 = FUN_1007fcde0(param_2);
    uVar6 = FUN_1007fcdf0((long)param_2,puVar20);
    local_3d0 = 0;
    iVar5 = FUN_10080ce10(uVar8,uVar6,&local_3d0);
    if (iVar5 == 0) {
      FUN_100817940(param_4,local_3d0);
    }
    else {
      FUN_100817940(param_4,"INVALID_VALUE_%i",uVar6);
    }
    break;
  case 0x19:
    iVar7 = (int)param_1[1];
    iVar5 = iVar7 + 2;
    uVar10 = *(uint *)((long)param_1 + 0xc) & 0x3fffffff;
    iVar19 = iVar7;
    if ((int)uVar10 < iVar5) {
      iVar19 = uVar10 * 2;
      if (iVar19 < iVar5) {
        iVar19 = iVar5;
      }
      FUN_1007fb270(&DAT_103b87f60,param_1,iVar19,1);
      iVar19 = (int)param_1[1];
    }
    lVar13 = *param_1;
    if (0 < iVar5 - iVar19) {
      _memset((void *)(lVar13 + iVar19),9,(ulong)(uint)((iVar7 + 1) - iVar19) + 1);
      lVar13 = *param_1;
    }
    *(int *)(param_1 + 1) = iVar5;
    *(undefined1 *)(lVar13 + (iVar7 + 1)) = 0;
    *(int *)(param_1 + 1) = (int)param_1[1] + -1;
    uVar8 = FUN_1007fcca0(param_2);
    iVar7 = FUN_1007fcc90(param_2);
    iVar5 = 1;
    if (iVar7 != 0) {
      iVar5 = iVar7;
    }
    iVar7 = FUN_10080e760(uVar8);
    if (0 < iVar5) {
      iVar19 = 0;
      do {
        FUN_1008451c0(param_1,uVar8,puVar20,param_4,param_5);
        puVar20 = (ushort *)((long)puVar20 + (long)iVar7);
        iVar19 = iVar19 + 1;
      } while (iVar19 < iVar5);
    }
    iVar5 = (int)param_1[1];
    uVar10 = *(uint *)((long)param_1 + 0xc) & 0x3fffffff;
    iVar7 = iVar5;
    if ((int)uVar10 < iVar5) {
      iVar7 = uVar10 * 2;
      if (iVar7 < iVar5) {
        iVar7 = iVar5;
      }
      FUN_1007fb270(&DAT_103b87f60,param_1,iVar7,1);
      iVar7 = (int)param_1[1];
    }
    lVar13 = *param_1;
    if (0 < iVar5 - iVar7) {
      _memset((void *)(lVar13 + iVar7),9,(ulong)(uint)((iVar5 + -1) - iVar7) + 1);
      lVar13 = *param_1;
    }
    *(int *)(param_1 + 1) = iVar5;
    *(undefined1 *)(lVar13 + (iVar5 + -1)) = 0;
    *(int *)(param_1 + 1) = (int)param_1[1] + -1;
    uVar8 = FUN_100817790(param_4,10);
    FUN_1008177c0(uVar8,*param_1);
    break;
  case 0x1b:
    lVar13 = *(long *)puVar20;
    if (lVar13 != 0) {
      iVar7 = (int)param_1[1];
      iVar5 = iVar7 + 2;
      uVar10 = *(uint *)((long)param_1 + 0xc) & 0x3fffffff;
      iVar19 = iVar7;
      if ((int)uVar10 < iVar5) {
        iVar19 = uVar10 * 2;
        if (iVar19 < iVar5) {
          iVar19 = iVar5;
        }
        FUN_1007fb270(&DAT_103b87f60,param_1,iVar19,1);
        iVar19 = (int)param_1[1];
      }
      lVar18 = *param_1;
      if (0 < iVar5 - iVar19) {
        _memset((void *)(lVar18 + iVar19),9,(ulong)(uint)((iVar7 + 1) - iVar19) + 1);
        lVar18 = *param_1;
      }
      *(int *)(param_1 + 1) = iVar5;
      *(undefined1 *)(lVar18 + (iVar7 + 1)) = 0;
      *(int *)(param_1 + 1) = (int)param_1[1] + -1;
      iVar7 = 0;
      FUN_100817940(param_4,"\n%s<!-- Homogeneous Class -->",*param_1);
      (**(code **)(**(long **)(param_5 + 0x30) + 0x10))
                (*(long **)(param_5 + 0x30),lVar13,local_3c8,0x100);
      FUN_100817940(param_4,"%s",local_3c8);
      iVar5 = FUN_10080e760(lVar13);
      if (0 < *(int *)(uVar12 + 0x10 + param_3)) {
        iVar19 = 0;
        do {
          FUN_1008451c0(param_1,lVar13,*(long *)(param_3 + 8 + uVar12) + (long)iVar19,param_4,
                        param_5);
          iVar19 = iVar19 + iVar5;
          iVar7 = iVar7 + 1;
        } while (iVar7 < *(int *)(param_3 + 0x10 + uVar12));
      }
      iVar5 = (int)param_1[1];
      uVar10 = *(uint *)((long)param_1 + 0xc) & 0x3fffffff;
      iVar7 = iVar5;
      if ((int)uVar10 < iVar5) {
        iVar7 = uVar10 * 2;
        if (iVar7 < iVar5) {
          iVar7 = iVar5;
        }
        FUN_1007fb270(&DAT_103b87f60,param_1,iVar7,1);
        iVar7 = (int)param_1[1];
      }
      lVar13 = *param_1;
      if (0 < iVar5 - iVar7) {
        _memset((void *)(lVar13 + iVar7),9,(ulong)(uint)((iVar5 + -1) - iVar7) + 1);
        lVar13 = *param_1;
      }
      *(int *)(param_1 + 1) = iVar5;
      *(undefined1 *)(lVar13 + (iVar5 + -1)) = 0;
      *(int *)(param_1 + 1) = (int)param_1[1] + -1;
    }
    break;
  case 0x1c:
    iVar5 = FUN_1007fcc90(param_2);
    if (iVar5 == 0) {
      iVar5 = 1;
    }
    if (0 < iVar5) {
      plVar14 = (long *)(uVar12 + 8 + param_3);
      iVar7 = 1;
      do {
        if ((plVar14[-1] != 0) && (*plVar14 != 0)) {
          (**(code **)(**(long **)(param_5 + 0x30) + 0x10))
                    (*(long **)(param_5 + 0x30),plVar14[-1],local_3c8,0x100);
          (**(code **)(**(long **)(param_5 + 0x30) + 0x10))
                    (*(long **)(param_5 + 0x30),*plVar14,local_1c8,0x100);
          pcVar17 = "";
          if (iVar7 < iVar5) {
            pcVar17 = " ";
          }
          FUN_100817940(param_4,"(%s %s%s)",local_3c8,local_1c8,pcVar17);
        }
        plVar14 = plVar14 + 2;
        bVar2 = iVar7 < iVar5;
        iVar7 = iVar7 + 1;
      } while (bVar2);
    }
    break;
  case 0x1d:
    iVar7 = FUN_1007fcc90(param_2);
    iVar5 = 1;
    if (iVar7 != 0) {
      iVar5 = iVar7;
    }
    if (0 < iVar5) {
      lVar13 = 0;
      do {
        pcVar17 = *(char **)(puVar20 + lVar13 * 4);
        if (pcVar17 == (char *)0x0) {
          FUN_1008177c0(param_4,"&#9216;");
        }
        else {
          cVar4 = *pcVar17;
          pcVar16 = pcVar17;
          while( true ) {
            iVar7 = (int)pcVar17;
            iVar19 = (int)pcVar16;
            if (cVar4 == '\0') break;
            uVar10 = (uint)cVar4;
            if (((int)uVar10 < 0x15) || (cVar4 == '\x7f')) {
              FUN_100817af0(param_4,pcVar16,iVar7 - iVar19);
              FUN_100817940(param_4,"&#%u;",*pcVar17);
              pcVar16 = pcVar17 + 1;
            }
            else if ((uVar10 < 0x3f) && ((0x500000c400000000U >> ((ulong)uVar10 & 0x3f) & 1) != 0))
            {
              FUN_100817af0(param_4,pcVar16,iVar7 - iVar19);
              uStack_70 = 0;
              local_98 = "<&lt;";
              apcStack_90[0] = ">&gt;";
              apcStack_90[1] = "&&amp;";
              apcStack_90[2] = "\"&quot;";
              apcStack_90[3] = "\'&apos;";
              pcVar16 = pcVar17 + 1;
              ppcVar11 = apcStack_c0 + 6;
              pcVar15 = "<&lt;";
              do {
                if (*pcVar15 == *pcVar17) {
                  sVar9 = _strlen(pcVar15 + 1);
                  FUN_100817af0(param_4,pcVar15 + 1,sVar9 & 0xffffffff);
                  break;
                }
                pcVar15 = *ppcVar11;
                ppcVar11 = ppcVar11 + 1;
              } while (pcVar15 != (char *)0x0);
            }
            pcVar17 = pcVar17 + 1;
            cVar4 = *pcVar17;
          }
          FUN_100817af0(param_4,pcVar16,iVar7 - iVar19);
        }
        lVar13 = lVar13 + 1;
      } while ((int)lVar13 != iVar5);
    }
    break;
  case 0x1f:
    uVar8 = FUN_1007fcde0(param_2);
    uVar6 = FUN_1007fcdf0((long)param_2,puVar20);
    local_3e0 = 0;
    local_3d8 = 0;
    local_3d4 = -0x80000000;
    FUN_10080cd20(uVar8,uVar6,&local_3e0,&local_3e4);
    lVar13 = 0;
    if (0 < local_3d8) {
      do {
        pcVar17 = "|";
        if ((int)lVar13 == 0) {
          pcVar17 = "";
        }
        FUN_100817940(param_4,"%s%s",pcVar17,*(undefined8 *)(local_3e0 + lVar13 * 8));
        lVar13 = lVar13 + 1;
      } while ((int)lVar13 < local_3d8);
    }
    if (local_3e4 == 0) {
      if (local_3d8 == 0) {
        FUN_100817940(param_4,"0");
      }
    }
    else {
      pcVar17 = "|";
      if (local_3d8 == 0) {
        pcVar17 = "";
      }
      FUN_100817940(param_4,"%s<!-- UNKNOWN BITS -->0x%x",pcVar17);
    }
    local_3d8 = 0;
    if (-1 < local_3d4) {
      (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_3e0,local_3d4 << 3);
    }
    local_3e0 = 0;
    local_3d4 = 0x80000000;
    break;
  case 0x21:
    iVar7 = FUN_1007fcc90(param_2);
    iVar5 = 1;
    if (iVar7 != 0) {
      iVar5 = iVar7;
    }
    if (0 < iVar5) {
      lVar13 = 0;
      do {
        pcVar17 = (char *)(*(ulong *)(puVar20 + lVar13 * 4) & 0xfffffffffffffffe);
        if (pcVar17 == (char *)0x0) {
          FUN_1008177c0(param_4,"&#9216;");
        }
        else {
          cVar4 = *pcVar17;
          pcVar16 = pcVar17;
          while( true ) {
            iVar7 = (int)pcVar17;
            iVar19 = (int)pcVar16;
            if (cVar4 == '\0') break;
            uVar10 = (uint)cVar4;
            if (((int)uVar10 < 0x15) || (cVar4 == '\x7f')) {
              FUN_100817af0(param_4,pcVar16,iVar7 - iVar19);
              FUN_100817940(param_4,"&#%u;",*pcVar17);
              pcVar16 = pcVar17 + 1;
            }
            else if ((uVar10 < 0x3f) && ((0x500000c400000000U >> ((ulong)uVar10 & 0x3f) & 1) != 0))
            {
              FUN_100817af0(param_4,pcVar16,iVar7 - iVar19);
              uStack_a0 = 0;
              local_c8 = "<&lt;";
              apcStack_c0[0] = ">&gt;";
              apcStack_c0[1] = "&&amp;";
              apcStack_c0[2] = "\"&quot;";
              apcStack_c0[3] = "\'&apos;";
              pcVar16 = pcVar17 + 1;
              ppcVar11 = apcStack_c0;
              pcVar15 = "<&lt;";
              do {
                if (*pcVar15 == *pcVar17) {
                  sVar9 = _strlen(pcVar15 + 1);
                  FUN_100817af0(param_4,pcVar15 + 1,sVar9 & 0xffffffff);
                  break;
                }
                pcVar15 = *ppcVar11;
                ppcVar11 = ppcVar11 + 1;
              } while (pcVar15 != (char *)0x0);
            }
            pcVar17 = pcVar17 + 1;
            cVar4 = *pcVar17;
          }
          FUN_100817af0(param_4,pcVar16,iVar7 - iVar19);
        }
        lVar13 = lVar13 + 1;
      } while ((int)lVar13 != iVar5);
    }
    break;
  case 0x22:
    lVar13 = *(ushort *)(param_3 + 2 + uVar12) + uVar12 + param_3;
    uVar10 = (uint)*(ushort *)(param_3 + uVar12);
LAB_1008443a3:
    FUN_100844d60(param_1,param_2,lVar13,uVar10,param_4,param_5);
    break;
  default:
    FUN_1007f0e10(local_400,local_3c8,0x200);
    FUN_1008177c0(local_400,"Unhandled member type found!");
    iVar5 = FUN_100812210(0x40a18b57,local_3c8,
                          "/Users/buildmaster/NightlyJobs/20141121-02/Source/Common/Serialize/Serialize/Xml/hkXmlObjectWriter.cpp"
                          ,0x322);
    if (iVar5 != 0) {
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    FUN_1007f0eb0(local_400);
  }
  FUN_100817940(param_4,"</hkparam>");
  plVar14 = (long *)PTR____stack_chk_guard_100c10798;
LAB_1008444ae:
  if (*plVar14 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


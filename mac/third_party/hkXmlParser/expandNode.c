// hkXmlParser::expandNode(hkXmlParser::StartElement*, hkTree<hkRefPtr<hkXmlParser::Node>>&, hkStreamReader*)  macOS 0x100864b40

undefined8 FUN_100864b40(long *param_1,long *param_2,long *param_3,undefined8 param_4)

{
  uint *puVar1;
  uint uVar2;
  undefined8 *puVar3;
  long lVar4;
  char cVar5;
  int iVar6;
  undefined8 *puVar7;
  void *pvVar8;
  long *plVar9;
  long *plVar10;
  undefined8 *puVar11;
  long *plVar12;
  long lVar13;
  undefined8 uVar14;
  char *pcVar15;
  char *pcVar16;
  ulong *puVar17;
  uint uVar18;
  long *local_50;
  undefined1 local_48 [24];
  
  FUN_10080b830(local_48,param_4);
  puVar11 = (undefined8 *)*param_3;
  if (puVar11 != (undefined8 *)0x0) {
    puVar7 = (undefined8 *)puVar11[2];
    if (puVar7 != (undefined8 *)0x0) {
      puVar3 = (undefined8 *)*puVar7;
      if ((undefined8 *)*puVar7 == puVar11) {
        *puVar7 = 0;
      }
      else {
        do {
          puVar7 = puVar3;
          puVar3 = (undefined8 *)puVar7[1];
        } while (puVar3 != puVar11);
        puVar7[1] = puVar11[1];
      }
      puVar11[2] = 0;
    }
    do {
      do {
        puVar7 = puVar11;
        puVar11 = (undefined8 *)*puVar7;
      } while ((undefined8 *)*puVar7 != (undefined8 *)0x0);
      puVar3 = (undefined8 *)puVar7[2];
      puVar11 = (undefined8 *)puVar7[1];
      if ((undefined8 *)puVar7[1] == (undefined8 *)0x0) {
        puVar11 = puVar3;
      }
      if (puVar3 != (undefined8 *)0x0) {
        *puVar3 = 0;
      }
      if (puVar7 != (undefined8 *)0x0) {
        plVar10 = (long *)puVar7[3];
        if ((plVar10 != (long *)0x0) && (0xffff < *(uint *)(plVar10 + 1))) {
          do {
            uVar2 = *(uint *)(plVar10 + 1);
            uVar18 = uVar2 + 0xffff & 0xffff;
            cVar5 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff0000 | uVar18,plVar10 + 1);
          } while (cVar5 == '\0');
          if (uVar18 == 0) {
            (**(code **)(*plVar10 + 0x20))(plVar10);
          }
        }
        puVar7[3] = 0;
        pvVar8 = _pthread_getspecific(DAT_103b88b88);
        (**(code **)(**(long **)((long)pvVar8 + 0x58) + 0x18))
                  (*(long **)((long)pvVar8 + 0x58),puVar7,0x20);
      }
    } while (puVar11 != (undefined8 *)0x0);
    *param_3 = 0;
  }
  if ((param_2 != (long *)0x0) && (0xffff < *(uint *)(param_2 + 1))) {
    do {
      uVar2 = *(uint *)(param_2 + 1);
      cVar5 = _OSAtomicCompareAndSwap32(uVar2,uVar2 + 1 & 0xffff | uVar2 & 0xffff0000,param_2 + 1);
    } while (cVar5 == '\0');
  }
  pvVar8 = _pthread_getspecific(DAT_103b88b88);
  plVar9 = (long *)(**(code **)(**(long **)((long)pvVar8 + 0x58) + 0x10))
                             (*(long **)((long)pvVar8 + 0x58),0x20);
  plVar9[2] = 0;
  plVar9[1] = 0;
  *plVar9 = 0;
  plVar10 = (long *)0x0;
  if ((param_2 != (long *)0x0) && (plVar10 = param_2, 0xffff < *(uint *)(param_2 + 1))) {
    do {
      uVar2 = *(uint *)(param_2 + 1);
      cVar5 = _OSAtomicCompareAndSwap32(uVar2,uVar2 + 1 & 0xffff | uVar2 & 0xffff0000,param_2 + 1);
    } while (cVar5 == '\0');
  }
  plVar9[3] = (long)plVar10;
  plVar9[2] = 0;
  lVar4 = *param_3;
  if (*param_3 == 0) {
    *param_3 = (long)plVar9;
  }
  else {
    do {
      lVar13 = lVar4;
      lVar4 = *(long *)(lVar13 + 8);
    } while (lVar4 != 0);
    *(long **)(lVar13 + 8) = plVar9;
  }
  if ((param_2 != (long *)0x0) && (0xffff < *(uint *)(param_2 + 1))) {
    do {
      uVar2 = *(uint *)(param_2 + 1);
      uVar18 = uVar2 + 0xffff & 0xffff;
      cVar5 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff0000 | uVar18,param_2 + 1);
    } while (cVar5 == '\0');
    if (uVar18 == 0) {
      (**(code **)(*param_2 + 0x20))(param_2);
    }
  }
  local_50 = (long *)0x0;
  iVar6 = (**(code **)(*param_1 + 0x28))(param_1,&local_50,param_4);
  if (iVar6 == 0) {
    do {
      while( true ) {
        plVar10 = local_50;
        uVar14 = 0;
        if (local_50 == (long *)0x0) goto LAB_10086525f;
        iVar6 = *(int *)((long)local_50 + 0xc);
        if (iVar6 != 3) break;
        puVar1 = (uint *)(local_50 + 1);
        if (0xffff < *(uint *)(local_50 + 1)) {
          do {
            uVar2 = *puVar1;
            cVar5 = _OSAtomicCompareAndSwap32(uVar2,uVar2 + 1 & 0xffff | uVar2 & 0xffff0000,puVar1);
          } while (cVar5 == '\0');
        }
        pvVar8 = _pthread_getspecific(DAT_103b88b88);
        puVar11 = (undefined8 *)
                  (**(code **)(**(long **)((long)pvVar8 + 0x58) + 0x10))
                            (*(long **)((long)pvVar8 + 0x58),0x20);
        puVar11[2] = 0;
        puVar11[1] = 0;
        *puVar11 = 0;
        if (0xffff < *puVar1) {
          do {
            uVar2 = *puVar1;
            cVar5 = _OSAtomicCompareAndSwap32(uVar2,uVar2 + 1 & 0xffff | uVar2 & 0xffff0000,puVar1);
          } while (cVar5 == '\0');
        }
        puVar11[3] = plVar10;
        puVar11[2] = plVar9;
        if (plVar9 == (long *)0x0) {
          lVar4 = *param_3;
          if (*param_3 == 0) {
            *param_3 = (long)puVar11;
          }
          else {
            do {
              lVar13 = lVar4;
              lVar4 = *(long *)(lVar13 + 8);
            } while (lVar4 != 0);
            *(undefined8 **)(lVar13 + 8) = puVar11;
          }
        }
        else {
          lVar4 = *plVar9;
          if (*plVar9 == 0) {
            *plVar9 = (long)puVar11;
          }
          else {
            do {
              lVar13 = lVar4;
              lVar4 = *(long *)(lVar13 + 8);
            } while (lVar4 != 0);
            *(undefined8 **)(lVar13 + 8) = puVar11;
          }
        }
        if (0xffff < *puVar1) {
          do {
            uVar2 = *puVar1;
            uVar18 = uVar2 + 0xffff & 0xffff;
            cVar5 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff0000 | uVar18,puVar1);
          } while (cVar5 == '\0');
          if (uVar18 == 0) {
            (**(code **)(*plVar10 + 0x20))(plVar10);
          }
        }
        plVar10 = local_50;
        if (0xffff < *(uint *)(local_50 + 1)) {
          puVar1 = (uint *)(local_50 + 1);
          do {
            uVar2 = *puVar1;
            uVar18 = uVar2 + 0xffff & 0xffff;
            cVar5 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff0000 | uVar18,puVar1);
          } while (cVar5 == '\0');
          if (uVar18 == 0) {
            (**(code **)(*plVar10 + 0x20))(plVar10);
          }
        }
        local_50 = (long *)0x0;
LAB_100864fdc:
        iVar6 = (**(code **)(*param_1 + 0x28))(param_1,&local_50,param_4);
        if (iVar6 != 0) {
          plVar12 = plVar9;
          goto LAB_100865232;
        }
      }
      if (iVar6 != 1) {
        if (iVar6 != 2) goto LAB_100864fdc;
        lVar4 = plVar9[3];
        if (*(int *)(lVar4 + 0xc) == 1) {
          puVar17 = (ulong *)(local_50 + 2);
          pcVar15 = (char *)(local_50[2] & 0xfffffffffffffffe);
          pcVar16 = (char *)(*(ulong *)(lVar4 + 0x10) & 0xfffffffffffffffe);
          if ((pcVar16 == (char *)0x0) || (pcVar15 == (char *)0x0)) {
            iVar6 = -(uint)(pcVar15 != (char *)0x0);
            if (pcVar16 == (char *)0x0) goto LAB_100865201;
          }
          else {
            iVar6 = _strcmp(pcVar16,pcVar15);
LAB_100865201:
            if (iVar6 == 0) {
              if (*(int *)(lVar4 + 0xc) != 1) goto LAB_1008652a7;
              plVar12 = (long *)plVar9[2];
              if (local_50 != (long *)0x0) {
                (**(code **)(*local_50 + 8))();
              }
              if (plVar12 != (long *)0x0) goto LAB_1008651d7;
              goto LAB_10086525f;
            }
          }
          FUN_100816cc0(param_1 + 4,"Expected tag to end \'%s\' but got \'%s\'",
                        *(ulong *)(lVar4 + 0x10) & 0xfffffffffffffffe,*puVar17 & 0xfffffffffffffffe)
          ;
        }
        else {
LAB_1008652a7:
          FUN_100816cc0(param_1 + 4,"Unexpected end tag \'%s\'",plVar10[2] & 0xfffffffffffffffe);
        }
        uVar14 = 1;
        goto LAB_10086525f;
      }
      puVar1 = (uint *)(local_50 + 1);
      if (0xffff < *(uint *)(local_50 + 1)) {
        do {
          uVar2 = *puVar1;
          cVar5 = _OSAtomicCompareAndSwap32(uVar2,uVar2 + 1 & 0xffff | uVar2 & 0xffff0000,puVar1);
        } while (cVar5 == '\0');
      }
      pvVar8 = _pthread_getspecific(DAT_103b88b88);
      plVar12 = (long *)(**(code **)(**(long **)((long)pvVar8 + 0x58) + 0x10))
                                  (*(long **)((long)pvVar8 + 0x58),0x20);
      plVar12[2] = 0;
      plVar12[1] = 0;
      *plVar12 = 0;
      if (0xffff < *puVar1) {
        do {
          uVar2 = *puVar1;
          cVar5 = _OSAtomicCompareAndSwap32(uVar2,uVar2 + 1 & 0xffff | uVar2 & 0xffff0000,puVar1);
        } while (cVar5 == '\0');
      }
      plVar12[3] = (long)plVar10;
      plVar12[2] = (long)plVar9;
      if (plVar9 == (long *)0x0) {
        lVar4 = *param_3;
        if (*param_3 == 0) {
          *param_3 = (long)plVar12;
        }
        else {
          do {
            lVar13 = lVar4;
            lVar4 = *(long *)(lVar13 + 8);
          } while (lVar4 != 0);
          *(long **)(lVar13 + 8) = plVar12;
        }
      }
      else {
        lVar4 = *plVar9;
        if (*plVar9 == 0) {
          *plVar9 = (long)plVar12;
        }
        else {
          do {
            lVar13 = lVar4;
            lVar4 = *(long *)(lVar13 + 8);
          } while (lVar4 != 0);
          *(long **)(lVar13 + 8) = plVar12;
        }
      }
      if (0xffff < *puVar1) {
        do {
          uVar2 = *puVar1;
          uVar18 = uVar2 + 0xffff & 0xffff;
          cVar5 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff0000 | uVar18,puVar1);
        } while (cVar5 == '\0');
        if (uVar18 == 0) {
          (**(code **)(*plVar10 + 0x20))(plVar10);
        }
      }
      plVar10 = local_50;
      if (0xffff < *(uint *)(local_50 + 1)) {
        puVar1 = (uint *)(local_50 + 1);
        do {
          uVar2 = *puVar1;
          uVar18 = uVar2 + 0xffff & 0xffff;
          cVar5 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff0000 | uVar18,puVar1);
        } while (cVar5 == '\0');
        if (uVar18 == 0) {
          (**(code **)(*plVar10 + 0x20))(plVar10);
        }
      }
      local_50 = (long *)0x0;
LAB_1008651d7:
      iVar6 = (**(code **)(*param_1 + 0x28))(param_1,&local_50,param_4);
      plVar9 = plVar12;
    } while (iVar6 == 0);
  }
  else {
    plVar12 = plVar9;
  }
LAB_100865232:
  uVar14 = 1;
  if (plVar12 != (long *)0x0) {
    FUN_100816cc0(param_1 + 4,"Missing closing tag of \'%s\'",
                  *(ulong *)(plVar12[3] + 0x10) & 0xfffffffffffffffe);
  }
LAB_10086525f:
  FUN_10080b9f0(local_48);
  return uVar14;
}


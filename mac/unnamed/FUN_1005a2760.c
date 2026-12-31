// FUN_1005a2760  macOS 0x1005a2760

int FUN_1005a2760(long *param_1,long *param_2,undefined8 param_3)

{
  uint uVar1;
  long *plVar2;
  undefined8 *puVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  undefined8 *puVar8;
  void *pvVar9;
  undefined8 *puVar10;
  uint uVar11;
  undefined8 *local_40;
  undefined8 *local_38;
  
  iVar5 = FUN_100863e40();
  if ((iVar5 == 0) && (iVar5 = 0, (int)param_1[6] == 0)) {
    plVar2 = (long *)*param_2;
    if (*(int *)((long)plVar2 + 0xc) == 1) {
      if (plVar2 != (long *)0x0) {
        iVar5 = 0;
        pcVar7 = (char *)FUN_100863710(plVar2,"class",0);
        if (((int)param_1[5] == 0) &&
           ((((char *)(plVar2[2] & 0xfffffffffffffffeU) == (char *)0x0 ||
             (iVar6 = _strcmp((char *)(plVar2[2] & 0xfffffffffffffffeU),"hkobject"), iVar6 != 0)) ||
            (((pcVar7 != (char *)0x0 &&
              ((iVar6 = _strcmp(pcVar7,"hkClass"), iVar6 != 0 &&
               (iVar6 = _strcmp(pcVar7,"hkClassMember"), iVar6 != 0)))) &&
             ((iVar6 = _strcmp(pcVar7,"hkClassEnum"), iVar6 != 0 &&
              (iVar6 = _strcmp(pcVar7,"hkClassEnumItem"), iVar6 != 0)))))))) {
          if (((((*(int *)((long)param_1 + 0x2c) != 0) &&
                ((char *)(plVar2[2] & 0xfffffffffffffffeU) != (char *)0x0)) &&
               (iVar6 = _strcmp((char *)(plVar2[2] & 0xfffffffffffffffeU),"hkobject"),
               pcVar7 != (char *)0x0)) &&
              ((iVar6 == 0 && (iVar6 = _strcmp(pcVar7,"hkClass"), iVar6 != 0)))) &&
             ((iVar6 = _strcmp(pcVar7,"hkClassMember"), iVar6 != 0 &&
              ((iVar6 = _strcmp(pcVar7,"hkClassEnum"), iVar6 != 0 &&
               (iVar6 = _strcmp(pcVar7,"hkClassEnumItem"), iVar6 != 0)))))) {
            local_40 = (undefined8 *)0x0;
            iVar5 = (**(code **)(*param_1 + 0x38))(param_1,plVar2,&local_40,param_3);
            if (0xffff < *(uint *)(plVar2 + 1)) {
              do {
                uVar1 = *(uint *)(plVar2 + 1);
                uVar11 = uVar1 + 0xffff & 0xffff;
                cVar4 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar11,plVar2 + 1);
              } while (cVar4 == '\0');
              if (uVar11 == 0) {
                (**(code **)(*plVar2 + 0x20))(plVar2);
              }
            }
            if (iVar5 == 0) {
              iVar5 = (**(code **)(*param_1 + 0x28))(param_1,param_2,param_3);
            }
            if (local_40 != (undefined8 *)0x0) {
              puVar8 = (undefined8 *)local_40[2];
              puVar10 = local_40;
              if (puVar8 != (undefined8 *)0x0) {
                puVar10 = (undefined8 *)*puVar8;
                if ((undefined8 *)*puVar8 == local_40) {
                  *puVar8 = 0;
                }
                else {
                  do {
                    puVar8 = puVar10;
                    puVar10 = (undefined8 *)puVar8[1];
                  } while (puVar10 != local_40);
                  puVar8[1] = local_40[1];
                }
                local_40[2] = 0;
                puVar10 = local_40;
              }
              do {
                do {
                  puVar8 = puVar10;
                  puVar10 = (undefined8 *)*puVar8;
                } while ((undefined8 *)*puVar8 != (undefined8 *)0x0);
                puVar3 = (undefined8 *)puVar8[2];
                puVar10 = (undefined8 *)puVar8[1];
                if ((undefined8 *)puVar8[1] == (undefined8 *)0x0) {
                  puVar10 = puVar3;
                }
                if (puVar3 != (undefined8 *)0x0) {
                  *puVar3 = 0;
                }
                if (puVar8 != (undefined8 *)0x0) {
                  plVar2 = (long *)puVar8[3];
                  if ((plVar2 != (long *)0x0) && (0xffff < *(uint *)(plVar2 + 1))) {
                    do {
                      uVar1 = *(uint *)(plVar2 + 1);
                      uVar11 = uVar1 + 0xffff & 0xffff;
                      cVar4 = _OSAtomicCompareAndSwap32
                                        (uVar1,uVar1 & 0xffff0000 | uVar11,plVar2 + 1);
                    } while (cVar4 == '\0');
                    if (uVar11 == 0) {
                      (**(code **)(*plVar2 + 0x20))(plVar2);
                    }
                  }
                  puVar8[3] = 0;
                  pvVar9 = _pthread_getspecific(DAT_103b88b88);
                  (**(code **)(**(long **)((long)pvVar9 + 0x58) + 0x18))
                            (*(long **)((long)pvVar9 + 0x58),puVar8,0x20);
                }
              } while (puVar10 != (undefined8 *)0x0);
            }
          }
        }
        else {
          *(int *)(param_1 + 5) = (int)param_1[5] + 1;
          if (((char *)(plVar2[2] & 0xfffffffffffffffeU) != (char *)0x0) &&
             (iVar6 = _strcmp((char *)(plVar2[2] & 0xfffffffffffffffeU),"hkparam"), iVar6 == 0)) {
            iVar5 = 0;
            pcVar7 = (char *)FUN_100863710(plVar2,"name",0);
            iVar6 = _strcmp("attributes",pcVar7);
            if (iVar6 == 0) {
              *(int *)(param_1 + 5) = (int)param_1[5] + -1;
              local_38 = (undefined8 *)0x0;
              iVar5 = (**(code **)(*param_1 + 0x38))(param_1,plVar2,&local_38,param_3);
              if (0xffff < *(uint *)(plVar2 + 1)) {
                do {
                  uVar1 = *(uint *)(plVar2 + 1);
                  uVar11 = uVar1 + 0xffff & 0xffff;
                  cVar4 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar11);
                } while (cVar4 == '\0');
                if (uVar11 == 0) {
                  (**(code **)(*plVar2 + 0x20))();
                }
              }
              if (iVar5 == 0) {
                iVar5 = (**(code **)(*param_1 + 0x28))(param_1,param_2,param_3);
              }
              if (local_38 != (undefined8 *)0x0) {
                puVar8 = (undefined8 *)local_38[2];
                puVar10 = local_38;
                if (puVar8 != (undefined8 *)0x0) {
                  puVar10 = (undefined8 *)*puVar8;
                  if ((undefined8 *)*puVar8 == local_38) {
                    *puVar8 = 0;
                  }
                  else {
                    do {
                      puVar8 = puVar10;
                      puVar10 = (undefined8 *)puVar8[1];
                    } while (puVar10 != local_38);
                    puVar8[1] = local_38[1];
                  }
                  local_38[2] = 0;
                  puVar10 = local_38;
                }
                do {
                  do {
                    puVar8 = puVar10;
                    puVar10 = (undefined8 *)*puVar8;
                  } while ((undefined8 *)*puVar8 != (undefined8 *)0x0);
                  puVar3 = (undefined8 *)puVar8[2];
                  puVar10 = (undefined8 *)puVar8[1];
                  if ((undefined8 *)puVar8[1] == (undefined8 *)0x0) {
                    puVar10 = puVar3;
                  }
                  if (puVar3 != (undefined8 *)0x0) {
                    *puVar3 = 0;
                  }
                  if (puVar8 != (undefined8 *)0x0) {
                    plVar2 = (long *)puVar8[3];
                    if ((plVar2 != (long *)0x0) && (0xffff < *(uint *)(plVar2 + 1))) {
                      do {
                        uVar1 = *(uint *)(plVar2 + 1);
                        uVar11 = uVar1 + 0xffff & 0xffff;
                        cVar4 = _OSAtomicCompareAndSwap32
                                          (uVar1,uVar1 & 0xffff0000 | uVar11,plVar2 + 1);
                      } while (cVar4 == '\0');
                      if (uVar11 == 0) {
                        (**(code **)(*plVar2 + 0x20))(plVar2);
                      }
                    }
                    puVar8[3] = 0;
                    pvVar9 = _pthread_getspecific(DAT_103b88b88);
                    (**(code **)(**(long **)((long)pvVar9 + 0x58) + 0x18))
                              (*(long **)((long)pvVar9 + 0x58),puVar8,0x20);
                  }
                } while (puVar10 != (undefined8 *)0x0);
              }
            }
          }
        }
      }
    }
    else if (((*(int *)((long)plVar2 + 0xc) == 2) && (plVar2 != (long *)0x0)) &&
            ((int)param_1[5] != 0)) {
      *(int *)(param_1 + 5) = (int)param_1[5] + -1;
    }
  }
  return iVar5;
}


// hkDataObjectToNative::fillNativeMembers(void*, hkDataObject const&, hkDataObjectToNative::CopyInfoOut&)  macOS 0x100853760

int FUN_100853760(undefined8 *param_1,long param_2,undefined8 *param_3,long param_4)

{
  long lVar1;
  int *piVar2;
  byte bVar3;
  long lVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  long *plVar11;
  undefined8 uVar12;
  long lVar13;
  undefined8 *puVar14;
  long *plVar15;
  long lVar16;
  void *pvVar17;
  long *plVar18;
  long lVar19;
  ushort uVar20;
  int iVar21;
  undefined1 auVar22 [16];
  int local_ec;
  long *local_c8;
  long *local_c0;
  long *local_b8;
  long *local_b0;
  int local_a8;
  long *local_a0;
  long *local_98;
  long *local_90;
  long *local_88;
  int local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  long lStack_60;
  undefined1 local_50 [16];
  long local_40;
  int local_34;
  
  plVar11 = (long *)(**(code **)(*(long *)*param_3 + 0x18))();
  uVar12 = (**(code **)(*plVar11 + 0x18))(plVar11);
  lVar13 = (**(code **)(*(long *)*param_1 + 0x30))((long *)*param_1,uVar12);
  iVar5 = FUN_10080e760(lVar13);
  local_40 = (int)(iVar5 + 0xfU & 0xfffffff0) + param_2;
  iVar5 = 0;
  if (lVar13 != 0) {
    lVar1 = param_4 + 0x10;
    iVar10 = 0;
    do {
      iVar5 = FUN_10080e530(lVar13);
      iVar21 = 0;
      if (0 < iVar5) {
        do {
          puVar14 = (undefined8 *)FUN_10080e540(lVar13,iVar21);
          plVar11 = (long *)((ulong)*(ushort *)((long)puVar14 + 0x1e) + param_2);
          bVar3 = *(byte *)(puVar14 + 3);
          auVar22 = (**(code **)(*(long *)*param_3 + 0x20))((long *)*param_3,*puVar14);
          plVar15 = auVar22._0_8_;
          if (plVar15 == (long *)0x0) {
            local_68 = 0;
            lStack_60 = 0;
            local_78 = 0;
            uStack_70 = 0;
LAB_1008538f3:
            if (*(char *)(puVar14 + 3) == '\x16') {
              *(undefined4 *)((long)plVar11 + 0xc) = 0x80000000;
            }
            local_50 = auVar22;
            iVar5 = FUN_10080ea90(lVar13,iVar21);
            if (iVar5 == 0) {
LAB_100853960:
              if (((local_50._0_8_ != 0) && (lStack_60 != 0)) ||
                 ((bVar3 == 0x19 && ((*(byte *)((long)puVar14 + 0x1d) & 4) == 0))))
              goto LAB_1008539a0;
            }
            else {
              iVar5 = (**(code **)(*(long *)*param_3 + 0xe0))();
              if (iVar5 == 0) goto LAB_100853960;
              uVar12 = FUN_10080ec20(lVar13,iVar21);
              uVar6 = FUN_1007fcbf0(puVar14);
              FUN_10080c4b0(plVar11,uVar12,uVar6);
            }
            goto LAB_1008543e8;
          }
          local_50 = auVar22;
          iVar5 = (**(code **)(*plVar15 + 0xd8))(plVar15,auVar22._8_8_);
          if (iVar5 == 0) {
            local_68 = 0;
            lStack_60 = 0;
            local_78 = 0;
            uStack_70 = 0;
            auVar22 = local_50;
            if ((long *)local_50._0_8_ != (long *)0x0) {
              (**(code **)(*(long *)local_50._0_8_ + 0xd0))(local_50._0_8_,local_50._8_8_,&local_78)
              ;
              auVar22 = local_50;
            }
            goto LAB_1008538f3;
          }
LAB_1008539a0:
          iVar5 = FUN_1007fcc90(puVar14);
          if (iVar5 == 0) {
            local_ec = FUN_1007fcbf0(puVar14);
            iVar7 = 1;
          }
          else {
            iVar7 = FUN_1007fcc90();
            local_ec = FUN_1007fcbf0();
            local_ec = local_ec / iVar7;
          }
          iVar5 = 1;
          if (0x21 < bVar3 - 1) {
            return 1;
          }
          uVar20 = ~(*(ushort *)((long)puVar14 + 0x1c) >> 9) & 1;
          switch((uint)bVar3) {
          default:
            if (iVar7 == 1) {
              uVar12 = FUN_1007fcdc0(puVar14);
              iVar10 = hkDataObjectToNative::fillNativeSimpleMember<hkDataObject_Value>
                                 (param_1,plVar11,bVar3,local_50,uVar12,uVar20,param_4);
            }
            else {
              plVar15 = (long *)(**(code **)(*(long *)local_50._0_8_ + 0x58))
                                          (local_50._0_8_,local_50._8_8_);
              if (plVar15 != (long *)0x0) {
                *(short *)(plVar15 + 1) = (short)plVar15[1] + 1;
                *(int *)((long)plVar15 + 0xc) = *(int *)((long)plVar15 + 0xc) + 1;
              }
              iVar5 = (**(code **)(*plVar15 + 0x30))(plVar15);
              if (0 < iVar5) {
                iVar5 = 0;
                iVar7 = 0;
                while (iVar10 == 0) {
                  local_88 = plVar15;
                  local_80 = iVar7;
                  uVar12 = FUN_1007fcdc0(puVar14);
                  iVar10 = hkDataObjectToNative::fillNativeSimpleMember<hkDataArray_Value>
                                     (param_1,(long)iVar5 + (long)plVar11,bVar3,&local_88,uVar12,
                                      uVar20,param_4);
                  iVar8 = (**(code **)(*plVar15 + 0x30))(plVar15);
                  iVar7 = iVar7 + 1;
                  if (iVar8 <= iVar7) break;
                  iVar5 = iVar5 + local_ec;
                }
              }
              if (plVar15 != (long *)0x0) {
                *(short *)(plVar15 + 1) = (short)plVar15[1] + -1;
                piVar2 = (int *)((long)plVar15 + 0xc);
                *piVar2 = *piVar2 + -1;
                if (*piVar2 == 0) {
                  (**(code **)(*plVar15 + 8))(plVar15);
                }
              }
            }
            break;
          case 0x13:
          case 0x15:
          case 0x17:
            goto switchD_100853a1d_caseD_13;
          case 0x14:
            if (*(char *)((long)puVar14 + 0x19) == '\x19') {
              if (iVar7 == 1) {
                plVar15 = (long *)(**(code **)(*(long *)local_50._0_8_ + 0x70))
                                            (local_50._0_8_,local_50._8_8_);
                if (plVar15 != (long *)0x0) {
                  *(short *)(plVar15 + 1) = (short)plVar15[1] + 1;
                  *(int *)((long)plVar15 + 0xc) = *(int *)((long)plVar15 + 0xc) + 1;
                }
                local_a0 = plVar15;
                uVar12 = FUN_100853680(param_1,puVar14,&local_a0);
                iVar10 = hkDataObjectToNative::fillNativeSimpleMember<hkDataObject_Value>
                                   (param_1,plVar11,0x14,local_50,uVar12,uVar20,param_4);
                if (plVar15 != (long *)0x0) {
                  *(short *)(plVar15 + 1) = (short)plVar15[1] + -1;
                  piVar2 = (int *)((long)plVar15 + 0xc);
                  *piVar2 = *piVar2 + -1;
                  if (*piVar2 == 0) {
                    (**(code **)(*plVar15 + 8))(plVar15);
                  }
                }
              }
              else {
                plVar15 = (long *)(**(code **)(*(long *)local_50._0_8_ + 0x58))
                                            (local_50._0_8_,local_50._8_8_);
                if (plVar15 != (long *)0x0) {
                  *(short *)(plVar15 + 1) = (short)plVar15[1] + 1;
                  *(int *)((long)plVar15 + 0xc) = *(int *)((long)plVar15 + 0xc) + 1;
                }
                iVar5 = (**(code **)(*plVar15 + 0x30))(plVar15);
                if ((0 < iVar5) && (iVar10 == 0)) {
                  iVar7 = 0;
                  iVar5 = 0;
                  do {
                    local_b0 = plVar15;
                    local_a8 = iVar5;
                    plVar18 = (long *)(**(code **)(*plVar15 + 0xb0))(plVar15,iVar5);
                    if (plVar18 != (long *)0x0) {
                      *(short *)(plVar18 + 1) = (short)plVar18[1] + 1;
                      *(int *)((long)plVar18 + 0xc) = *(int *)((long)plVar18 + 0xc) + 1;
                    }
                    local_b8 = plVar18;
                    uVar12 = FUN_100853680(param_1,puVar14,&local_b8);
                    iVar10 = hkDataObjectToNative::fillNativeSimpleMember<hkDataArray_Value>
                                       (param_1,(long)iVar7 + (long)plVar11,0x14,&local_b0,uVar12,
                                        uVar20,param_4);
                    if (plVar18 != (long *)0x0) {
                      *(short *)(plVar18 + 1) = (short)plVar18[1] + -1;
                      piVar2 = (int *)((long)plVar18 + 0xc);
                      *piVar2 = *piVar2 + -1;
                      if (*piVar2 == 0) {
                        (**(code **)(*plVar18 + 8))(plVar18);
                      }
                    }
                    iVar8 = (**(code **)(*plVar15 + 0x30))();
                    iVar5 = iVar5 + 1;
                  } while ((iVar5 < iVar8) && (iVar7 = iVar7 + local_ec, iVar10 == 0));
                }
                if (plVar15 != (long *)0x0) {
                  *(short *)(plVar15 + 1) = (short)plVar15[1] + -1;
                  piVar2 = (int *)((long)plVar15 + 0xc);
                  *piVar2 = *piVar2 + -1;
                  if (*piVar2 == 0) {
                    (**(code **)(*plVar15 + 8))(plVar15);
                  }
                }
              }
            }
            else if (*(char *)((long)puVar14 + 0x19) == '\x02') {
              if (iVar7 == 1) {
                if (*(int *)(param_1 + 1) != 0) {
                  return 1;
                }
                lVar19 = (**(code **)(*(long *)local_50._0_8_ + 0x60))
                                   (local_50._0_8_,local_50._8_8_);
                lVar16 = 0;
                if (lVar19 != 0) {
                  uVar12 = (**(code **)(*(long *)local_50._0_8_ + 0x60))
                                     (local_50._0_8_,local_50._8_8_);
                  lVar19 = FUN_10080c460(uVar12);
                  lVar16 = 0;
                  if (lVar19 != 0) {
                    uVar9 = *(uint *)(param_4 + 0x18);
                    if (uVar9 == (*(uint *)(param_4 + 0x1c) & 0x3fffffff)) {
                      FUN_1007fb310(&DAT_103b87f50,lVar1,0x10);
                      uVar9 = *(uint *)(param_4 + 0x18);
                    }
                    *(uint *)(param_4 + 0x18) = uVar9 + 1;
                    lVar16 = *(long *)(param_4 + 0x10);
                    *(long *)(lVar16 + (long)(int)uVar9 * 0x10) = lVar19;
                    *(undefined4 *)(lVar16 + 8 + (long)(int)uVar9 * 0x10) = 0xffffffff;
                    lVar16 = lVar19;
                  }
                }
                *plVar11 = lVar16;
                iVar10 = 0;
                goto LAB_1008543e8;
              }
              plVar15 = (long *)(**(code **)(*(long *)local_50._0_8_ + 0x58))
                                          (local_50._0_8_,local_50._8_8_);
              if (plVar15 != (long *)0x0) {
                *(short *)(plVar15 + 1) = (short)plVar15[1] + 1;
                *(int *)((long)plVar15 + 0xc) = *(int *)((long)plVar15 + 0xc) + 1;
              }
              iVar5 = (**(code **)(*plVar15 + 0x30))(plVar15);
              if ((0 < iVar5) && (iVar10 == 0)) {
                iVar7 = 0;
                iVar5 = 0;
                do {
                  iVar10 = 1;
                  if (*(int *)(param_1 + 1) == 0) {
                    lVar19 = (**(code **)(*plVar15 + 0x70))(plVar15,iVar5);
                    lVar16 = 0;
                    if (lVar19 != 0) {
                      uVar12 = (**(code **)(*plVar15 + 0x70))(plVar15,iVar5);
                      lVar19 = FUN_10080c460(uVar12);
                      lVar16 = 0;
                      if (lVar19 != 0) {
                        uVar9 = *(uint *)(param_4 + 0x18);
                        if (uVar9 == (*(uint *)(param_4 + 0x1c) & 0x3fffffff)) {
                          FUN_1007fb310(&DAT_103b87f50,lVar1,0x10);
                          uVar9 = *(uint *)(param_4 + 0x18);
                        }
                        *(uint *)(param_4 + 0x18) = uVar9 + 1;
                        lVar16 = *(long *)(param_4 + 0x10);
                        *(long *)(lVar16 + (long)(int)uVar9 * 0x10) = lVar19;
                        *(undefined4 *)(lVar16 + 8 + (long)(int)uVar9 * 0x10) = 0xffffffff;
                        lVar16 = lVar19;
                      }
                    }
                    *(long *)((long)plVar11 + (long)iVar7) = lVar16;
                    iVar10 = 0;
                  }
                  iVar8 = (**(code **)(*plVar15 + 0x30))(plVar15);
                  iVar5 = iVar5 + 1;
                } while ((iVar5 < iVar8) && (iVar7 = iVar7 + local_ec, iVar10 == 0));
              }
              if (plVar15 != (long *)0x0) {
                *(short *)(plVar15 + 1) = (short)plVar15[1] + -1;
                piVar2 = (int *)((long)plVar15 + 0xc);
                *piVar2 = *piVar2 + -1;
                if (*piVar2 == 0) {
                  (**(code **)(*plVar15 + 8))(plVar15);
                }
              }
            }
            break;
          case 0x16:
          case 0x1a:
            if (*(int *)(param_1 + 1) != 0) {
              if (*(char *)(puVar14 + 3) == '\x1a') {
                return 1;
              }
              if ((*(byte *)((long)puVar14 + 0x19) & 0xfe) == 0x1c) {
                return 1;
              }
            }
            local_90 = (long *)(**(code **)(*(long *)local_50._0_8_ + 0x58))
                                         (local_50._0_8_,local_50._8_8_);
            if (local_90 != (long *)0x0) {
              *(short *)(local_90 + 1) = (short)local_90[1] + 1;
              *(int *)((long)local_90 + 0xc) = *(int *)((long)local_90 + 0xc) + 1;
            }
            iVar10 = FUN_100852270(param_1,plVar11,puVar14,&local_90,param_4);
            plVar11 = local_90;
            goto LAB_100854008;
          case 0x18:
          case 0x1f:
            if ((*(char *)(puVar14 + 3) != '\x1f') && (*(char *)(puVar14 + 3) != '\x18')) {
              return 1;
            }
            iVar10 = 0;
            if (puVar14[2] != 0) {
              uVar6 = (**(code **)(*(long *)local_50._0_8_ + 0x68))(local_50._0_8_,local_50._8_8_);
              FUN_1007fce10(puVar14,plVar11,uVar6);
            }
            goto LAB_1008543e8;
          case 0x1b:
            if (*(int *)(param_1 + 1) != 0) {
              return 1;
            }
            plVar15 = (long *)(**(code **)(*(long *)local_50._0_8_ + 0x58))
                                        (local_50._0_8_,local_50._8_8_);
            if (plVar15 != (long *)0x0) {
              *(short *)(plVar15 + 1) = (short)plVar15[1] + 1;
              *(int *)((long)plVar15 + 0xc) = *(int *)((long)plVar15 + 0xc) + 1;
            }
            local_c0 = (long *)(**(code **)(*plVar15 + 0xb0))(plVar15,0);
            if (local_c0 != (long *)0x0) {
              *(short *)(local_c0 + 1) = (short)local_c0[1] + 1;
              *(int *)((long)local_c0 + 0xc) = *(int *)((long)local_c0 + 0xc) + 1;
            }
            lVar16 = FUN_100853680(param_1,puVar14,&local_c0);
            *plVar11 = lVar16;
            if (local_c0 != (long *)0x0) {
              *(short *)(local_c0 + 1) = (short)local_c0[1] + -1;
              piVar2 = (int *)((long)local_c0 + 0xc);
              *piVar2 = *piVar2 + -1;
              if (*piVar2 == 0) {
                (**(code **)(*local_c0 + 8))();
              }
            }
            uVar6 = (**(code **)(*plVar15 + 0x30))(plVar15);
            *(undefined4 *)(plVar11 + 2) = uVar6;
            iVar5 = FUN_10080e760(*plVar11);
            lVar16 = plVar11[2];
            pvVar17 = _pthread_getspecific(DAT_103b88b88);
            local_34 = (int)lVar16 * iVar5;
            lVar16 = (**(code **)(**(long **)((long)pvVar17 + 0x58) + 0x20))
                               (*(long **)((long)pvVar17 + 0x58),&local_34);
            plVar11[1] = lVar16;
            FUN_10080c4d0(lVar16,0,local_34);
            lVar16 = plVar11[1];
            lVar19 = plVar11[2];
            uVar9 = *(uint *)(param_4 + 0x18);
            if (uVar9 == (*(uint *)(param_4 + 0x1c) & 0x3fffffff)) {
              FUN_1007fb310(&DAT_103b87f50,lVar1,0x10);
              uVar9 = *(uint *)(param_4 + 0x18);
            }
            *(uint *)(param_4 + 0x18) = uVar9 + 1;
            lVar4 = *(long *)(param_4 + 0x10);
            *(long *)(lVar4 + (long)(int)uVar9 * 0x10) = lVar16;
            *(int *)(lVar4 + 8 + (long)(int)uVar9 * 0x10) = (int)lVar19 * iVar5;
            if (0 < (int)plVar11[2]) {
              iVar7 = 0;
              iVar8 = 0;
              while (iVar10 == 0) {
                lVar16 = plVar11[1];
                plVar18 = (long *)(**(code **)(*plVar15 + 0xb0))(plVar15,iVar8);
                local_c8 = plVar18;
                if (plVar18 == (long *)0x0) {
                  iVar10 = FUN_100853760(param_1,iVar7 + lVar16,&local_c8,param_4);
                }
                else {
                  *(short *)(plVar18 + 1) = (short)plVar18[1] + 1;
                  *(int *)((long)plVar18 + 0xc) = *(int *)((long)plVar18 + 0xc) + 1;
                  iVar10 = FUN_100853760(param_1,iVar7 + lVar16,&local_c8,param_4);
                  *(short *)(plVar18 + 1) = (short)plVar18[1] + -1;
                  piVar2 = (int *)((long)plVar18 + 0xc);
                  *piVar2 = *piVar2 + -1;
                  if (*piVar2 == 0) {
                    (**(code **)(*plVar18 + 8))(plVar18);
                  }
                }
                iVar8 = iVar8 + 1;
                if ((int)plVar11[2] <= iVar8) break;
                iVar7 = iVar7 + iVar5;
              }
            }
            if (plVar15 != (long *)0x0) {
              *(short *)(plVar15 + 1) = (short)plVar15[1] + -1;
              piVar2 = (int *)((long)plVar15 + 0xc);
              *piVar2 = *piVar2 + -1;
              if (*piVar2 == 0) {
                (**(code **)(*plVar15 + 8))(plVar15);
              }
            }
            break;
          case 0x22:
            if (*(int *)(param_1 + 1) != 0) {
              if (*(char *)(puVar14 + 3) == '\x1a') {
                return 1;
              }
              if ((*(byte *)((long)puVar14 + 0x19) & 0xfe) == 0x1c) {
                return 1;
              }
            }
            local_98 = (long *)(**(code **)(*(long *)local_50._0_8_ + 0x58))
                                         (local_50._0_8_,local_50._8_8_);
            if (local_98 != (long *)0x0) {
              *(short *)(local_98 + 1) = (short)local_98[1] + 1;
              *(int *)((long)local_98 + 0xc) = *(int *)((long)local_98 + 0xc) + 1;
            }
            iVar10 = FUN_1008544c0(param_1,plVar11,puVar14,&local_98,param_4,&local_40);
            plVar11 = local_98;
LAB_100854008:
            if (plVar11 != (long *)0x0) {
              *(short *)(plVar11 + 1) = (short)plVar11[1] + -1;
              piVar2 = (int *)((long)plVar11 + 0xc);
              *piVar2 = *piVar2 + -1;
              if (*piVar2 == 0) {
                (**(code **)(*plVar11 + 8))();
              }
            }
          }
          if (iVar10 == 1) {
            return 1;
          }
LAB_1008543e8:
          iVar21 = iVar21 + 1;
          iVar5 = FUN_10080e530(lVar13);
        } while (iVar21 < iVar5);
      }
      lVar13 = FUN_10080e270(lVar13);
      iVar5 = iVar10;
    } while (lVar13 != 0);
  }
switchD_100853a1d_caseD_13:
  return iVar5;
}


// FUN_100862590  macOS 0x100862590

undefined8 FUN_100862590(long *param_1,long *param_2)

{
  int *piVar1;
  long *plVar2;
  undefined8 *puVar3;
  code *pcVar4;
  long *plVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long *plVar9;
  undefined8 uVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  long local_d0;
  long *local_c8;
  long local_c0;
  int local_b8;
  undefined4 uStack_b4;
  undefined8 local_b0;
  undefined8 local_a8;
  long *local_a0;
  long local_98;
  int local_90;
  undefined4 uStack_8c;
  long local_88;
  int local_80;
  uint local_7c;
  long *local_78;
  long local_70;
  int local_68;
  undefined4 uStack_64;
  undefined8 local_60;
  long local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined4 local_38;
  uint local_34;
  
  if (0 < (int)param_2[1]) {
    lVar13 = 0;
    do {
      plVar2 = *(long **)(*param_2 + lVar13 * 8);
      local_d0 = *plVar2;
      if (local_d0 == 0) {
        local_d0 = plVar2[1];
      }
      if ((int)plVar2[2] == -1) {
        local_40 = 0;
        local_38 = 0;
        local_34 = 0x80000000;
        local_58 = local_d0;
        local_50 = *(undefined4 *)((long)plVar2 + 0x14);
        local_48 = 0;
        lVar8 = (**(code **)(*param_1 + 0x58))(param_1);
        if (lVar8 != 0) {
          local_38 = 0;
          if ((int)local_34 < 0) {
            return 1;
          }
          (**(code **)(DAT_103b87f60 + 0x28))
                    (&DAT_103b87f60,local_40,(local_34 & 0x3fffffff) * 0x18);
          return 1;
        }
        (**(code **)(*param_1 + 0x28))(param_1,&local_58);
        local_38 = 0;
        if (-1 < (int)local_34) {
          (**(code **)(DAT_103b87f60 + 0x28))
                    (&DAT_103b87f60,local_40,(local_34 & 0x3fffffff) * 0x18);
        }
      }
      local_60 = (**(code **)(*param_1 + 0x58))(param_1,local_d0);
      if ((((char *)*plVar2 != (char *)0x0) && ((char *)plVar2[1] != (char *)0x0)) &&
         (iVar7 = _strcmp((char *)*plVar2,(char *)plVar2[1]), iVar7 != 0)) {
        (**(code **)(*param_1 + 0x70))(param_1,&local_60,plVar2[1]);
        local_d0 = plVar2[1];
      }
      if (0 < (int)plVar2[4]) {
        lVar8 = 0;
        do {
          lVar14 = plVar2[3];
          lVar11 = lVar8 * 0x10;
          switch(*(undefined4 *)(lVar14 + lVar11)) {
          case 1:
            puVar3 = *(undefined8 **)(lVar14 + 8 + lVar11);
            uVar10 = (**(code **)(*param_1 + 0x68))(param_1);
            uVar10 = FUN_100851f20(uVar10,*(undefined4 *)(puVar3 + 1),puVar3[2],
                                   *(undefined4 *)(puVar3 + 3));
            (**(code **)(*param_1 + 0x90))(param_1,&local_60,*puVar3,uVar10,puVar3[4]);
            break;
          case 2:
            (**(code **)(*param_1 + 0xa8))(param_1,&local_60,**(undefined8 **)(lVar14 + 8 + lVar11))
            ;
            break;
          case 3:
            puVar3 = *(undefined8 **)(lVar14 + 8 + lVar11);
            (**(code **)(*param_1 + 0xa0))(param_1,&local_60,*puVar3,puVar3[1]);
            break;
          case 4:
            puVar3 = *(undefined8 **)(lVar14 + 8 + lVar11);
            (**(code **)(*param_1 + 0x98))(param_1,&local_60,*puVar3,puVar3[1]);
            break;
          case 5:
            pcVar4 = *(code **)(*(long *)(lVar14 + 8 + lVar11) + 8);
            local_70 = 0;
            local_68 = 0;
            uStack_64 = 0x80000000;
            (**(code **)(*param_1 + 0xb0))(param_1,local_d0,&local_70);
            uVar12 = CONCAT44(uStack_64,local_68);
            lVar14 = 0;
            if (0 < local_68) {
              do {
                local_78 = *(long **)(local_70 + lVar14 * 8);
                if (local_78 != (long *)0x0) {
                  *(short *)(local_78 + 1) = (short)local_78[1] + 1;
                  *(int *)((long)local_78 + 0xc) = *(int *)((long)local_78 + 0xc) + 1;
                }
                (*pcVar4)(&local_78);
                if (local_78 != (long *)0x0) {
                  *(short *)(local_78 + 1) = (short)local_78[1] + -1;
                  piVar1 = (int *)((long)local_78 + 0xc);
                  *piVar1 = *piVar1 + -1;
                  if (*piVar1 == 0) {
                    (**(code **)(*local_78 + 8))();
                  }
                }
                lVar14 = lVar14 + 1;
                uVar12 = CONCAT44(uStack_64,local_68);
              } while ((int)lVar14 < local_68);
            }
            local_68 = 0;
            if (-1 < (long)uVar12) {
              (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,local_70,(uVar12 >> 0x20) << 3);
            }
            local_70 = 0;
            uStack_64 = 0x80000000;
            break;
          case 6:
            local_b0 = (**(code **)(*param_1 + 0x58))
                                 (param_1,**(undefined8 **)(lVar14 + 8 + lVar11));
            local_c0 = 0;
            local_b8 = 0;
            uStack_b4 = 0x80000000;
            (**(code **)(*param_1 + 0xb8))(param_1,local_d0,&local_c0);
            uVar12 = CONCAT44(uStack_b4,local_b8);
            lVar14 = 0;
            if (0 < local_b8) {
              do {
                local_c8 = *(long **)(local_c0 + lVar14 * 8);
                if (local_c8 != (long *)0x0) {
                  *(short *)(local_c8 + 1) = (short)local_c8[1] + 1;
                  *(int *)((long)local_c8 + 0xc) = *(int *)((long)local_c8 + 0xc) + 1;
                }
                (**(code **)(*param_1 + 0xc0))(param_1,&local_c8,&local_b0);
                if (local_c8 != (long *)0x0) {
                  *(short *)(local_c8 + 1) = (short)local_c8[1] + -1;
                  piVar1 = (int *)((long)local_c8 + 0xc);
                  *piVar1 = *piVar1 + -1;
                  if (*piVar1 == 0) {
                    (**(code **)(*local_c8 + 8))();
                  }
                }
                lVar14 = lVar14 + 1;
                uVar12 = CONCAT44(uStack_b4,local_b8);
              } while ((int)lVar14 < local_b8);
            }
            local_b8 = 0;
            if (-1 < (long)uVar12) {
              (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,local_c0,(uVar12 >> 0x20) << 3);
            }
            local_c0 = 0;
            uStack_b4 = 0x80000000;
            break;
          case 8:
            plVar5 = *(long **)(lVar14 + 8 + lVar11);
            if (*plVar5 != 0) {
              plVar9 = (long *)(**(code **)(*param_1 + 0x58))(param_1);
              local_88 = 0;
              local_80 = 0;
              local_7c = 0x80000000;
              iVar7 = (**(code **)(*plVar9 + 0x50))(plVar9);
              if ((int)(local_7c & 0x3fffffff) < iVar7) {
                iVar6 = (local_7c & 0x3fffffff) * 2;
                if (iVar6 < iVar7) {
                  iVar6 = iVar7;
                }
                FUN_1007fb270(&DAT_103b87f60,&local_88,iVar6,0x20);
              }
              if (0 < iVar7 - local_80) {
                _memset((void *)((long)local_80 * 0x20 + local_88),0,
                        (ulong)((iVar7 - local_80) - 1) * 0x20 + 0x20);
              }
              local_80 = iVar7;
              (**(code **)(*plVar9 + 0x68))(plVar9,&local_88);
              local_98 = 0;
              local_90 = 0;
              uStack_8c = 0x80000000;
              (**(code **)(*param_1 + 0xb0))(param_1,local_d0,&local_98);
              uVar12 = CONCAT44(uStack_8c,local_90);
              lVar14 = 0;
              if (0 < local_90) {
                do {
                  local_a0 = *(long **)(local_98 + lVar14 * 8);
                  if (local_a0 != (long *)0x0) {
                    *(short *)(local_a0 + 1) = (short)local_a0[1] + 1;
                    *(int *)((long)local_a0 + 0xc) = *(int *)((long)local_a0 + 0xc) + 1;
                  }
                  iVar7 = 0;
                  lVar11 = 0;
                  if (0 < local_80) {
                    do {
                      FUN_10084f5f0(&local_a0,*(undefined8 *)(local_88 + lVar11));
                      lVar11 = lVar11 + 0x20;
                      iVar7 = iVar7 + 1;
                    } while (iVar7 < local_80);
                  }
                  if (local_a0 != (long *)0x0) {
                    *(short *)(local_a0 + 1) = (short)local_a0[1] + -1;
                    piVar1 = (int *)((long)local_a0 + 0xc);
                    *piVar1 = *piVar1 + -1;
                    if (*piVar1 == 0) {
                      (**(code **)(*local_a0 + 8))();
                    }
                  }
                  lVar14 = lVar14 + 1;
                  uVar12 = CONCAT44(uStack_8c,local_90);
                } while ((int)lVar14 < local_90);
              }
              local_90 = 0;
              if (-1 < (long)uVar12) {
                (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,local_98,(uVar12 >> 0x20) << 3);
              }
              local_98 = 0;
              uStack_8c = 0x80000000;
              local_80 = 0;
              if (-1 < (int)local_7c) {
                (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_88,local_7c << 5);
              }
              local_88 = 0;
              local_7c = 0x80000000;
            }
            uVar10 = 0;
            if (plVar5[1] != 0) {
              uVar10 = (**(code **)(*param_1 + 0x58))(param_1);
            }
            local_a8 = uVar10;
            (**(code **)(*param_1 + 0x88))(param_1,&local_60,&local_a8);
          }
          lVar8 = lVar8 + 1;
        } while ((int)lVar8 < (int)plVar2[4]);
      }
      if (*(int *)((long)plVar2 + 0x14) == -1) {
        (**(code **)(*param_1 + 0x78))(param_1,&local_60);
      }
      else if (((int)plVar2[2] != -1) && ((int)plVar2[2] != *(int *)((long)plVar2 + 0x14))) {
        (**(code **)(*param_1 + 0x80))(param_1,&local_60);
      }
      lVar13 = lVar13 + 1;
    } while ((int)lVar13 < (int)param_2[1]);
  }
  return 0;
}


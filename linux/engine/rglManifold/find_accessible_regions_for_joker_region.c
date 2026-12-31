// rglManifold::find_accessible_regions_for_joker_region(int const&, int const&, int*, int&)  Linux 0xed8790

/* rglManifold::find_accessible_regions_for_joker_region(int const&, int const&, int*, int&) */

void __thiscall
rglManifold::find_accessible_regions_for_joker_region
          (rglManifold *this,int *param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  long lVar25;
  int iVar26;
  ulong uVar27;
  int *piVar28;
  long lVar29;
  long lVar30;
  int *piVar31;
  long lVar32;
  long lVar33;
  int iVar34;
  int iVar35;
  long in_FS_OFFSET;
  int local_f8;
  int local_f4;
  int local_e8;
  int local_e0;
  int local_cc;
  int local_c4;
  int local_7c;
  int local_44;
  long local_40;
  
  lVar15 = *(long *)(this + 0x18);
  uVar27 = (ulong)*param_2;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_7c = 0;
  piVar28 = (int *)(uVar27 * 0x90 + lVar15);
  if (0 < *piVar28) {
    lVar16 = lVar15;
    do {
      iVar4 = piVar28[(long)local_7c + 10];
      iVar5 = *param_4;
      lVar32 = lVar16;
      if (iVar5 < 0) {
LAB_00ed8851:
        if (-1 < iVar4) {
          lVar29 = (long)iVar4 * 0x90;
          iVar1 = *(int *)(lVar15 + 0x48 + lVar29);
          if (iVar1 == 99999999) {
            *param_4 = iVar5 + 1;
            param_3[iVar5 + 1] = *param_2;
            piVar28 = (int *)(lVar29 + lVar16);
            if (0 < *piVar28) {
              local_c4 = 0;
              do {
                iVar1 = piVar28[(long)local_c4 + 10];
                iVar26 = *param_4;
                if (iVar26 < 0) {
LAB_00ed8981:
                  if (-1 < iVar1) {
                    lVar15 = (long)iVar1 * 0x90;
                    iVar21 = *(int *)(lVar16 + 0x48 + lVar15);
                    if (iVar21 == 99999999) {
                      *param_4 = iVar26 + 1;
                      param_3[iVar26 + 1] = iVar4;
                      piVar28 = (int *)(lVar16 + lVar15);
                      if (0 < *piVar28) {
                        local_cc = 0;
                        do {
                          iVar21 = *param_4;
                          iVar6 = piVar28[(long)local_cc + 10];
                          if (iVar21 < 0) {
LAB_00ed8a91:
                            if (-1 < iVar6) {
                              lVar25 = (long)iVar6 * 0x90;
                              iVar22 = *(int *)(lVar16 + 0x48 + lVar25);
                              if (iVar22 == 99999999) {
                                piVar28 = (int *)(lVar16 + lVar25);
                                *param_4 = iVar21 + 1;
                                param_3[iVar21 + 1] = iVar1;
                                if (0 < *piVar28) {
                                  local_e0 = 0;
                                  do {
                                    iVar22 = *param_4;
                                    iVar7 = piVar28[(long)local_e0 + 10];
                                    if (iVar22 < 0) {
LAB_00ed8b98:
                                      if (-1 < iVar7) {
                                        lVar17 = (long)iVar7 * 0x90;
                                        iVar11 = *(int *)(lVar16 + 0x48 + lVar17);
                                        if (iVar11 == 99999999) {
                                          *param_4 = iVar22 + 1;
                                          param_3[iVar22 + 1] = iVar6;
                                          piVar28 = (int *)(lVar16 + lVar17);
                                          if (0 < *piVar28) {
                                            local_e8 = 0;
                                            do {
                                              iVar11 = *param_4;
                                              iVar8 = piVar28[(long)local_e8 + 10];
                                              if (iVar11 < 0) {
LAB_00ed8cb1:
                                                if (-1 < iVar8) {
                                                  lVar18 = (long)iVar8 * 0x90;
                                                  iVar12 = *(int *)(lVar16 + 0x48 + lVar18);
                                                  if (iVar12 == 99999999) {
                                                    *param_4 = iVar11 + 1;
                                                    param_3[iVar11 + 1] = iVar7;
                                                    piVar28 = (int *)(lVar16 + lVar18);
                                                    if (0 < *piVar28) {
                                                      local_f4 = 0;
                                                      do {
                                                        iVar12 = *param_4;
                                                        iVar9 = piVar28[(long)local_f4 + 10];
                                                        if (iVar12 < 0) {
LAB_00ed8db2:
                                                          if (-1 < iVar9) {
                                                            lVar19 = (long)iVar9 * 0x90;
                                                            iVar2 = *(int *)(lVar16 + 0x48 + lVar19)
                                                            ;
                                                            if (iVar2 == 99999999) {
                                                              *param_4 = iVar12 + 1;
                                                              param_3[iVar12 + 1] = iVar8;
                                                              piVar28 = (int *)(lVar16 + lVar19);
                                                              if (0 < *piVar28) {
                                                                local_f8 = 0;
                                                                do {
                                                                  iVar2 = *param_4;
                                                                  iVar13 = piVar28[(long)local_f8 +
                                                                                   10];
                                                                  if (iVar2 < 0) {
LAB_00ed8eb2:
                                                                    if (-1 < iVar13) {
                                                                      lVar20 = (long)iVar13 * 0x90;
                                                                      iVar34 = *(int *)(lVar16 + 
                                                  0x48 + lVar20);
                                                  if (iVar34 == 99999999) {
                                                    *param_4 = iVar2 + 1;
                                                    param_3[iVar2 + 1] = iVar9;
                                                    piVar28 = (int *)(lVar16 + lVar20);
                                                    if (0 < *piVar28) {
                                                      iVar34 = 0;
LAB_00ed8f88:
                                                      iVar14 = *param_4;
                                                      iVar10 = piVar28[(long)iVar34 + 10];
                                                      if (-1 < iVar14) {
                                                        iVar23 = 0;
                                                        iVar35 = *param_3;
                                                        piVar31 = param_3;
                                                        while (iVar10 != iVar35) {
                                                          piVar31 = piVar31 + 1;
                                                          iVar23 = iVar23 + 1;
                                                          if (iVar14 < iVar23) goto LAB_00ed8fb9;
                                                          iVar35 = *piVar31;
                                                        }
                                                        goto LAB_00ed8ff6;
                                                      }
LAB_00ed8fb9:
                                                      if (iVar10 < 0) goto LAB_00ed8ff6;
                                                      lVar33 = (long)iVar10 * 0x90;
                                                      iVar35 = *(int *)(lVar16 + 0x48 + lVar33);
                                                      if (iVar35 == 99999999) {
                                                        *param_4 = iVar14 + 1;
                                                        param_3[iVar14 + 1] = iVar13;
                                                        piVar28 = (int *)(lVar16 + lVar33);
                                                        if (0 < *piVar28) {
                                                          iVar35 = 0;
                                                          lVar30 = lVar16;
                                                          lVar16 = lVar32;
LAB_00ed9080:
                                                          iVar23 = *param_4;
                                                          local_44 = piVar28[(long)iVar35 + 10];
                                                          if (iVar23 < 0) {
LAB_00ed90b8:
                                                            if (local_44 < 0) goto LAB_00ed90ef;
                                                            iVar3 = *(int *)(lVar30 + 0x48 +
                                                                            (long)local_44 * 0x90);
                                                            if (iVar3 == 99999999) {
                                                              *param_4 = iVar23 + 1;
                                                              param_3[iVar23 + 1] = iVar10;
                                                                                                                            
                                                  find_accessible_regions_for_joker_region
                                                            (this,param_1,&local_44,param_3,param_4)
                                                  ;
                                                  *param_4 = iVar23;
                                                  lVar30 = *(long *)(this + 0x18);
                                                  lVar16 = lVar30;
                                                  if (*(int *)(lVar30 + 0x50 + (long)*param_1 * 0x90
                                                              ) != -1) goto LAB_00ed90ff;
                                                  goto LAB_00ed90f2;
                                                  }
                                                  lVar30 = lVar30 + (long)*param_1 * 0x90;
                                                  if (*(int *)(lVar30 + 0x4c) == -1) {
                                                    *(int *)(lVar30 + 0x4c) = iVar3;
                                                    goto LAB_00ed90ef;
                                                  }
                                                  if (iVar3 != *(int *)(lVar30 + 0x4c)) {
                                                    *(int *)(lVar30 + 0x50) = iVar3;
                                                    lVar32 = lVar16;
                                                    goto LAB_00ed9112;
                                                  }
                                                  }
                                                  else {
                                                    iVar24 = 0;
                                                    iVar3 = *param_3;
                                                    piVar28 = param_3;
                                                    while (local_44 != iVar3) {
                                                      piVar28 = piVar28 + 1;
                                                      iVar24 = iVar24 + 1;
                                                      if (iVar23 < iVar24) goto LAB_00ed90b8;
                                                      iVar3 = *piVar28;
                                                    }
                                                  }
LAB_00ed90ef:
                                                  lVar30 = lVar16;
LAB_00ed90f2:
                                                  piVar28 = (int *)(lVar30 + lVar33);
                                                  iVar35 = iVar35 + 1;
                                                  lVar16 = lVar30;
                                                  if (*piVar28 <= iVar35) goto LAB_00ed90ff;
                                                  goto LAB_00ed9080;
                                                  }
                                                  goto LAB_00ed9112;
                                                  }
                                                  lVar33 = (long)*param_1 * 0x90 + lVar16;
                                                  if (*(int *)(lVar33 + 0x4c) == -1) {
                                                    *(int *)(lVar33 + 0x4c) = iVar35;
                                                    goto LAB_00ed8ff6;
                                                  }
                                                  if (iVar35 != *(int *)(lVar33 + 0x4c)) {
                                                    *(int *)(lVar33 + 0x50) = iVar35;
                                                    goto LAB_00ed900a;
                                                  }
                                                  goto LAB_00ed8ff6;
                                                  }
LAB_00ed900a:
                                                  *param_4 = iVar2;
                                                  if (*(int *)(lVar16 + 0x50 + (long)*param_1 * 0x90
                                                              ) != -1) break;
                                                  piVar28 = (int *)(lVar16 + lVar19);
                                                  }
                                                  else {
                                                    lVar20 = (long)*param_1 * 0x90 + lVar16;
                                                    if (*(int *)(lVar20 + 0x4c) == -1) {
                                                      *(int *)(lVar20 + 0x4c) = iVar34;
                                                    }
                                                    else if (iVar34 != *(int *)(lVar20 + 0x4c)) {
                                                      *(int *)(lVar20 + 0x50) = iVar34;
                                                      break;
                                                    }
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    iVar14 = 0;
                                                    iVar34 = *param_3;
                                                    piVar31 = param_3;
                                                    while (iVar13 != iVar34) {
                                                      piVar31 = piVar31 + 1;
                                                      iVar14 = iVar14 + 1;
                                                      if (iVar2 < iVar14) goto LAB_00ed8eb2;
                                                      iVar34 = *piVar31;
                                                    }
                                                  }
                                                  local_f8 = local_f8 + 1;
                                                  } while (local_f8 < *piVar28);
                                                  }
                                                  *param_4 = iVar12;
                                                  if (*(int *)(lVar16 + 0x50 + (long)*param_1 * 0x90
                                                              ) != -1) break;
                                                  piVar28 = (int *)(lVar16 + lVar18);
                                                  }
                                                  else {
                                                    lVar19 = (long)*param_1 * 0x90 + lVar16;
                                                    if (*(int *)(lVar19 + 0x4c) == -1) {
                                                      *(int *)(lVar19 + 0x4c) = iVar2;
                                                    }
                                                    else if (iVar2 != *(int *)(lVar19 + 0x4c)) {
                                                      *(int *)(lVar19 + 0x50) = iVar2;
                                                      break;
                                                    }
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    iVar13 = 0;
                                                    iVar2 = *param_3;
                                                    piVar31 = param_3;
                                                    while (iVar9 != iVar2) {
                                                      piVar31 = piVar31 + 1;
                                                      iVar13 = iVar13 + 1;
                                                      if (iVar12 < iVar13) goto LAB_00ed8db2;
                                                      iVar2 = *piVar31;
                                                    }
                                                  }
                                                  local_f4 = local_f4 + 1;
                                                  } while (local_f4 < *piVar28);
                                                  }
                                                  *param_4 = iVar11;
                                                  if (*(int *)(lVar16 + 0x50 + (long)*param_1 * 0x90
                                                              ) != -1) break;
                                                  piVar28 = (int *)(lVar16 + lVar17);
                                                  }
                                                  else {
                                                    lVar18 = (long)*param_1 * 0x90 + lVar16;
                                                    if (*(int *)(lVar18 + 0x4c) == -1) {
                                                      *(int *)(lVar18 + 0x4c) = iVar12;
                                                    }
                                                    else if (iVar12 != *(int *)(lVar18 + 0x4c)) {
                                                      *(int *)(lVar18 + 0x50) = iVar12;
                                                      break;
                                                    }
                                                  }
                                                }
                                              }
                                              else if (iVar8 != *param_3) {
                                                iVar12 = 0;
                                                piVar31 = param_3;
                                                do {
                                                  piVar31 = piVar31 + 1;
                                                  iVar12 = iVar12 + 1;
                                                  if (iVar11 < iVar12) goto LAB_00ed8cb1;
                                                } while (iVar8 != *piVar31);
                                              }
                                              local_e8 = local_e8 + 1;
                                            } while (local_e8 < *piVar28);
                                          }
                                          *param_4 = iVar22;
                                          if (*(int *)(lVar16 + 0x50 + (long)*param_1 * 0x90) != -1)
                                          break;
                                        }
                                        else {
                                          lVar17 = (long)*param_1 * 0x90 + lVar16;
                                          if (*(int *)(lVar17 + 0x4c) == -1) {
                                            *(int *)(lVar17 + 0x4c) = iVar11;
                                          }
                                          else if (iVar11 != *(int *)(lVar17 + 0x4c)) {
                                            *(int *)(lVar17 + 0x50) = iVar11;
                                            break;
                                          }
                                        }
                                      }
                                    }
                                    else if (iVar7 != *param_3) {
                                      iVar11 = 0;
                                      piVar28 = param_3;
                                      do {
                                        piVar28 = piVar28 + 1;
                                        iVar11 = iVar11 + 1;
                                        if (iVar22 < iVar11) goto LAB_00ed8b98;
                                      } while (iVar7 != *piVar28);
                                    }
                                    local_e0 = local_e0 + 1;
                                    piVar28 = (int *)(lVar25 + lVar16);
                                  } while (local_e0 < *piVar28);
                                }
                                *param_4 = iVar21;
                                if (*(int *)(lVar16 + 0x50 + (long)*param_1 * 0x90) != -1) break;
                              }
                              else {
                                lVar25 = (long)*param_1 * 0x90 + lVar16;
                                if (*(int *)(lVar25 + 0x4c) == -1) {
                                  *(int *)(lVar25 + 0x4c) = iVar22;
                                }
                                else if (iVar22 != *(int *)(lVar25 + 0x4c)) {
                                  *(int *)(lVar25 + 0x50) = iVar22;
                                  break;
                                }
                              }
                            }
                          }
                          else if (iVar6 != *param_3) {
                            iVar22 = 0;
                            piVar28 = param_3;
                            do {
                              piVar28 = piVar28 + 1;
                              iVar22 = iVar22 + 1;
                              if (iVar21 < iVar22) goto LAB_00ed8a91;
                            } while (iVar6 != *piVar28);
                          }
                          local_cc = local_cc + 1;
                          piVar28 = (int *)(lVar16 + lVar15);
                        } while (local_cc < *piVar28);
                      }
                      *param_4 = iVar26;
                      if (*(int *)(lVar16 + 0x50 + (long)*param_1 * 0x90) != -1) break;
                      piVar28 = (int *)(lVar29 + lVar16);
                    }
                    else {
                      lVar15 = (long)*param_1 * 0x90 + lVar16;
                      if (*(int *)(lVar15 + 0x4c) == -1) {
                        *(int *)(lVar15 + 0x4c) = iVar21;
                      }
                      else if (iVar21 != *(int *)(lVar15 + 0x4c)) {
                        *(int *)(lVar15 + 0x50) = iVar21;
                        break;
                      }
                    }
                  }
                }
                else if (iVar1 != *param_3) {
                  iVar21 = 0;
                  piVar31 = param_3;
                  do {
                    piVar31 = piVar31 + 1;
                    iVar21 = iVar21 + 1;
                    if (iVar26 < iVar21) goto LAB_00ed8981;
                  } while (iVar1 != *piVar31);
                }
                local_c4 = local_c4 + 1;
              } while (local_c4 < *piVar28);
            }
            *param_4 = iVar5;
            if (*(int *)(lVar16 + 0x50 + (long)*param_1 * 0x90) != -1) break;
            uVar27 = (ulong)(uint)*param_2;
          }
          else {
            lVar15 = lVar15 + (long)*param_1 * 0x90;
            if (*(int *)(lVar15 + 0x4c) == -1) {
              *(int *)(lVar15 + 0x4c) = iVar1;
              uVar27 = (ulong)(uint)*param_2;
            }
            else if (iVar1 != *(int *)(lVar15 + 0x4c)) {
              *(int *)(lVar15 + 0x50) = iVar1;
              break;
            }
          }
        }
      }
      else {
        iVar26 = 0;
        iVar1 = *param_3;
        piVar28 = param_3;
        while (iVar4 != iVar1) {
          piVar28 = piVar28 + 1;
          iVar26 = iVar26 + 1;
          if (iVar5 < iVar26) goto LAB_00ed8851;
          iVar1 = *piVar28;
        }
      }
      local_7c = local_7c + 1;
      piVar28 = (int *)((long)(int)uVar27 * 0x90 + lVar16);
      lVar15 = lVar16;
      lVar16 = lVar32;
    } while (local_7c < *piVar28);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
LAB_00ed90ff:
  lVar32 = lVar16;
LAB_00ed9112:
  *param_4 = iVar14;
  if (*(int *)(lVar16 + 0x50 + (long)*param_1 * 0x90) != -1) goto LAB_00ed900a;
  piVar28 = (int *)(lVar16 + lVar20);
LAB_00ed8ff6:
  iVar34 = iVar34 + 1;
  if (*piVar28 <= iVar34) goto LAB_00ed900a;
  goto LAB_00ed8f88;
}


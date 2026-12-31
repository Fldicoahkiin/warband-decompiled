// FUN_01165830  Linux 0x1165830

int FUN_01165830(long param_1,int param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  
  lVar9 = 0;
  iVar14 = 0;
  do {
    uVar1 = *(uint *)(param_1 + (long)param_2 * 0x70 + 0x60 + lVar9);
    if (uVar1 != 0) {
      if ((uVar1 & 1) == 0) {
        lVar12 = 0;
        iVar15 = 0;
        do {
          uVar2 = *(uint *)(param_1 + (long)(int)(uVar1 >> 1) * 0x70 + 0x60 + lVar12);
          if (uVar2 != 0) {
            if ((uVar2 & 1) == 0) {
              lVar11 = 0;
              iVar13 = 0;
              do {
                uVar3 = *(uint *)(param_1 + (long)(int)(uVar2 >> 1) * 0x70 + 0x60 + lVar11);
                if (uVar3 != 0) {
                  if ((uVar3 & 1) == 0) {
                    iVar16 = 0;
                    lVar10 = (long)(int)(uVar3 >> 1) * 0x70 + param_1;
                    uVar4 = *(uint *)(lVar10 + 0x60);
                    if ((uVar4 != 0) && (iVar16 = 1, (uVar4 & 1) == 0)) {
                      iVar16 = 0;
                      lVar7 = (long)(int)(uVar4 >> 1) * 0x70 + param_1;
                      uVar5 = *(uint *)(lVar7 + 0x60);
                      if ((uVar5 != 0) && (iVar16 = 1, (uVar5 & 1) == 0)) {
                        iVar16 = FUN_01165830(param_1,uVar5 >> 1,param_3);
                      }
                      uVar5 = *(uint *)(lVar7 + 100);
                      if (uVar5 != 0) {
                        if ((uVar5 & 1) == 0) {
                          iVar8 = FUN_01165830(param_1,uVar5 >> 1,param_3);
                          iVar16 = iVar16 + iVar8;
                        }
                        else {
                          iVar16 = iVar16 + 1;
                        }
                      }
                      uVar5 = *(uint *)(lVar7 + 0x68);
                      if (uVar5 != 0) {
                        if ((uVar5 & 1) == 0) {
                          iVar8 = FUN_01165830(param_1,uVar5 >> 1,param_3);
                          iVar16 = iVar16 + iVar8;
                        }
                        else {
                          iVar16 = iVar16 + 1;
                        }
                      }
                      uVar5 = *(uint *)(lVar7 + 0x6c);
                      if (uVar5 != 0) {
                        if ((uVar5 & 1) == 0) {
                          iVar8 = FUN_01165830(param_1,uVar5 >> 1,param_3);
                          iVar16 = iVar16 + iVar8;
                        }
                        else {
                          iVar16 = iVar16 + 1;
                        }
                      }
                      *(int *)(param_3 + (long)(int)(uVar4 >> 1) * 4) = iVar16;
                    }
                    uVar4 = *(uint *)(lVar10 + 100);
                    if (uVar4 != 0) {
                      if ((uVar4 & 1) == 0) {
                        iVar8 = 0;
                        lVar7 = (long)(int)(uVar4 >> 1) * 0x70 + param_1;
                        uVar5 = *(uint *)(lVar7 + 0x60);
                        if ((uVar5 != 0) && (iVar8 = 1, (uVar5 & 1) == 0)) {
                          iVar8 = FUN_01165830(param_1,uVar5 >> 1,param_3);
                        }
                        uVar5 = *(uint *)(lVar7 + 100);
                        if (uVar5 != 0) {
                          if ((uVar5 & 1) == 0) {
                            iVar6 = FUN_01165830(param_1,uVar5 >> 1,param_3);
                            iVar8 = iVar8 + iVar6;
                          }
                          else {
                            iVar8 = iVar8 + 1;
                          }
                        }
                        uVar5 = *(uint *)(lVar7 + 0x68);
                        if (uVar5 != 0) {
                          if ((uVar5 & 1) == 0) {
                            iVar6 = FUN_01165830(param_1,uVar5 >> 1,param_3);
                            iVar8 = iVar8 + iVar6;
                          }
                          else {
                            iVar8 = iVar8 + 1;
                          }
                        }
                        uVar5 = *(uint *)(lVar7 + 0x6c);
                        if (uVar5 != 0) {
                          if ((uVar5 & 1) == 0) {
                            iVar6 = FUN_01165830(param_1,uVar5 >> 1,param_3);
                            iVar8 = iVar8 + iVar6;
                          }
                          else {
                            iVar8 = iVar8 + 1;
                          }
                        }
                        iVar16 = iVar16 + iVar8;
                        *(int *)(param_3 + (long)(int)(uVar4 >> 1) * 4) = iVar8;
                      }
                      else {
                        iVar16 = iVar16 + 1;
                      }
                    }
                    uVar4 = *(uint *)(lVar10 + 0x68);
                    if (uVar4 != 0) {
                      if ((uVar4 & 1) == 0) {
                        iVar8 = 0;
                        lVar7 = (long)(int)(uVar4 >> 1) * 0x70 + param_1;
                        uVar5 = *(uint *)(lVar7 + 0x60);
                        if ((uVar5 != 0) && (iVar8 = 1, (uVar5 & 1) == 0)) {
                          iVar8 = FUN_01165830(param_1,uVar5 >> 1,param_3);
                        }
                        uVar5 = *(uint *)(lVar7 + 100);
                        if (uVar5 != 0) {
                          if ((uVar5 & 1) == 0) {
                            iVar6 = FUN_01165830(param_1,uVar5 >> 1,param_3);
                            iVar8 = iVar8 + iVar6;
                          }
                          else {
                            iVar8 = iVar8 + 1;
                          }
                        }
                        uVar5 = *(uint *)(lVar7 + 0x68);
                        if (uVar5 != 0) {
                          if ((uVar5 & 1) == 0) {
                            iVar6 = FUN_01165830(param_1,uVar5 >> 1,param_3);
                            iVar8 = iVar8 + iVar6;
                          }
                          else {
                            iVar8 = iVar8 + 1;
                          }
                        }
                        uVar5 = *(uint *)(lVar7 + 0x6c);
                        if (uVar5 != 0) {
                          if ((uVar5 & 1) == 0) {
                            iVar6 = FUN_01165830(param_1,uVar5 >> 1,param_3);
                            iVar8 = iVar8 + iVar6;
                          }
                          else {
                            iVar8 = iVar8 + 1;
                          }
                        }
                        iVar16 = iVar16 + iVar8;
                        *(int *)(param_3 + (long)(int)(uVar4 >> 1) * 4) = iVar8;
                      }
                      else {
                        iVar16 = iVar16 + 1;
                      }
                    }
                    uVar4 = *(uint *)(lVar10 + 0x6c);
                    if (uVar4 != 0) {
                      if ((uVar4 & 1) == 0) {
                        iVar8 = 0;
                        lVar10 = (long)(int)(uVar4 >> 1) * 0x70 + param_1;
                        uVar5 = *(uint *)(lVar10 + 0x60);
                        if ((uVar5 != 0) && (iVar8 = 1, (uVar5 & 1) == 0)) {
                          iVar8 = FUN_01165830(param_1,uVar5 >> 1,param_3);
                        }
                        uVar5 = *(uint *)(lVar10 + 100);
                        if (uVar5 != 0) {
                          if ((uVar5 & 1) == 0) {
                            iVar6 = FUN_01165830(param_1,uVar5 >> 1,param_3);
                            iVar8 = iVar8 + iVar6;
                          }
                          else {
                            iVar8 = iVar8 + 1;
                          }
                        }
                        uVar5 = *(uint *)(lVar10 + 0x68);
                        if (uVar5 != 0) {
                          if ((uVar5 & 1) == 0) {
                            iVar6 = FUN_01165830(param_1,uVar5 >> 1,param_3);
                            iVar8 = iVar8 + iVar6;
                          }
                          else {
                            iVar8 = iVar8 + 1;
                          }
                        }
                        uVar5 = *(uint *)(lVar10 + 0x6c);
                        if (uVar5 != 0) {
                          if ((uVar5 & 1) == 0) {
                            iVar6 = FUN_01165830(param_1,uVar5 >> 1,param_3);
                            iVar8 = iVar8 + iVar6;
                          }
                          else {
                            iVar8 = iVar8 + 1;
                          }
                        }
                        iVar16 = iVar16 + iVar8;
                        *(int *)(param_3 + (long)(int)(uVar4 >> 1) * 4) = iVar8;
                      }
                      else {
                        iVar16 = iVar16 + 1;
                      }
                    }
                    iVar13 = iVar13 + iVar16;
                    *(int *)(param_3 + (long)(int)(uVar3 >> 1) * 4) = iVar16;
                  }
                  else {
                    iVar13 = iVar13 + 1;
                  }
                }
                lVar11 = lVar11 + 4;
              } while (lVar11 != 0x10);
              iVar15 = iVar15 + iVar13;
              *(int *)(param_3 + (long)(int)(uVar2 >> 1) * 4) = iVar13;
            }
            else {
              iVar15 = iVar15 + 1;
            }
          }
          lVar12 = lVar12 + 4;
        } while (lVar12 != 0x10);
        iVar14 = iVar14 + iVar15;
        *(int *)(param_3 + (long)(int)(uVar1 >> 1) * 4) = iVar15;
      }
      else {
        iVar14 = iVar14 + 1;
      }
    }
    lVar9 = lVar9 + 4;
  } while (lVar9 != 0x10);
  *(int *)(param_3 + (long)param_2 * 4) = iVar14;
  return iVar14;
}


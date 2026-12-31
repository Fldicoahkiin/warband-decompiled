// rglWindow_manager::tick(float)  Windows 0x595160

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00595160(int param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  short sVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  HIMC pHVar9;
  byte *pbVar10;
  uint uVar11;
  float10 fVar12;
  undefined4 uVar13;
  tagPOINT tStack_50b4;
  float fStack_50ac;
  int iStack_50a8;
  int iStack_50a4;
  int iStack_50a0;
  uint uStack_509c;
  tagPOINT tStack_5098;
  undefined1 auStack_5090 [144];
  undefined1 local_5000 [4];
  byte abStack_4ffc [20472];
  undefined4 uStack_4;
  
  uStack_4 = 0x59516a;
  _memset(local_5000,0,0x5000);
  *(undefined1 *)(param_1 + 0x4914) = 0;
  (**(code **)(**(int **)(*(int *)(param_1 + 4) + -4 +
                         (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) * 4) + 0x54))();
  tStack_50b4.x = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  if (0.01 < *(float *)(param_1 + 0x14)) {
    if (*(float *)(param_1 + 0x14) < 0.99) {
      *(undefined4 *)(param_1 + 0x24) = 0;
    }
    else {
      fStack_50ac = (float)_DAT_008e309c;
      if (fStack_50ac <= 0.0) goto LAB_00595331;
      *(float *)(param_1 + 0x1c) = fStack_50ac;
      *(float *)(param_1 + 0x24) = (float)_DAT_008e309c + *(float *)(param_1 + 0x24);
    }
  }
  else {
    fStack_50ac = (float)_DAT_008e309c;
    if (0.0 <= fStack_50ac) {
LAB_00595331:
      fStack_50ac = (float)_DAT_008e309c;
    }
    else {
      *(float *)(param_1 + 0x1c) = fStack_50ac;
      *(float *)(param_1 + 0x24) = (float)_DAT_008e309c + *(float *)(param_1 + 0x24);
    }
  }
  if (0.01 < *(float *)(param_1 + 0x18)) {
    fVar1 = *(float *)(param_1 + 0x18);
    fVar2 = (float)tStack_50b4.x;
    if (!NAN(fVar1) && 0.74 < fVar1 != (fVar1 == 0.74)) {
      if (0.0 <= (float)(int)_DAT_008e30a0) goto LAB_00595267;
      goto LAB_00595365;
    }
LAB_00595373:
    *(float *)(param_1 + 0x28) = fVar2;
  }
  else {
    if (0.0 < (float)(int)_DAT_008e30a0) {
LAB_00595365:
      fStack_50ac = (float)(int)_DAT_008e30a0;
      *(float *)(param_1 + 0x20) = -fStack_50ac;
      fVar2 = *(float *)(param_1 + 0x28) - (float)(int)_DAT_008e30a0;
      goto LAB_00595373;
    }
LAB_00595267:
    fStack_50ac = (float)(int)_DAT_008e30a0;
  }
  uStack_509c = 0x400;
  tStack_50b4.y = tStack_50b4.x;
  FUN_00570100(local_5000,&uStack_509c);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0xe868);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0xe86c);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x18);
  GetCursorPos((LPPOINT)(param_1 + 0xe868));
  tStack_5098.x = ((LPPOINT)(param_1 + 0xe868))->x;
  tStack_5098.y = *(int *)(param_1 + 0xe86c);
  ScreenToClient(DAT_02dab8d0,&tStack_5098);
  *(float *)(param_1 + 0x14) = (float)tStack_5098.x / (float)*(int *)(param_1 + 0xad8);
  *(float *)(param_1 + 0x18) =
       (1.0 - (float)tStack_5098.y / (float)*(int *)(param_1 + 0xadc)) * *(float *)(param_1 + 0xaa4)
  ;
  if ((*(int **)(param_1 + 0x10) == (int *)0x0) ||
     (iVar6 = (**(code **)(**(int **)(param_1 + 0x10) + 0xe8))(), iVar6 != 0xf)) {
    iVar6 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
    if (iVar6 != 0) {
      piVar8 = *(int **)(*(int *)(param_1 + 4) + -4 + iVar6 * 4);
      goto LAB_0059538e;
    }
  }
  else {
    (**(code **)(**(int **)(param_1 + 0x10) + 0xa8))(1);
    if (*(int *)(param_1 + 0x10) == 0) {
      piVar8 = *(int **)(*(int *)(param_1 + 4) + -4 +
                        (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) * 4);
LAB_0059538e:
      (**(code **)(*piVar8 + 0xa8))(1);
    }
  }
  iStack_50a4 = 0;
  iStack_50a8 = 0;
  iStack_50a0 = 0;
  fStack_50ac = 0.0;
  *(undefined1 *)(param_1 + 0x4938) = 0;
  *(undefined4 *)(param_1 + 0x4948) = 0;
  tStack_50b4.x = 0;
  if (uStack_509c != 0) {
    pbVar10 = abStack_4ffc;
    do {
      if (*(char *)(param_1 + 0x4938) != '\0') break;
      iVar6 = *(int *)(pbVar10 + -4);
      if (iVar6 == 0) {
        iStack_50a4 = iStack_50a4 + *(int *)pbVar10;
        iStack_50a0 = iStack_50a0 + *(int *)pbVar10;
      }
      else if (iVar6 == 4) {
        iStack_50a8 = iStack_50a8 + *(int *)pbVar10;
        fStack_50ac = (float)((int)fStack_50ac + *(int *)pbVar10);
      }
      else if (iVar6 == 8) {
        *(int *)(param_1 + 0x4948) = *(int *)(param_1 + 0x4948) + *(int *)pbVar10;
      }
      else {
        if ((iStack_50a4 != 0) || (iStack_50a8 != 0)) {
          if ((*(int **)(param_1 + 0x10) == (int *)0x0) ||
             (iVar6 = (**(code **)(**(int **)(param_1 + 0x10) + 0xe8))(), iVar6 != 0xf)) {
            iVar6 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
            if (iVar6 != 0) {
              piVar8 = *(int **)(*(int *)(param_1 + 4) + -4 + iVar6 * 4);
              goto LAB_00595473;
            }
          }
          else {
            (**(code **)(**(int **)(param_1 + 0x10) + 0xa8))(1);
            if (*(int *)(param_1 + 0x10) == 0) {
              piVar8 = *(int **)(*(int *)(param_1 + 4) + -4 +
                                (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) * 4);
LAB_00595473:
              (**(code **)(*piVar8 + 0xa8))(1);
            }
          }
          iStack_50a4 = 0;
          iStack_50a8 = 0;
        }
        iVar6 = *(int *)(pbVar10 + -4);
        if (iVar6 == 0xc) {
          piVar8 = *(int **)(param_1 + 0x10);
          if ((*pbVar10 & 0x80) == 0) {
            if (piVar8 == (int *)0x0) {
              iVar6 = *(int *)(param_1 + 4);
              iVar7 = *(int *)(param_1 + 8) - iVar6 >> 2;
              if (iVar7 != 0) {
                uVar13 = 8;
LAB_005957dd:
                piVar8 = *(int **)(iVar6 + -4 + iVar7 * 4);
                goto LAB_005957e1;
              }
            }
            else {
              (**(code **)(*piVar8 + 0xa8))(8);
              if (*(int *)(param_1 + 0x10) == 0) {
                piVar8 = *(int **)(*(int *)(param_1 + 4) + -4 +
                                  (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) * 4);
                uVar13 = 8;
LAB_005957e1:
                (**(code **)(*piVar8 + 0xa8))(uVar13);
              }
            }
          }
          else {
            if (piVar8 == (int *)0x0) {
              iVar6 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
              if (iVar6 != 0) {
                piVar8 = *(int **)(*(int *)(param_1 + 4) + -4 + iVar6 * 4);
                goto LAB_00595719;
              }
            }
            else {
              (**(code **)(*piVar8 + 0xa8))(0x10);
              if (*(int *)(param_1 + 0x10) == 0) {
                piVar8 = *(int **)(*(int *)(param_1 + 4) + -4 +
                                  (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) * 4);
LAB_00595719:
                (**(code **)(*piVar8 + 0xa8))(0x10);
              }
            }
            piVar8 = (int *)(param_1 + 0xaa8);
            fVar12 = (float10)FUN_00448e90();
            if ((float10)0.4000000059604645 <= fVar12) {
LAB_0059578c:
              piVar8[2] = (&DAT_008b84c8)[*piVar8 * 2];
              piVar8[3] = (&DAT_008b84cc)[*piVar8 * 2];
            }
            else if (*(int **)(param_1 + 0x10) == (int *)0x0) {
              iVar6 = *(int *)(param_1 + 4);
              iVar7 = *(int *)(param_1 + 8) - iVar6 >> 2;
              if (iVar7 != 0) {
                uVar13 = 0x200;
                goto LAB_005957dd;
              }
            }
            else {
              (**(code **)(**(int **)(param_1 + 0x10) + 0xa8))(0x200);
              if (*(int *)(param_1 + 0x10) == 0) {
                piVar8 = *(int **)(*(int *)(param_1 + 4) + -4 +
                                  (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) * 4);
                uVar13 = 0x200;
                goto LAB_005957e1;
              }
            }
          }
        }
        else if (iVar6 == 0xd) {
          piVar8 = *(int **)(param_1 + 0x10);
          if ((*pbVar10 & 0x80) == 0) {
            if (piVar8 == (int *)0x0) {
              iVar6 = *(int *)(param_1 + 4);
              iVar7 = *(int *)(param_1 + 8) - iVar6 >> 2;
              if (iVar7 != 0) {
                uVar13 = 0x20;
                goto LAB_005957dd;
              }
            }
            else {
              (**(code **)(*piVar8 + 0xa8))(0x20);
              if (*(int *)(param_1 + 0x10) == 0) {
                piVar8 = *(int **)(*(int *)(param_1 + 4) + -4 +
                                  (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) * 4);
                uVar13 = 0x20;
                goto LAB_005957e1;
              }
            }
          }
          else {
            if (piVar8 == (int *)0x0) {
              iVar6 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
              if (iVar6 != 0) {
                piVar8 = *(int **)(*(int *)(param_1 + 4) + -4 + iVar6 * 4);
                goto LAB_0059560a;
              }
            }
            else {
              (**(code **)(*piVar8 + 0xa8))(0x40);
              if (*(int *)(param_1 + 0x10) == 0) {
                piVar8 = *(int **)(*(int *)(param_1 + 4) + -4 +
                                  (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) * 4);
LAB_0059560a:
                (**(code **)(*piVar8 + 0xa8))(0x40);
              }
            }
            piVar8 = (int *)(param_1 + 0xab8);
            fVar12 = (float10)FUN_00448e90();
            if ((float10)0.4000000059604645 <= fVar12) goto LAB_0059578c;
            if (*(int **)(param_1 + 0x10) == (int *)0x0) {
              iVar6 = *(int *)(param_1 + 4);
              iVar7 = *(int *)(param_1 + 8) - iVar6 >> 2;
              if (iVar7 != 0) {
                uVar13 = 0x400;
                goto LAB_005957dd;
              }
            }
            else {
              (**(code **)(**(int **)(param_1 + 0x10) + 0xa8))(0x400);
              if (*(int *)(param_1 + 0x10) == 0) {
                piVar8 = *(int **)(*(int *)(param_1 + 4) + -4 +
                                  (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) * 4);
                uVar13 = 0x400;
                goto LAB_005957e1;
              }
            }
          }
        }
        else if (iVar6 == 0xe) {
          piVar8 = *(int **)(param_1 + 0x10);
          if ((*pbVar10 & 0x80) == 0) {
            if (piVar8 == (int *)0x0) {
              iVar6 = *(int *)(param_1 + 4);
              iVar7 = *(int *)(param_1 + 8) - iVar6 >> 2;
              if (iVar7 != 0) {
                uVar13 = 0x80;
                goto LAB_005957dd;
              }
            }
            else {
              (**(code **)(*piVar8 + 0xa8))(0x80);
              if (*(int *)(param_1 + 0x10) == 0) {
                piVar8 = *(int **)(*(int *)(param_1 + 4) + -4 +
                                  (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) * 4);
                uVar13 = 0x80;
                goto LAB_005957e1;
              }
            }
          }
          else {
            if (piVar8 == (int *)0x0) {
              iVar6 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
              if (iVar6 != 0) {
                piVar8 = *(int **)(*(int *)(param_1 + 4) + -4 + iVar6 * 4);
                goto LAB_005954ef;
              }
            }
            else {
              (**(code **)(*piVar8 + 0xa8))(0x100);
              if (*(int *)(param_1 + 0x10) == 0) {
                piVar8 = *(int **)(*(int *)(param_1 + 4) + -4 +
                                  (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) * 4);
LAB_005954ef:
                (**(code **)(*piVar8 + 0xa8))(0x100);
              }
            }
            piVar8 = (int *)(param_1 + 0xac8);
            fVar12 = (float10)FUN_00448e90();
            if ((float10)0.4000000059604645 <= fVar12) goto LAB_0059578c;
            if (*(int **)(param_1 + 0x10) == (int *)0x0) {
              iVar6 = *(int *)(param_1 + 4);
              iVar7 = *(int *)(param_1 + 8) - iVar6 >> 2;
              if (iVar7 != 0) {
                uVar13 = 0x800;
                goto LAB_005957dd;
              }
            }
            else {
              (**(code **)(**(int **)(param_1 + 0x10) + 0xa8))(0x800);
              if (*(int *)(param_1 + 0x10) == 0) {
                piVar8 = *(int **)(*(int *)(param_1 + 4) + -4 +
                                  (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) * 4);
                uVar13 = 0x800;
                goto LAB_005957e1;
              }
            }
          }
        }
      }
      tStack_50b4.x = tStack_50b4.x + 1;
      pbVar10 = pbVar10 + 0x14;
    } while ((uint)tStack_50b4.x < uStack_509c);
  }
  bVar3 = false;
  if ((DAT_008e30ec != 0) && (cVar5 = FUN_0040f1f0(), sVar4 = DAT_008e3112, cVar5 != '\0')) {
    if ((DAT_008e3110 != 0) || (bVar3 = false, DAT_008e3112 != 0)) {
      tStack_50b4.x = (LONG)DAT_008e3110;
      bVar3 = true;
      iStack_50a4 = FUN_00624870();
      tStack_50b4.x = (LONG)sVar4;
      iStack_50a8 = FUN_00624870();
      iStack_50a0 = FUN_00624870();
      fStack_50ac = (float)FUN_00624870();
    }
    if (DAT_008e2888 == 0) {
LAB_00595906:
      if (DAT_008e2c88 != 0) {
        if (*(int **)(param_1 + 0x10) == (int *)0x0) {
          iVar6 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
          if (iVar6 != 0) {
            piVar8 = *(int **)(*(int *)(param_1 + 4) + -4 + iVar6 * 4);
            goto LAB_0059594a;
          }
        }
        else {
          (**(code **)(**(int **)(param_1 + 0x10) + 0xa8))(8);
          if (*(int *)(param_1 + 0x10) == 0) {
            piVar8 = *(int **)(*(int *)(param_1 + 4) + -4 +
                              (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) * 4);
LAB_0059594a:
            (**(code **)(*piVar8 + 0xa8))(8);
          }
        }
        DAT_008e3121 = 0;
      }
    }
    else {
      if (DAT_008e2c88 == 0) {
        if (*(int **)(param_1 + 0x10) == (int *)0x0) {
          iVar6 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
          if (iVar6 != 0) {
            piVar8 = *(int **)(*(int *)(param_1 + 4) + -4 + iVar6 * 4);
            goto LAB_005958e9;
          }
        }
        else {
          (**(code **)(**(int **)(param_1 + 0x10) + 0xa8))(0x10);
          if (*(int *)(param_1 + 0x10) == 0) {
            piVar8 = *(int **)(*(int *)(param_1 + 4) + -4 +
                              (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) * 4);
LAB_005958e9:
            (**(code **)(*piVar8 + 0xa8))(0x10);
          }
        }
        DAT_008e3121 = 1;
      }
      if (DAT_008e2888 == 0) goto LAB_00595906;
    }
    if (DAT_008e2884 == 0) {
LAB_005959c8:
      if (DAT_008e2c84 != 0) {
        if (*(int **)(param_1 + 0x10) == (int *)0x0) {
          iVar6 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
          if (iVar6 != 0) {
            piVar8 = *(int **)(*(int *)(param_1 + 4) + -4 + iVar6 * 4);
            goto LAB_00595a0c;
          }
        }
        else {
          (**(code **)(**(int **)(param_1 + 0x10) + 0xa8))(0x20);
          if (*(int *)(param_1 + 0x10) == 0) {
            piVar8 = *(int **)(*(int *)(param_1 + 4) + -4 +
                              (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) * 4);
LAB_00595a0c:
            (**(code **)(*piVar8 + 0xa8))(0x20);
          }
        }
        DAT_008e3120 = 0;
      }
    }
    else {
      if (DAT_008e2c84 == 0) {
        if (*(int **)(param_1 + 0x10) == (int *)0x0) {
          iVar6 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
          if (iVar6 != 0) {
            piVar8 = *(int **)(*(int *)(param_1 + 4) + -4 + iVar6 * 4);
            goto LAB_005959ab;
          }
        }
        else {
          (**(code **)(**(int **)(param_1 + 0x10) + 0xa8))(0x40);
          if (*(int *)(param_1 + 0x10) == 0) {
            piVar8 = *(int **)(*(int *)(param_1 + 4) + -4 +
                              (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) * 4);
LAB_005959ab:
            (**(code **)(*piVar8 + 0xa8))(0x40);
          }
        }
        DAT_008e3120 = 1;
      }
      if (DAT_008e2884 == 0) goto LAB_005959c8;
    }
    if (DAT_008e2854 != 0) {
      if (DAT_008e2c54 == 0) {
        if (*(int **)(param_1 + 0x10) == (int *)0x0) {
          iVar6 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
          if (iVar6 != 0) {
            piVar8 = *(int **)(*(int *)(param_1 + 4) + -4 + iVar6 * 4);
            goto LAB_00595a6d;
          }
        }
        else {
          (**(code **)(**(int **)(param_1 + 0x10) + 0xa8))(0x10);
          if (*(int *)(param_1 + 0x10) == 0) {
            piVar8 = *(int **)(*(int *)(param_1 + 4) + -4 +
                              (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) * 4);
LAB_00595a6d:
            (**(code **)(*piVar8 + 0xa8))(0x10);
          }
        }
      }
      if (DAT_008e2854 != 0) goto LAB_00595ad5;
    }
    if (DAT_008e2c54 != 0) {
      if (*(int **)(param_1 + 0x10) == (int *)0x0) {
        iVar6 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
        if (iVar6 != 0) {
          piVar8 = *(int **)(*(int *)(param_1 + 4) + -4 + iVar6 * 4);
          goto LAB_00595ac7;
        }
      }
      else {
        (**(code **)(**(int **)(param_1 + 0x10) + 0xa8))(8);
        if (*(int *)(param_1 + 0x10) == 0) {
          piVar8 = *(int **)(*(int *)(param_1 + 4) + -4 +
                            (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) * 4);
LAB_00595ac7:
          (**(code **)(*piVar8 + 0xa8))(8);
        }
      }
    }
  }
LAB_00595ad5:
  _DAT_008e309c = iStack_50a0;
  _DAT_008e30a0 = fStack_50ac;
  if ((*(char *)(param_1 + 0x4938) != '\0') ||
     ((((iStack_50a4 == 0 && (iStack_50a8 == 0)) && (DAT_008e3110 == 0)) && (DAT_008e3112 == 0))))
  goto LAB_00595c7e;
  if ((*(int **)(param_1 + 0x10) == (int *)0x0) ||
     (iVar6 = (**(code **)(**(int **)(param_1 + 0x10) + 0xe8))(), iVar6 != 0xf)) {
    iVar6 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
    if (iVar6 != 0) {
      piVar8 = *(int **)(*(int *)(param_1 + 4) + -4 + iVar6 * 4);
      goto LAB_00595b66;
    }
  }
  else {
    (**(code **)(**(int **)(param_1 + 0x10) + 0xa8))(1);
    if (*(int *)(param_1 + 0x10) == 0) {
      piVar8 = *(int **)(*(int *)(param_1 + 4) + -4 +
                        (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) * 4);
LAB_00595b66:
      (**(code **)(*piVar8 + 0xa8))(1);
    }
  }
  if (bVar3) {
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x18);
    *(float *)(param_1 + 0x14) =
         *(float *)(param_1 + 0x14) + (float)iStack_50a4 / (float)*(int *)(param_1 + 0xad8);
    tStack_50b4.x =
         (LONG)(*(float *)(param_1 + 0x18) - (float)iStack_50a8 / (float)*(int *)(param_1 + 0xadc));
    *(LONG *)(param_1 + 0x18) = tStack_50b4.x;
    tStack_50b4.x = FUN_00624870();
    tStack_50b4.y = FUN_00624870();
    ClientToScreen(DAT_02dab8d0,&tStack_50b4);
    SetCursorPos(tStack_50b4.x,tStack_50b4.y);
  }
  else {
    GetCursorPos((LPPOINT)(param_1 + 0xe868));
    tStack_50b4.x = ((LPPOINT)(param_1 + 0xe868))->x;
    tStack_50b4.y = *(LONG *)(param_1 + 0xe86c);
    ScreenToClient(DAT_02dab8d0,&tStack_50b4);
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x18);
    *(float *)(param_1 + 0x14) = (float)tStack_50b4.x / (float)*(int *)(param_1 + 0xad8);
    *(float *)(param_1 + 0x18) =
         (1.0 - (float)tStack_50b4.y / (float)*(int *)(param_1 + 0xadc)) *
         *(float *)(param_1 + 0xaa4);
  }
LAB_00595c7e:
  if (*(char *)(param_1 + 0x4944) == '\0') {
    pHVar9 = ImmGetContext(DAT_02dab8d0);
    if (pHVar9 != (HIMC)0x0) {
      DAT_02dab900 = ImmAssociateContext(DAT_02dab8d0,(HIMC)0x0);
    }
  }
  else {
    pHVar9 = ImmGetContext(DAT_02dab8d0);
    if (pHVar9 == (HIMC)0x0) {
      ImmAssociateContext(DAT_02dab8d0,DAT_02dab900);
    }
  }
  if (((*(int **)(param_1 + 0x10) != (int *)0x0) && (0 < *(int *)(param_1 + 0x494c))) &&
     ((**(code **)(**(int **)(param_1 + 0x10) + 0xa8))(0x1000), *(int *)(param_1 + 0x10) == 0)) {
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + -4 +
                           (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) * 4) + 0xa8))
              (0x1000);
  }
  uVar11 = 0;
  if (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2 != 0) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 4) + uVar11 * 4) + 0x1c))(param_2);
      uVar11 = uVar11 + 1;
    } while (uVar11 < (uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2));
  }
  FUN_00571090(param_2);
  if (*(char *)(param_1 + 0x4939) != '\0') {
    FUN_00593cf0();
  }
  if (((*(char *)(param_1 + 0x4908) != '\0') && (0 < *(int *)(param_1 + 0xfefc))) &&
     (tStack_50b4.y =
           ((&DAT_008b84cc)[*(int *)(param_1 + 0x48f8) * 2] - *(int *)(param_1 + 0x4904)) -
           (uint)((uint)(&DAT_008b84c8)[*(int *)(param_1 + 0x48f8) * 2] <
                 *(uint *)(param_1 + 0x4900)),
     0.0 < (float)((float10)CONCAT44(tStack_50b4.y,
                                     (&DAT_008b84c8)[*(int *)(param_1 + 0x48f8) * 2] -
                                     *(uint *)(param_1 + 0x4900)) / (float10)100000.0))) {
    tStack_50b4.x = 0;
    fStack_50ac = 0.0;
    FUN_00452e60(&DAT_007c0dd8);
    FUN_004636c0(auStack_5090,&fStack_50ac,&tStack_50b4);
    FUN_00452ed0();
  }
  return;
}


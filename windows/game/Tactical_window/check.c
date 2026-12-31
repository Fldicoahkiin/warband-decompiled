// Tactical_window::check(float)  Windows 0x613122

/* WARNING: Removing unreachable block (ram,0x00613bd4) */
/* WARNING: Removing unreachable block (ram,0x00613b68) */
/* WARNING: Removing unreachable block (ram,0x00613c40) */
/* WARNING: Removing unreachable block (ram,0x0061400d) */
/* WARNING: Removing unreachable block (ram,0x00613d41) */
/* WARNING: Removing unreachable block (ram,0x0061406f) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00613122(void)

{
  void *pvVar1;
  int iVar2;
  rsize_t rVar3;
  bool bVar4;
  char in_AL;
  char cVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  void *_Dst;
  int iVar11;
  int *unaff_EBX;
  int unaff_EBP;
  float10 fVar12;
  int iStack00000010;
  undefined4 in_stack_00000014;
  float fStack00000020;
  char in_stack_00000024;
  int *in_stack_00000028;
  int in_stack_00000030;
  float fStack000000c4;
  
  if (in_AL == '\0') {
LAB_00613368:
    cVar5 = FUN_004fe560();
    if (cVar5 != '\0') {
      if (DAT_00dd8048 == 1) {
        FUN_0047d160();
        FUN_0047ea70();
        FUN_0048afb0();
      }
      else {
        FUN_0048c7a0();
      }
      goto LAB_006133ed;
    }
  }
  else {
    if ((unaff_EBX[0x102] == 7) && (unaff_EBX[0x105] != 0)) {
      if (DAT_00dd8048 == 1) {
        FUN_0047d160();
        FUN_004833b0();
        FUN_0048afb0();
      }
      else {
        FUN_0048e220();
      }
    }
    else {
      if (in_AL == '\0') goto LAB_00613368;
      if ((unaff_EBX[0x102] == 5) && (unaff_EBX[0x105] != 0)) {
        iVar6 = *(int *)((unaff_EBX[0x103] & 0xfU) * 0x298 +
                         *(int *)(*(int *)(DAT_008b829c + 0xc778) +
                                 ((uint)unaff_EBX[0x103] >> 4) * 4) + 0x244);
        if ((iVar6 < *(int *)(*(int *)(DAT_008b829c + 0xb7fc) * 0x38b0 + 0x390 +
                             *(int *)(DAT_008b82a0 + 0x14144))) && (-1 < iVar6)) {
          in_stack_00000030 =
               *(int *)(*(int *)(DAT_008b82a0 + 0x14144) + 0x350 +
                       (*(int *)(DAT_008b829c + 0xb7fc) * 0xe2c + iVar6) * 4);
        }
        else {
          in_stack_00000030 = -1;
        }
        in_stack_00000024 = '\x01';
      }
      else {
        if ((in_AL == '\0') || ((unaff_EBX[0x102] != 6 || (unaff_EBX[0x105] == 0))))
        goto LAB_00613368;
        *(undefined4 *)(DAT_008b82a0 + 0x14378) =
             *(undefined4 *)
              (*(int *)(*(int *)(DAT_008b829c + 0xc778) + ((uint)unaff_EBX[0x103] >> 4) * 4) + 0x244
              + (unaff_EBX[0x103] & 0xfU) * 0x298);
        FUN_0051a7d0(0x10);
      }
    }
LAB_006133ed:
    unaff_EBP = DAT_008b82a0;
  }
  cVar5 = FUN_004fe560();
  if (cVar5 != '\0') {
    DAT_00dd10c0 = 0;
    DAT_00dd10c4 = 0;
    FUN_00488620();
    unaff_EBP = DAT_008b82a0;
    if (DAT_00dd10c0 != 0 || DAT_00dd10c4 != 0) {
      in_stack_00000024 = '\x01';
    }
  }
  if ((((DAT_008619a4 != 0) && (DAT_008e2574 != 0)) && (DAT_008e252c == 0)) && (DAT_008e292c != 0))
  {
    FUN_00514510();
    if ((*(uint *)(*(int *)(DAT_008b829c + 0xb7fc) * 0x38b0 + 0x140 +
                  *(int *)(DAT_008b82a0 + 0x14144)) & 0x100) == 0) {
      FUN_00514480();
    }
    FUN_00452e60();
    FUN_00462a70();
    FUN_00452ed0();
    DAT_008b84b0 = 1;
    unaff_EBP = DAT_008b82a0;
  }
  if (unaff_EBX[0x106] == 0) {
LAB_00613555:
    in_stack_00000014._3_1_ = '\0';
  }
  else if (unaff_EBX[0x107] == 0) {
    FUN_00488620();
    unaff_EBP = DAT_008b82a0;
    goto LAB_00613555;
  }
  bVar4 = false;
  piVar9 = &DAT_00dd87a8;
  do {
    iVar6 = *piVar9;
    if (((-1 < iVar6) && (*(int *)(&DAT_008e2494 + iVar6 * 4) != 0)) &&
       ((&DAT_008e2894)[iVar6] == 0)) {
      bVar4 = true;
    }
    piVar9 = piVar9 + 1;
  } while ((int)piVar9 < 0xdd87b0);
  if (((bVar4) && (DAT_008e2574 == 0)) && ((DAT_008e2774 == 0 && (DAT_00870bec == '\0')))) {
    DAT_00dd10c0 = 0;
    DAT_00dd10c4 = 0;
    FUN_00488620();
    uVar10 = DAT_00dd10c0 | DAT_00dd10c4;
LAB_00613667:
    if (uVar10 != 0) {
      in_stack_00000014._3_1_ = '\0';
    }
LAB_0061366e:
    unaff_EBP = DAT_008b82a0;
  }
  else if (((DAT_008e2498 != 0) && (DAT_008e2898 == 0)) ||
          ((DAT_008e2874 != 0 && (DAT_008e2c74 == 0)))) {
    if (*(int *)(unaff_EBP + 0x19388) != 0) {
      *(undefined4 *)(unaff_EBP + 0x19388) = 0;
      DAT_00870bec = '\0';
      goto LAB_0061366e;
    }
    if ((*(byte *)(unaff_EBX[0x7d] + 0x1bc) & 1) != 0) {
      DAT_00dd10c0 = 0;
      DAT_00dd10c4 = 0;
      FUN_00488620();
      uVar10 = DAT_00dd10c0 | DAT_00dd10c4;
      goto LAB_00613667;
    }
  }
  iVar6 = *(int *)(unaff_EBP + 0x19534);
  if (-1 < iVar6) {
    _DAT_00dd1084 = iVar6 >> 0x1f;
    DAT_00dd1080 = iVar6;
    FUN_00488620();
    *(undefined4 *)(DAT_008b82a0 + 0x19534) = 0xffffffff;
    unaff_EBP = DAT_008b82a0;
  }
  iVar6 = DAT_008b8594;
  if ((*(byte *)(DAT_008b829c + 0xc5c0) & 1) == 0) {
    if ((((DAT_00870bec != '\0') || (cVar5 = FUN_004fe560(), cVar5 == '\0')) ||
        (unaff_EBX[0x102] != 8)) ||
       (((*(uint *)(*(int *)(DAT_008b829c + 0xb7f8) * 0x1d8 + 0x120 + iVar6) >> 1 & 1) != 0 &&
        (*(int *)(DAT_008b829c + 0xc5bc) < 1)))) goto LAB_00613767;
    unaff_EBX[0x107] = 0;
LAB_006139bf:
    unaff_EBP = DAT_008b82a0;
  }
  else if (DAT_00870bec == '\0') {
    cVar5 = FUN_004fe560();
    if ((cVar5 != '\0') && (unaff_EBX[0x102] == 8)) {
      unaff_EBX[0x107] = 0;
      goto LAB_006139bf;
    }
  }
  else {
LAB_00613767:
    if ((((*(uint *)(*(int *)(DAT_008b829c + 0xb7f8) * 0x1d8 + 0x120 + iVar6) >> 1 & 1) != 0) &&
        (-1 < *(int *)(DAT_008b829c + 0x94))) &&
       ((DAT_00870bec == '\0' &&
        ((cVar5 = FUN_004fe560(), iVar6 = DAT_008b829c, cVar5 != '\0' && (unaff_EBX[0x102] == 8)))))
       ) {
      piVar9 = (int *)(DAT_008b829c + 4);
      fStack00000020 = 10000.0;
      uVar10 = FUN_0040f7b0(piVar9);
      if ((int)uVar10 < *piVar9) {
        do {
          iVar8 = (uVar10 & 0xf) * 0x6200 + *(int *)(*(int *)(iVar6 + 0x20) + (uVar10 >> 4) * 4);
          if (((*(int *)(iVar8 + 0x30) == 1) && (*(int *)(iVar8 + 0x28) == 0)) &&
             (cVar5 = FUN_004adcc0(), iVar6 = DAT_008b829c, cVar5 != '\0')) {
            FUN_00410ae0((void *)(iVar8 + 0x40),&fStack000000c4,
                         (float *)((*(uint *)(DAT_008b829c + 0x94) & 0xf) * 0x6200 +
                                   *(int *)(*(int *)(DAT_008b829c + 0x20) +
                                           (*(uint *)(DAT_008b829c + 0x94) >> 4) * 4) + 0x40));
            fVar12 = (float10)FUN_00410b70();
            if ((float)fVar12 < fStack00000020) {
              fStack00000020 = (float)fVar12;
            }
          }
          FUN_0040f770();
        } while ((int)uVar10 < *(int *)(iVar6 + 4));
        if (fStack00000020 <= 8.0) {
          FUN_00452e60();
          FUN_0045b0b0();
          FUN_00462a70();
          FUN_00452ed0();
          goto LAB_006139bf;
        }
      }
      unaff_EBX[0x107] = -1;
      FUN_00452e60();
      FUN_00452e60();
      FUN_00452e60();
      FUN_0045b0b0();
      FUN_0045b0b0();
      FUN_0045b0b0();
      FUN_00541890();
      FUN_00452ed0();
      FUN_00452ed0();
      FUN_00452ed0();
      FUN_0054f830();
      goto LAB_006139bf;
    }
  }
  if (((DAT_01d9a1b8 != '\0') && (DAT_00dd8170 == '\0')) &&
     (*(char *)(DAT_008b829c + 0xbd31) != '\0')) {
    DAT_00dd8170 = '\x01';
    FUN_005a8460();
    if (DAT_00dd8048 == 1) {
      FUN_00448e50();
      FUN_00488650();
    }
    else {
      FUN_00448e50();
      FUN_00541010();
      FUN_0047d160();
      FUN_00482990();
      FUN_0048b710();
    }
    uVar10 = 0;
    if (unaff_EBX[0x52] - unaff_EBX[0x51] >> 2 != 0) {
      do {
        *(undefined4 *)(*(int *)(unaff_EBX[0x51] + uVar10 * 4) + 0x28) = 0;
        uVar10 = uVar10 + 1;
      } while (uVar10 < (uint)(unaff_EBX[0x52] - unaff_EBX[0x51] >> 2));
    }
    FUN_00488620();
    unaff_EBP = DAT_008b82a0;
  }
  bVar4 = false;
  while ((*(int *)(unaff_EBP + 0x7ac) - *(int *)(unaff_EBP + 0x7a8) >> 3 != 0 &&
         (iVar6 = *(int *)(unaff_EBP + 0x7ac), *(int *)(iVar6 + -8) != 0))) {
    if ((iVar6 - *(int *)(unaff_EBP + 0x7a8) >> 3 == 0) || (*(int *)(iVar6 + -8) != 0x13)) {
      if ((iVar6 - *(int *)(unaff_EBP + 0x7a8) >> 3 == 0) || (*(int *)(iVar6 + -8) != 0x14)) {
        if ((iVar6 - *(int *)(unaff_EBP + 0x7a8) >> 3 == 0) || (*(int *)(iVar6 + -8) != 0x11)) {
          if ((iVar6 - *(int *)(unaff_EBP + 0x7a8) >> 3 == 0) || (*(int *)(iVar6 + -8) != 0xf)) {
            FUN_00597000();
            unaff_EBP = DAT_008b82a0;
          }
          else {
            if ((unaff_EBX[0x52] - unaff_EBX[0x51] >> 2 != 0) &&
               (iStack00000010 = (unaff_EBX[0x52] - unaff_EBX[0x51] >> 2) + -1, -1 < iStack00000010)
               ) {
              while( true ) {
                if (*(int *)(unaff_EBP + 0x7ac) - *(int *)(unaff_EBP + 0x7a8) >> 3 == 0) {
                  iVar6 = 0;
                }
                else {
                  iVar6 = *(int *)(*(int *)(unaff_EBP + 0x7ac) + -4);
                }
                iVar2 = *(int *)(unaff_EBX[0x51] + iStack00000010 * 4);
                iVar8 = iStack00000010 * 4;
                if ((iVar6 == *(int *)(iVar2 + 0x10)) || ((*(byte *)(iVar2 + 0x14) & 2) == 0)) {
                  DAT_008b8518 = 0;
                  if (*(int *)(iVar2 + 4) != *(int *)(iVar2 + 8)) {
                    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 4);
                    unaff_EBX = in_stack_00000028;
                  }
                  if (*(int **)(iVar2 + 0x2c) != (int *)0x0) {
                    (**(code **)(**(int **)(iVar2 + 0x2c) + 0xec))();
                  }
                  if (DAT_008b8518 == *(int *)(unaff_EBX[0x51] + iVar8)) {
                    DAT_008b8518 = 0;
                  }
                  if (*(int *)(unaff_EBX[0x51] + iVar8) != 0) {
                    FUN_00596fa0();
                    FUN_00624159();
                  }
                  pvVar1 = (void *)(unaff_EBX[0x51] + iVar8 + 4);
                  iVar6 = unaff_EBX[0x52] - (int)pvVar1 >> 2;
                  if (0 < iVar6) {
                    rVar3 = iVar6 * 4;
                    _memmove_s((void *)(unaff_EBX[0x51] + iVar8),rVar3,pvVar1,rVar3);
                  }
                  unaff_EBX[0x52] = unaff_EBX[0x52] + -4;
                }
                iStack00000010 = iStack00000010 + -1;
                if (iStack00000010 < 0) break;
                unaff_EBP = DAT_008b82a0;
              }
            }
            iVar6 = FUN_00624936(0x38);
            uVar10 = 0;
            if (iVar6 == 0) {
              iVar6 = 0;
            }
            else {
              *(undefined4 *)(iVar6 + 4) = 0;
              *(undefined4 *)(iVar6 + 8) = 0;
              *(undefined4 *)(iVar6 + 0xc) = 0;
              *(undefined4 *)(iVar6 + 0x18) = 0;
              *(undefined4 *)(iVar6 + 0x20) = DAT_008b84c8;
              *(undefined4 *)(iVar6 + 0x24) = DAT_008b84cc;
              *(undefined4 *)(iVar6 + 0x28) = 0x3f800000;
              *(undefined4 *)(iVar6 + 0x10) = 0xffffffff;
              *(undefined4 *)(iVar6 + 0x2c) = 0;
            }
            iVar8 = unaff_EBX[0x51];
            if (iVar8 != 0) {
              uVar10 = unaff_EBX[0x53] - iVar8 >> 2;
            }
            piVar9 = (int *)unaff_EBX[0x52];
            if ((uint)((int)piVar9 - iVar8 >> 2) < uVar10) {
              *piVar9 = iVar6;
              unaff_EBX[0x52] = (int)(piVar9 + 1);
            }
            else {
              FUN_00438900();
            }
            FUN_005c3ed0();
            if (((*(byte *)(*(int *)(unaff_EBX[0x52] + -4) + 0x14) & 1) == 0) &&
               (FUN_00459100(), *(char *)(DAT_008b829c + 0xbd31) != '\0')) {
              if (DAT_00dd8048 == 1) {
                FUN_0047d160();
                FUN_00483de0();
                FUN_0048afb0();
              }
              else {
                FUN_0048b820();
              }
            }
            FUN_00597000();
            unaff_EBP = DAT_008b82a0;
          }
        }
        else {
          if (*(int *)(unaff_EBP + 0x7a8) != *(int *)(unaff_EBP + 0x7ac)) {
            *(int *)(unaff_EBP + 0x7ac) = *(int *)(unaff_EBP + 0x7a8);
          }
          *(undefined4 *)(DAT_00dd9b08 + 0x18) = 10;
          FUN_00551890();
          bVar4 = true;
          unaff_EBP = DAT_008b82a0;
        }
      }
      else {
        if (*(int *)(unaff_EBP + 0x7a8) != *(int *)(unaff_EBP + 0x7ac)) {
          *(int *)(unaff_EBP + 0x7ac) = *(int *)(unaff_EBP + 0x7a8);
        }
        *(undefined4 *)(DAT_00dd9b24 + 0x18) = 10;
        FUN_00551890();
        bVar4 = true;
        unaff_EBP = DAT_008b82a0;
      }
    }
    else {
      if (*(int *)(unaff_EBP + 0x7a8) != *(int *)(unaff_EBP + 0x7ac)) {
        *(int *)(unaff_EBP + 0x7ac) = *(int *)(unaff_EBP + 0x7a8);
      }
      *(undefined4 *)(DAT_00dd9b2c + 0x18) = 10;
      FUN_00551890();
      bVar4 = true;
      unaff_EBP = DAT_008b82a0;
    }
  }
  fStack00000020 = 0.0;
  if (unaff_EBX[0x52] - unaff_EBX[0x51] >> 2 != 0) {
    do {
      DAT_008b8518 = *(int *)(unaff_EBX[0x51] + (int)fStack00000020 * 4);
      FUN_0059bed0();
      if (*(float *)(DAT_008b8518 + 0x28) <
          (float)((float10)CONCAT44(((&DAT_008b84cc)[*(int *)(DAT_008b8518 + 0x18) * 2] -
                                    *(int *)(DAT_008b8518 + 0x24)) -
                                    (uint)((uint)(&DAT_008b84c8)[*(int *)(DAT_008b8518 + 0x18) * 2]
                                          < *(uint *)(DAT_008b8518 + 0x20)),
                                    (&DAT_008b84c8)[*(int *)(DAT_008b8518 + 0x18) * 2] -
                                    *(uint *)(DAT_008b8518 + 0x20)) / (float10)100000.0)) {
        iVar6 = *(int *)(unaff_EBX[0x51] + (int)fStack00000020 * 4);
        DAT_008b8518 = 0;
        if (*(int *)(iVar6 + 4) != *(int *)(iVar6 + 8)) {
          *(int *)(iVar6 + 8) = *(int *)(iVar6 + 4);
        }
        if (*(int **)(iVar6 + 0x2c) != (int *)0x0) {
          (**(code **)(**(int **)(iVar6 + 0x2c) + 0xec))();
        }
        DAT_008b8518 = 0;
        iVar6 = *(int *)(unaff_EBX[0x51] + (int)fStack00000020 * 4);
        if (iVar6 != 0) {
          DAT_008b8518 = 0;
          if (*(int *)(iVar6 + 4) != *(int *)(iVar6 + 8)) {
            *(int *)(iVar6 + 8) = *(int *)(iVar6 + 4);
          }
          if (*(int *)(iVar6 + 4) != 0) {
            FUN_00624159();
          }
          *(undefined4 *)(iVar6 + 4) = 0;
          *(undefined4 *)(iVar6 + 8) = 0;
          *(undefined4 *)(iVar6 + 0xc) = 0;
          FUN_00624159();
        }
        _Dst = (void *)(unaff_EBX[0x51] + (int)fStack00000020 * 4);
        pvVar1 = (void *)((int)_Dst + 4);
        iVar6 = unaff_EBX[0x52] - (int)pvVar1 >> 2;
        if (0 < iVar6) {
          rVar3 = iVar6 * 4;
          _memmove_s(_Dst,rVar3,pvVar1,rVar3);
        }
        unaff_EBX[0x52] = unaff_EBX[0x52] + -4;
        (**(code **)(*unaff_EBX + 0x28))();
        FUN_00459100();
        if ((*(int *)(DAT_008b82a0 + 0x7ac) - *(int *)(DAT_008b82a0 + 0x7a8) >> 3 != 0) &&
           (*(int *)(*(int *)(DAT_008b82a0 + 0x7ac) + -8) == 0xf)) {
          iVar6 = FUN_00624936(0x38);
          if (iVar6 == 0) {
            iVar6 = 0;
          }
          else {
            *(undefined4 *)(iVar6 + 4) = 0;
            *(undefined4 *)(iVar6 + 8) = 0;
            *(undefined4 *)(iVar6 + 0xc) = 0;
            *(undefined4 *)(iVar6 + 0x18) = 0;
            *(undefined4 *)(iVar6 + 0x20) = DAT_008b84c8;
            *(undefined4 *)(iVar6 + 0x24) = DAT_008b84cc;
            *(undefined4 *)(iVar6 + 0x28) = 0x3f800000;
            *(undefined4 *)(iVar6 + 0x10) = 0xffffffff;
            *(undefined4 *)(iVar6 + 0x2c) = 0;
          }
          iVar8 = unaff_EBX[0x51];
          if (iVar8 == 0) {
            uVar10 = 0;
          }
          else {
            uVar10 = unaff_EBX[0x53] - iVar8 >> 2;
          }
          piVar9 = (int *)unaff_EBX[0x52];
          if ((uint)((int)piVar9 - iVar8 >> 2) < uVar10) {
            *piVar9 = iVar6;
            unaff_EBX[0x52] = (int)(piVar9 + 1);
          }
          else {
            FUN_00438900();
          }
          FUN_005c3ed0();
          if ((*(byte *)(*(int *)(unaff_EBX[0x52] + -4) + 0x14) & 1) == 0) {
            FUN_00459100();
          }
          FUN_00597000();
        }
        if ((*(char *)(DAT_008b829c + 0xbd31) != '\0') && (cVar5 = FUN_005a02b0(), cVar5 == '\0')) {
          if (DAT_00dd8048 == 1) {
            FUN_0047d160();
            FUN_00483de0();
            FUN_0048afb0();
          }
          else {
            FUN_0048b820();
          }
        }
      }
      fStack00000020 = (float)((int)fStack00000020 + 1);
    } while ((uint)fStack00000020 < (uint)(unaff_EBX[0x52] - unaff_EBX[0x51] >> 2));
  }
  if (((DAT_00dd8170 != '\0') &&
      (0.0 < (float)((float10)CONCAT44(((&DAT_008b84cc)[DAT_00dd8160 * 2] - _DAT_00dd816c) -
                                       (uint)((uint)(&DAT_008b84c8)[DAT_00dd8160 * 2] <
                                             _DAT_00dd8168),
                                       (&DAT_008b84c8)[DAT_00dd8160 * 2] - _DAT_00dd8168) /
                    (float10)100000.0))) && (DAT_0087c544 == '\0')) {
    DAT_00dd8170 = '\0';
    FUN_0047a650();
    _DAT_00dd85a0 = DAT_01d9a190;
    _DAT_00dd859c = DAT_01d9a1a0;
    _DAT_00dd85a4 = 0;
    FUN_005b7a60();
    FUN_005d5370();
    *(undefined1 *)(DAT_008b829c + 0xbd31) = 1;
    (**(code **)(*unaff_EBX + 0x18))();
    iVar6 = DAT_00dd8048;
    (&DAT_00de9018)[DAT_00dd9d8c * 0x4084] = 1;
    if (iVar6 == 1) {
      FUN_0047d160();
      FUN_00483170();
      FUN_0048afb0();
      iVar6 = DAT_00dd8048;
    }
    if ((iVar6 == 2) || (iVar6 == 3)) {
      _DAT_00dd1084 = DAT_00dd9d8c >> 0x1f;
      DAT_00dd1080 = DAT_00dd9d8c;
      FUN_00488620();
    }
    FUN_00551890();
    bVar4 = true;
  }
  iVar8 = DAT_008b8594;
  iVar6 = DAT_008b829c;
  if (in_stack_00000014._3_1_ == '\0') {
    DAT_00dd8170 = '\0';
    if (DAT_00dd8048 != 0) {
      FUN_0047deb0();
    }
    FUN_005a8460();
    if (*(char *)(DAT_008b829c + 0xbd31) != '\0') {
      FUN_00551890();
      goto LAB_00614ac4;
    }
    if (unaff_EBX[6] != 100) {
      if ((*(float *)(DAT_008b82a0 + 0x14350) <= 0.0) || (*(int *)(DAT_008b82a0 + 0x14354) == 0)) {
        FUN_00551890();
      }
      else {
        FUN_00551890();
      }
      goto LAB_00614ac4;
    }
    if (bVar4) goto LAB_00614ac4;
    if ((0 < DAT_00dd870c) && ((*(uint *)(DAT_00dd870c * 0x260 + 0x120 + DAT_008b8528) & 0x10) != 0)
       ) {
      *(uint *)(DAT_008b82a0 + 0x700) = *(uint *)(DAT_008b82a0 + 0x700) | 1;
    }
  }
  else {
    if (((in_stack_00000024 != '\0') && (-1 < *(int *)(DAT_008b829c + 0x94))) &&
       (*(char *)(DAT_008b82a0 + 0x9c) == '\0')) {
      *(undefined4 *)(DAT_00dd9b0c + 0x18) = 10;
      if (in_stack_00000030 < 0) {
        *(undefined4 *)(DAT_00dd9b0c + 4) = 0;
      }
      else {
        *(undefined4 *)(DAT_00dd9b0c + 4) = 3;
        *(int *)(DAT_00dd9b0c + 0x14) = in_stack_00000030;
        if (*(int *)(DAT_00dd9b0c + 0x14) < 0) {
          *(undefined4 *)(DAT_00dd9b0c + 0x14) = 0;
        }
        else {
          iVar6 = *(int *)(DAT_008b82a0 + 0x140f4) + -1;
          if (iVar6 < *(int *)(DAT_00dd9b0c + 0x14)) {
            *(int *)(DAT_00dd9b0c + 0x14) = iVar6;
          }
        }
      }
      if ((*(uint *)(DAT_008b829c + 0xc5c0) & 0x10000) != 0) {
        iVar6 = 0;
        do {
          iVar8 = *(int *)(DAT_008b82a0 + 0x140f0);
          iVar2 = *(int *)(*(int *)(DAT_008b829c + 0x20) + (*(uint *)(DAT_008b829c + 0x94) >> 4) * 4
                          );
          iVar7 = (*(uint *)(DAT_008b829c + 0x94) & 0xf) * 0xc40 + iVar6;
          iVar11 = *(int *)(DAT_008b82a0 + 0x6e0) * 0x1f9 + iVar6;
          *(undefined4 *)(iVar8 + 0xf68 + iVar11 * 8) = *(undefined4 *)(iVar2 + 0x7d4 + iVar7 * 8);
          iVar6 = iVar6 + 1;
          *(undefined4 *)(iVar8 + 0xf6c + iVar11 * 8) = *(undefined4 *)(iVar2 + 0x7d8 + iVar7 * 8);
        } while (iVar6 < 10);
      }
      FUN_00551890();
      goto LAB_00614ac4;
    }
    bVar4 = false;
    piVar9 = &DAT_00dd8870;
    do {
      iVar2 = *piVar9;
      if (((-1 < iVar2) && (*(int *)(&DAT_008e2494 + iVar2 * 4) != 0)) &&
         ((&DAT_008e2894)[iVar2] == 0)) {
        bVar4 = true;
      }
      piVar9 = piVar9 + 1;
    } while ((int)piVar9 < 0xdd8878);
    if (((bVar4) && (-1 < *(int *)(DAT_008b829c + 0x94))) &&
       ((*(char *)(DAT_008b82a0 + 0x9c) == '\0' && (DAT_00870bec == '\0')))) {
      *(undefined1 *)((int)unaff_EBX + 0x42d) = 1;
      iVar6 = *(int *)(DAT_008b82a0 + 0x140f0);
      iVar8 = FUN_0048b460();
      unaff_EBX[0x10c] = *(int *)(iVar6 + 0x270) + 0x23 + iVar8 * 2;
      DAT_00dd10c0 = 0;
      DAT_00dd10c4 = 0;
      FUN_00488650();
      if (DAT_00dd10c0 == 0 && DAT_00dd10c4 == 0) {
        *(undefined4 *)(DAT_00dd9b1c + 0x18) = 10;
        *(undefined4 *)(DAT_00dd9b1c + 4) = 0;
        *(undefined4 *)(DAT_00dd9b1c + 0x14) = *(undefined4 *)(DAT_008b82a0 + 0x6e0);
        FUN_00551890();
      }
      goto LAB_00614ac4;
    }
    bVar4 = false;
    piVar9 = &DAT_00dd8880;
    do {
      iVar2 = *piVar9;
      if (((-1 < iVar2) && (*(int *)(&DAT_008e2494 + iVar2 * 4) != 0)) &&
         ((&DAT_008e2894)[iVar2] == 0)) {
        bVar4 = true;
      }
      piVar9 = piVar9 + 1;
    } while ((int)piVar9 < 0xdd8888);
    if ((((bVar4) && (*(char *)(DAT_008b82a0 + 0x9c) == '\0')) &&
        ((*(uint *)(*(int *)(DAT_008b829c + 0xb7f8) * 0x1d8 + 0x120 + DAT_008b8594) >> 1 & 1) == 0))
       && (DAT_00870bec == '\0')) {
      *(undefined4 *)(DAT_00dd9b10 + 0x18) = 10;
      *(undefined4 *)(DAT_00dd9b10 + 4) = 5;
      FUN_00551890();
      goto LAB_00614ac4;
    }
    bVar4 = false;
    piVar9 = &DAT_00dd8888;
    do {
      iVar2 = *piVar9;
      if (((-1 < iVar2) && (*(int *)(&DAT_008e2494 + iVar2 * 4) != 0)) &&
         ((&DAT_008e2894)[iVar2] == 0)) {
        bVar4 = true;
      }
      piVar9 = piVar9 + 1;
    } while ((int)piVar9 < 0xdd8890);
    if (((bVar4) && (*(char *)(DAT_008b82a0 + 0x9c) == '\0')) && (DAT_00870bec == '\0')) {
      if (DAT_00a6f260 == 0) {
        *(undefined4 *)(DAT_00dd9b14 + 0x18) = 10;
        *(undefined4 *)(DAT_00dd9b14 + 4) = 0;
        FUN_00551890();
      }
      else {
        *(undefined4 *)(DAT_00dd9b44 + 0x18) = 10;
        *(undefined4 *)(DAT_008b82a0 + 0x14384) = 4;
        *(undefined4 *)(DAT_008b82a0 + 0x14388) = 0;
        FUN_00551890();
      }
      goto LAB_00614ac4;
    }
    piVar9 = &DAT_00dd8890;
    bVar4 = false;
    do {
      iVar2 = *piVar9;
      if (((-1 < iVar2) && (*(int *)(&DAT_008e2494 + iVar2 * 4) != 0)) &&
         ((&DAT_008e2894)[iVar2] == 0)) {
        bVar4 = true;
      }
      piVar9 = piVar9 + 1;
    } while ((int)piVar9 < 0xdd8898);
    if ((bVar4) && (DAT_00870bec == '\0')) {
      *(undefined4 *)(DAT_00dd9b40 + 0x18) = 10;
      *(undefined4 *)(DAT_00dd9b40 + 4) = 0;
      FUN_00551890();
      goto LAB_00614ac4;
    }
    if ((((DAT_008e2498 != 0) && (DAT_008e2898 == 0)) ||
        ((DAT_008e2874 != 0 && (DAT_008e2c74 == 0)))) && (DAT_00870bec == '\0')) {
      if ((*(char *)(DAT_008b829c + 0xbd31) == '\0') && (*(int *)(DAT_008b82a0 + 0x19388) == 0)) {
        if ((*(uint *)(*(int *)(DAT_008b829c + 0xb7f8) * 0x1d8 + 0x120 + DAT_008b8594) >> 1 & 1) ==
            0) {
          *(undefined4 *)(DAT_00dd9b04 + 0x18) = 10;
          FUN_00551890();
        }
        else {
          *(undefined4 *)(DAT_00dd9b24 + 0x18) = 10;
          FUN_00551890();
        }
      }
      goto LAB_00614ac4;
    }
    if (((*(char *)(DAT_008b82a0 + 0x9c) == '\0') && (cVar5 = FUN_004fe560(), cVar5 != '\0')) &&
       (DAT_00870bec == '\0')) {
      if ((*(uint *)(*(int *)(iVar6 + 0xb7f8) * 0x1d8 + 0x120 + iVar8) >> 1 & 1) == 0) {
        FUN_005b7290();
      }
      else {
        FUN_00452e60();
        FUN_0045b0b0();
        FUN_00462a70();
        FUN_00452ed0();
      }
      goto LAB_00614ac4;
    }
    iVar6 = *(int *)(iVar6 + 0xc6d0);
    if (iVar6 != -1) {
      if (-1 < iVar6) {
        uVar10 = *(uint *)(DAT_008b829c + 0xc6d0);
        *(undefined4 *)(DAT_008b829c + 0xc6d0) = 0xffffffff;
        *(undefined4 *)(DAT_00dd9b20 + 0x18) = 10;
        FUN_004e01c0();
        *(undefined4 *)(DAT_008b829c + 0xc5f0) =
             *(undefined4 *)
              (*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar10 >> 4) * 4) + 0x298 +
              (uVar10 & 0xf) * 0x6200);
        FUN_00551890();
      }
      goto LAB_00614ac4;
    }
    if (*(int *)(DAT_008b82a0 + 0x14374) < 0) goto LAB_00614ac4;
    FUN_005a8460();
    DAT_00dd8484 = DAT_00dd8484 | 8;
  }
  FUN_00608bf0();
LAB_00614ac4:
  *(undefined4 *)(DAT_008b829c + 0x2c) = 0x2d;
  return;
}


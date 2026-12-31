// rglFont::add_hypertext(rglString const&, float const&, rglVec2 const&, rglMesh&, unsigned int const&, unsigned int const&, unsigned int const&, float const&, float const&, unsigned int, int, std::vector<rglVec3, std::allocator<rglVec3>>&, std::vector<rglVec3, std::allocator<rglVec3>>&, std::vector<int, std::allocator<int>>&, std::vector<rglHyperlink_value_types, std::allocator<rglHyperlink_value_types>>&, std::vector<int, std::allocator<int>>&)  Windows 0x5d0200

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x005d0291) */
/* WARNING: Removing unreachable block (ram,0x005d026f) */
/* WARNING: Removing unreachable block (ram,0x005d02c4) */

float * __thiscall
FUN_005d0200(void *this,float *param_1,undefined4 param_2,float *param_3,float *param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            float *param_9,float *param_10,uint param_11,int param_12,int param_13,int param_14,
            int param_15,int param_16,int param_17)

{
  undefined4 *puVar1;
  float *pfVar2;
  int *piVar3;
  float fVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  float fVar8;
  uint uVar9;
  float fVar10;
  int iVar11;
  void *pvVar12;
  bool bVar13;
  float10 fVar14;
  float10 extraout_ST0;
  float10 extraout_ST1;
  float fStack_101f0;
  char cStack_101eb;
  char cStack_101ea;
  char cStack_101e9;
  void *pvStack_101e8;
  float fStack_101e4;
  float fStack_101e0;
  float fStack_101dc;
  float fStack_101d8;
  float fStack_101d4;
  undefined4 uStack_101d0;
  float fStack_101c8;
  int iStack_101c4;
  float fStack_101c0;
  float fStack_101bc;
  float fStack_101b8;
  int iStack_101b4;
  float fStack_101b0;
  uint uStack_101ac;
  undefined8 uStack_101a8;
  uint uStack_101a0;
  float fStack_1019c;
  double dStack_10198;
  uint uStack_1018c;
  uint uStack_10188;
  uint uStack_10184;
  uint uStack_10180;
  int iStack_1017c;
  uint uStack_10178;
  uint uStack_10174;
  int iStack_10170;
  int iStack_1016c;
  float fStack_10168;
  float fStack_10164;
  undefined4 uStack_10160;
  float fStack_10158;
  float fStack_10154;
  undefined4 uStack_10150;
  float fStack_10144;
  float fStack_10134;
  undefined4 auStack_10128 [3];
  float fStack_1011c;
  undefined1 auStack_10098 [144];
  float fStack_10008;
  float afStack_10004 [16382];
  undefined4 uStack_c;
  
  uStack_c = 0x5d0210;
  puVar1 = *(undefined4 **)(param_13 + 8);
  pvStack_101e8 = this;
  if (*(undefined4 **)(param_13 + 4) != puVar1) {
    uVar5 = FUN_00415390(puVar1,puVar1,*(undefined4 **)(param_13 + 4));
    *(undefined4 *)(param_13 + 8) = uVar5;
  }
  puVar1 = *(undefined4 **)(param_14 + 8);
  if (*(undefined4 **)(param_14 + 4) != puVar1) {
    uVar5 = FUN_00415390(puVar1,puVar1,*(undefined4 **)(param_14 + 4));
    *(undefined4 *)(param_14 + 8) = uVar5;
  }
  if (*(int *)(param_15 + 4) != *(int *)(param_15 + 8)) {
    *(int *)(param_15 + 8) = *(int *)(param_15 + 4);
  }
  if (*(int *)(param_16 + 4) != *(int *)(param_16 + 8)) {
    *(int *)(param_16 + 8) = *(int *)(param_16 + 4);
  }
  if (*(int *)(param_17 + 4) != *(int *)(param_17 + 8)) {
    *(int *)(param_17 + 8) = *(int *)(param_17 + 4);
  }
  fStack_101d8 = *param_9;
  fStack_101d4 = *param_3;
  uStack_101d0 = 0;
  fStack_101dc = *param_3;
  fStack_101c0 = (*param_4 * *(float *)((int)pvStack_101e8 + 0x20)) /
                 *(float *)((int)pvStack_101e8 + 0x18);
  fStack_101bc = (param_4[1] * *(float *)((int)pvStack_101e8 + 0x20)) /
                 *(float *)((int)pvStack_101e8 + 0x1c);
  FUN_0057b580(&fStack_10008,&DAT_00814ec4,&iStack_101b4);
  fStack_1019c = 0.0;
  uVar9 = param_11 & 0x100;
  uStack_101a0 = uVar9;
  if ((uVar9 == 0) && ((param_11 & 2) == 0)) {
    fStack_101e0 = 0.0;
    if ((param_11 & 0x10000) == 0) {
      fVar10 = 0.0;
    }
    else {
      fVar10 = *param_4 * 0.5;
    }
    uStack_101a8 = (double)fVar10;
    fVar14 = (float10)FUN_0041b350(&fStack_10008,iStack_101b4,&fStack_101e0,&iStack_101b4);
    fVar10 = (float)((float10)1.0010000467300415 * (float10)fStack_101c0 * fVar14 +
                    (float10)uStack_101a8);
    fVar8 = *param_10 - *param_9;
    if ((fVar8 < fVar10) && (0.0 < fVar10)) {
      if ((param_11 & 0x4000) == 0) {
        fStack_101c0 = (float)((float10)(fVar8 / fVar10) * (float10)fStack_101c0);
        fStack_101bc = (float)((float10)(fVar8 / fVar10) * (float10)fStack_101bc);
      }
      else {
        fStack_1019c = fVar10 - fVar8;
      }
    }
  }
  fStack_101b0 = *param_9;
  fStack_101b8 = 0.0;
  cStack_101ea = '\0';
  cStack_101e9 = '\0';
  fStack_101e0 = 0.0;
  iStack_101c4 = -1;
  if (0 < iStack_101b4) {
    uStack_101ac = param_11 & 0x10000;
    uStack_10180 = param_11 & 0x10;
    uStack_101a8 = (double)(CONCAT44(uStack_101a8._4_4_,param_11) & 0xffffffff00000800);
    do {
      iVar6 = iStack_101b4;
      fStack_101e4 = 0.0;
      fStack_101c8 = fStack_101b8;
      cStack_101eb = '\x01';
      do {
        bVar13 = false;
        for (fVar10 = fStack_101c8; (int)fVar10 < iVar6; fVar10 = (float)((int)fVar10 + 1)) {
          fVar8 = afStack_10004[(int)fVar10 + -1];
          if (((fVar8 == 4.48416e-44) || (fVar8 == 1.4013e-44)) || (fVar8 == 1.26117e-44)) {
            if ((int)fVar10 < iVar6) {
              bVar13 = fVar8 == 1.4013e-44;
              fVar10 = (float)((int)fVar10 + 1);
            }
            break;
          }
        }
        if (uStack_101ac == 0) {
          fVar8 = 0.0;
        }
        else {
          fVar8 = *param_4 * 0.5;
        }
        dStack_10198 = (double)fVar8;
        fStack_101f0 = fVar10;
        fVar14 = (float10)FUN_0041b350(&fStack_10008,iVar6,&fStack_101b8,&fStack_101f0);
        fVar8 = (float)((float10)fStack_101c0 * fVar14 + (float10)dStack_10198);
        fStack_101f0 = fVar8;
        if ((cStack_101eb != '\0') || (fStack_101f0 = *param_10 - *param_9, fVar8 <= fStack_101f0))
        {
          fStack_101e4 = fVar8;
          fStack_101c8 = fVar10;
        }
        else {
          bVar13 = true;
        }
        if (iVar6 <= (int)fStack_101c8) {
          bVar13 = true;
        }
        cStack_101eb = '\0';
      } while (!bVar13);
      if (((uStack_10180 == 0) && ((param_11 & 8) == 0)) ||
         (((param_11 & 0x200) != 0 && (uStack_101a0 == 0)))) {
        if (uStack_101ac == 0) {
          fStack_101d8 = (*param_9 - fStack_1019c) + 0.0;
        }
        else {
          fStack_101d8 = (*param_9 - fStack_1019c) + *param_4 * 0.25;
        }
      }
      else if (uStack_10180 == 0) {
        if ((param_11 & 8) != 0) {
          if (uStack_101ac == 0) {
            fStack_101d8 = 0.0;
          }
          else {
            fStack_101d8 = *param_4 * 0.25;
          }
          fStack_101d8 = (*param_10 - fStack_101e4) - fStack_101d8;
        }
      }
      else {
        fStack_101d8 = (*param_9 + *param_10) * 0.5 - fStack_101e4 * 0.5;
      }
      dStack_10198 = (double)CONCAT44(dStack_10198._4_4_,
                                      (float)((float10)fStack_101d8 / (float10)fStack_101c0));
      fVar10 = fStack_101b8;
      if ((int)fStack_101b8 < (int)fStack_101c8) {
        do {
          fVar8 = fStack_101c8;
          if (cStack_101e9 == '\0') {
            if (afStack_10004[(int)fVar10 + -1] == 8.40779e-44) {
              if (((((int)fVar10 + 5 < (int)fStack_101c8) &&
                   (afStack_10004[(int)fVar10] == 1.47136e-43)) &&
                  (afStack_10004[(int)fVar10 + 1] == 1.52742e-43)) &&
                 ((afStack_10004[(int)fVar10 + 2] == 1.44334e-43 &&
                  (afStack_10004[(int)fVar10 + 3] == 8.54792e-44)))) {
                FUN_00452e40(auStack_10128);
                fVar4 = (float)((int)fVar10 + 5);
                do {
                  fVar10 = fVar4;
                  if ((int)fVar8 <= (int)fVar10) goto LAB_005d0b36;
                  FUN_00453220(*(undefined1 *)(afStack_10004 + (int)fVar10 + -1));
                  fVar4 = (float)((int)fVar10 + 1);
                } while (afStack_10004[(int)fVar10] != 8.68805e-44);
                fVar10 = (float)((int)fVar10 + 2);
LAB_005d0b36:
                FUN_00453550();
                iVar6 = FUN_0043d1e0(auStack_10128);
                if (iVar6 != 0) {
                  fStack_101d8 = (*(float *)(iVar6 + 0x350) - *(float *)(iVar6 + 0x340)) * 0.25 +
                                 fStack_101d8;
                }
                FUN_00452ed0();
              }
              else {
                cStack_101e9 = '\x01';
              }
            }
            fVar8 = afStack_10004[(int)fVar10 + -1];
            if (fVar8 == 8.40779e-44) {
              cStack_101e9 = '\x01';
              fStack_101e0 = fVar10;
            }
            else if (fVar8 != 1.4013e-44) {
              if (fVar8 == 1.26117e-44) {
                fStack_101f0 = (float)FUN_00624870();
                fVar14 = extraout_ST0 *
                         ((float10)0.25 * (float10)*(float *)((int)pvStack_101e8 + 0x3870) +
                          (float10)(int)fStack_101f0 * (float10)0.25 + extraout_ST1);
              }
              else {
                if (cStack_101ea == '\0') {
                  if ((int)fVar8 < 0x200) {
                    pvVar12 = (void *)((int)pvStack_101e8 + ((int)fVar8 + 4) * 0x1c);
                    fStack_101f0 = fVar8;
                  }
                  else {
                    fStack_101f0 = fVar8;
                    FUN_0041b150(&iStack_10170,&fStack_101f0);
                    if (iStack_10170 == *(int *)((int)pvStack_101e8 + 0x4c)) {
                      pvVar12 = (void *)((int)pvStack_101e8 + 0x28);
                    }
                    else {
                      pvVar12 = (void *)(iStack_10170 + 0xc);
                    }
                  }
                  fStack_101d8 = *(float *)((int)pvVar12 + 0x10) * fStack_101c0 + fStack_101d8;
                  uVar5 = param_6;
                }
                else {
                  if (fVar10 == fStack_101b8) {
                    FUN_005a9790(*(int *)(param_16 + 4) + -4 +
                                 (*(int *)(param_16 + 8) - *(int *)(param_16 + 4) >> 2) * 4);
                    FUN_004526c0(*(int *)(param_17 + 4) + -4 +
                                 (*(int *)(param_17 + 8) - *(int *)(param_17 + 4) >> 2) * 4);
                    FUN_0042ab90(&fStack_101d8);
                    iVar6 = *(int *)(param_15 + 4);
                    if (iVar6 == 0) {
                      uVar9 = 0;
                    }
                    else {
                      uVar9 = *(int *)(param_15 + 0xc) - iVar6 >> 2;
                    }
                    piVar3 = *(int **)(param_15 + 8);
                    if ((uint)((int)piVar3 - iVar6 >> 2) < uVar9) {
                      *piVar3 = iStack_101c4;
                      *(int **)(param_15 + 8) = piVar3 + 1;
                    }
                    else {
                      FUN_00438900(piVar3,1,&iStack_101c4);
                    }
                  }
                  if ((int)fVar8 < 0x200) {
                    pvVar12 = (void *)((int)pvStack_101e8 + ((int)fVar8 + 4) * 0x1c);
                    fStack_101f0 = fVar8;
                  }
                  else {
                    fStack_101f0 = fVar8;
                    FUN_0041b150(&iStack_1016c,&fStack_101f0);
                    if (iStack_1016c == *(int *)((int)pvStack_101e8 + 0x4c)) {
                      pvVar12 = (void *)((int)pvStack_101e8 + 0x28);
                    }
                    else {
                      pvVar12 = (void *)(iStack_1016c + 0xc);
                    }
                  }
                  fStack_101d8 = *(float *)((int)pvVar12 + 0x10) * fStack_101c0 + fStack_101d8;
                  uVar5 = param_8;
                  if (param_12 != iStack_101c4) {
                    uVar5 = param_7;
                  }
                }
                FUN_0041c900(fVar8,&fStack_101d8,param_9,param_10,&fStack_101c0,param_5,uVar5);
                fVar14 = (float10)*(float *)((int)pvVar12 + 0x18) * (float10)fStack_101c0 +
                         (float10)fStack_101d8;
              }
              fStack_101d8 = (float)fVar14;
            }
          }
          else if (afStack_10004[(int)fVar10 + -1] == 8.68805e-44) {
            cStack_101ea = cStack_101ea == '\0';
            if ((bool)cStack_101ea) {
              iStack_101c4 = iStack_101c4 + 1;
              FUN_00452e40(auStack_10128);
              for (fVar8 = fStack_101e0; (int)fVar8 + 1 < (int)fVar10;
                  fVar8 = (float)((int)fVar8 + 1)) {
                FUN_00453220(*(undefined1 *)(afStack_10004 + (int)fVar8));
              }
              FUN_004535a0();
              FUN_00452e60(&DAT_0081ca2c);
              iVar6 = FUN_00453bc0(auStack_10098,0);
              FUN_00452ed0();
              if (iVar6 == 0) {
                iVar6 = *(int *)(param_16 + 4);
                fStack_101e4 = 1.4013e-45;
                if (iVar6 == 0) {
                  uVar9 = 0;
                }
                else {
                  uVar9 = *(int *)(param_16 + 0xc) - iVar6 >> 2;
                }
                iVar11 = *(int *)(param_16 + 8);
                if ((uint)(iVar11 - iVar6 >> 2) < uVar9) {
                  uStack_10184 = uStack_10184 & 0xffffff00;
                  uVar9 = uStack_10184;
                  goto LAB_005d06ce;
                }
LAB_005d0769:
                FUN_005973c0(iVar11,1,&fStack_101e4);
              }
              else {
                FUN_00452e60(&DAT_0081ca24);
                iVar6 = FUN_00453bc0(auStack_10098,0);
                FUN_00452ed0();
                if (iVar6 == 0) {
                  iVar6 = *(int *)(param_16 + 4);
                  fStack_101e4 = 2.8026e-45;
                  if (iVar6 == 0) {
                    uVar9 = 0;
                  }
                  else {
                    uVar9 = *(int *)(param_16 + 0xc) - iVar6 >> 2;
                  }
                  iVar11 = *(int *)(param_16 + 8);
                  if (uVar9 <= (uint)(iVar11 - iVar6 >> 2)) goto LAB_005d0769;
                  uStack_1018c = uStack_1018c & 0xffffff00;
                  uVar9 = uStack_1018c;
LAB_005d06ce:
                  FUN_0041e360(iVar11,1,&fStack_101e4,param_16,fStack_101dc,uVar9);
                  *(int *)(param_16 + 8) = iVar11 + 4;
                }
                else {
                  FUN_00452e60(&DAT_0081ca20);
                  iVar6 = FUN_00453bc0(auStack_10098,0);
                  FUN_00452ed0();
                  if (iVar6 == 0) {
                    fStack_101f0 = 4.2039e-45;
                  }
                  else {
                    FUN_00452e60(&DAT_0081ca18);
                    iVar6 = FUN_00453bc0(auStack_10098,0);
                    FUN_00452ed0();
                    if (iVar6 == 0) {
                      fStack_101f0 = 5.60519e-45;
                    }
                    else {
                      FUN_00452e60(&DAT_0081ca14);
                      FUN_00453bc0(auStack_10098,0);
                      FUN_00452ed0();
                      fStack_101f0 = 7.00649e-45;
                    }
                  }
                  FUN_005a9790(&fStack_101f0);
                }
              }
              fStack_101f0 = fStack_1011c;
              cStack_101eb = '=';
              iStack_1017c = FUN_004535f0(&cStack_101eb,0);
              iStack_1017c = iStack_1017c + 1;
              FUN_00453c40(auStack_10098,&iStack_1017c,&fStack_101f0);
              pcVar7 = (char *)FUN_00452f30();
              fVar8 = (float)FUN_00626c10(pcVar7);
              fStack_101e4 = fVar8;
              FUN_00452ed0();
              iVar6 = *(int *)(param_17 + 4);
              if (iVar6 == 0) {
                uVar9 = 0;
              }
              else {
                uVar9 = *(int *)(param_17 + 0xc) - iVar6 >> 2;
              }
              pfVar2 = *(float **)(param_17 + 8);
              if ((uint)((int)pfVar2 - iVar6 >> 2) < uVar9) {
                *pfVar2 = fVar8;
                *(float **)(param_17 + 8) = pfVar2 + 1;
              }
              else {
                FUN_00438900(pfVar2,1,&fStack_101e4);
              }
              iVar6 = *(int *)(param_13 + 4);
              if (iVar6 == 0) {
                uVar9 = 0;
              }
              else {
                uVar9 = *(int *)(param_13 + 0xc) - iVar6 >> 4;
              }
              iVar11 = *(int *)(param_13 + 8);
              if ((uint)(iVar11 - iVar6 >> 4) < uVar9) {
                uStack_10174 = uStack_10174 & 0xffffff00;
                FUN_004155e0(iVar11,1,&fStack_101d8,param_13,fStack_101dc,uStack_10174);
                *(int *)(param_13 + 8) = iVar11 + 0x10;
              }
              else {
                FUN_004157c0(iVar11,1,&fStack_101d8);
              }
              iVar6 = *(int *)(param_15 + 4);
              if (iVar6 == 0) {
                uVar9 = 0;
              }
              else {
                uVar9 = *(int *)(param_15 + 0xc) - iVar6 >> 2;
              }
              piVar3 = *(int **)(param_15 + 8);
              if ((uint)((int)piVar3 - iVar6 >> 2) < uVar9) {
                *piVar3 = iStack_101c4;
                *(int **)(param_15 + 8) = piVar3 + 1;
                FUN_00452ed0();
                cStack_101e9 = '\0';
              }
              else {
                FUN_00438900(piVar3,1,&iStack_101c4);
                FUN_00452ed0();
                cStack_101e9 = '\0';
              }
            }
            else {
              iVar6 = *(int *)(param_14 + 4);
              fStack_10134 = param_4[1] * 0.9 * *(float *)((int)pvStack_101e8 + 0x20) *
                             *(float *)((int)pvStack_101e8 + 0x24);
              fStack_10168 = fStack_101d8 + 0.0;
              fStack_10164 = fStack_10134 + fStack_101d4;
              uStack_10160 = 0;
              if (iVar6 == 0) {
                uVar9 = 0;
              }
              else {
                uVar9 = *(int *)(param_14 + 0xc) - iVar6 >> 4;
              }
              iVar11 = *(int *)(param_14 + 8);
              if ((uint)(iVar11 - iVar6 >> 4) < uVar9) {
                uStack_10188 = uStack_10188 & 0xffffff00;
                FUN_004155e0(iVar11,1,&fStack_10168,param_14,fStack_101dc,uStack_10188);
                *(int *)(param_14 + 8) = iVar11 + 0x10;
                cStack_101e9 = '\0';
              }
              else {
                FUN_004157c0(iVar11,1,&fStack_10168);
                cStack_101e9 = '\0';
              }
            }
          }
          fVar10 = (float)((int)fVar10 + 1);
        } while ((int)fVar10 < (int)fStack_101c8);
      }
      if (cStack_101ea != '\0') {
        fStack_10144 = param_4[1] * 0.9 * *(float *)((int)pvStack_101e8 + 0x20) *
                       *(float *)((int)pvStack_101e8 + 0x24);
        iVar6 = *(int *)(param_14 + 4);
        fStack_10158 = fStack_101d8 + 0.0;
        fStack_10154 = fStack_10144 + fStack_101d4;
        uStack_10150 = 0;
        if (iVar6 == 0) {
          uVar9 = 0;
        }
        else {
          uVar9 = *(int *)(param_14 + 0xc) - iVar6 >> 4;
        }
        iVar11 = *(int *)(param_14 + 8);
        if ((uint)(iVar11 - iVar6 >> 4) < uVar9) {
          uStack_10178 = uStack_10178 & 0xffffff00;
          FUN_004155e0(iVar11,1,&fStack_10158,param_14,fStack_101dc,uStack_10178);
          *(int *)(param_14 + 8) = iVar11 + 0x10;
        }
        else {
          FUN_004157c0(iVar11,1,&fStack_10158);
        }
      }
      if (uStack_101ac == 0) {
        fVar10 = 0.0;
      }
      else {
        fVar10 = *param_4 * 0.25;
      }
      if (fStack_101b0 < fStack_101d8 + fVar10) {
        if (uStack_101ac == 0) {
          fStack_101b0 = fStack_101d8 + 0.0;
        }
        else {
          fStack_101b0 = *param_4 * 0.25 + fStack_101d8;
        }
      }
      if ((int)uStack_101a8 == 0) {
        fStack_101e4 = 1.0;
      }
      else {
        fStack_101e4 = 1.2;
      }
      fStack_101b8 = fStack_101c8;
      fStack_101d4 = fStack_101d4 -
                     param_4[1] * 0.9 * *(float *)((int)pvStack_101e8 + 0x20) *
                     *(float *)((int)pvStack_101e8 + 0x24) * fStack_101e4;
      fStack_101d8 = *param_9;
    } while ((int)fStack_101c8 < iStack_101b4);
    uVar9 = uStack_101a0;
  }
  FUN_0041cac0();
  fVar10 = (fStack_101dc - fStack_101d4) + 0.001;
  if (((param_11 & 0x10) == 0) || (uVar9 == 0)) {
    *param_1 = (fStack_101b0 - *param_9) + 0.0001;
    param_1[1] = fVar10;
    return param_1;
  }
  *param_1 = *param_10 - *param_9;
  param_1[1] = fVar10;
  return param_1;
}


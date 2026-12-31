// rglFont::add_hypertext(rglString const&, float const&, rglVec2 const&, rglMesh&, unsigned int const&, unsigned int const&, unsigned int const&, float const&, float const&, unsigned int, int, std::vector<rglVec3, std::allocator<rglVec3>>&, std::vector<rglVec3, std::allocator<rglVec3>>&, std::vector<int, std::allocator<int>>&, std::vector<rglHyperlink_value_types, std::allocator<rglHyperlink_value_types>>&, std::vector<int, std::allocator<int>>&)  Windows 0x5d0200

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x005d0291) */
/* WARNING: Removing unreachable block (ram,0x005d026f) */
/* WARNING: Removing unreachable block (ram,0x005d02c4) */

void __thiscall
FUN_005d0200(int param_1,float *param_2,undefined4 param_3,float *param_4,float *param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            float *param_10,float *param_11,uint param_12,int param_13,int param_14,int param_15,
            int param_16,int param_17,int param_18)

{
  float *pfVar1;
  int *piVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  float fVar6;
  uint uVar7;
  float fVar8;
  int iVar9;
  bool bVar10;
  float10 fVar11;
  float10 extraout_ST0;
  float10 extraout_ST1;
  float fStack_101f0;
  char cStack_101eb;
  char cStack_101ea;
  char cStack_101e9;
  int iStack_101e8;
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
  undefined1 auStack_10128 [12];
  float fStack_1011c;
  undefined1 auStack_10098 [144];
  float fStack_10008;
  float afStack_10004 [16382];
  undefined4 uStack_c;
  
  uStack_c = 0x5d0210;
  iVar5 = *(int *)(param_14 + 8);
  iStack_101e8 = param_1;
  if (*(int *)(param_14 + 4) != iVar5) {
    uVar4 = FUN_00415390(iVar5,iVar5,*(int *)(param_14 + 4));
    *(undefined4 *)(param_14 + 8) = uVar4;
  }
  iVar5 = *(int *)(param_15 + 8);
  if (*(int *)(param_15 + 4) != iVar5) {
    uVar4 = FUN_00415390(iVar5,iVar5,*(int *)(param_15 + 4));
    *(undefined4 *)(param_15 + 8) = uVar4;
  }
  if (*(int *)(param_16 + 4) != *(int *)(param_16 + 8)) {
    *(int *)(param_16 + 8) = *(int *)(param_16 + 4);
  }
  if (*(int *)(param_17 + 4) != *(int *)(param_17 + 8)) {
    *(int *)(param_17 + 8) = *(int *)(param_17 + 4);
  }
  if (*(int *)(param_18 + 4) != *(int *)(param_18 + 8)) {
    *(int *)(param_18 + 8) = *(int *)(param_18 + 4);
  }
  fStack_101d8 = *param_10;
  fStack_101d4 = *param_4;
  uStack_101d0 = 0;
  fStack_101dc = *param_4;
  fStack_101c0 = (*param_5 * *(float *)(iStack_101e8 + 0x20)) / *(float *)(iStack_101e8 + 0x18);
  fStack_101bc = (param_5[1] * *(float *)(iStack_101e8 + 0x20)) / *(float *)(iStack_101e8 + 0x1c);
  FUN_0057b580(&fStack_10008,&DAT_00814ec4,&iStack_101b4);
  fStack_1019c = 0.0;
  uVar7 = param_12 & 0x100;
  uStack_101a0 = uVar7;
  if ((uVar7 == 0) && ((param_12 & 2) == 0)) {
    fStack_101e0 = 0.0;
    if ((param_12 & 0x10000) == 0) {
      fVar8 = 0.0;
    }
    else {
      fVar8 = *param_5 * 0.5;
    }
    uStack_101a8 = (double)fVar8;
    fVar11 = (float10)FUN_0041b350(&fStack_10008,iStack_101b4,&fStack_101e0,&iStack_101b4);
    fVar8 = (float)((float10)1.0010000467300415 * (float10)fStack_101c0 * fVar11 +
                   (float10)uStack_101a8);
    fVar6 = *param_11 - *param_10;
    if ((fVar6 < fVar8) && (0.0 < fVar8)) {
      if ((param_12 & 0x4000) == 0) {
        fStack_101c0 = (float)((float10)(fVar6 / fVar8) * (float10)fStack_101c0);
        fStack_101bc = (float)((float10)(fVar6 / fVar8) * (float10)fStack_101bc);
      }
      else {
        fStack_1019c = fVar8 - fVar6;
      }
    }
  }
  fStack_101b0 = *param_10;
  fStack_101b8 = 0.0;
  cStack_101ea = '\0';
  cStack_101e9 = '\0';
  fStack_101e0 = 0.0;
  iStack_101c4 = -1;
  if (0 < iStack_101b4) {
    uStack_101ac = param_12 & 0x10000;
    uStack_10180 = param_12 & 0x10;
    uStack_101a8 = (double)(CONCAT44(uStack_101a8._4_4_,param_12) & 0xffffffff00000800);
    do {
      iVar5 = iStack_101b4;
      fStack_101e4 = 0.0;
      fStack_101c8 = fStack_101b8;
      cStack_101eb = '\x01';
      do {
        bVar10 = false;
        for (fVar8 = fStack_101c8; (int)fVar8 < iVar5; fVar8 = (float)((int)fVar8 + 1)) {
          fVar6 = afStack_10004[(int)fVar8 + -1];
          if (((fVar6 == 4.48416e-44) || (fVar6 == 1.4013e-44)) || (fVar6 == 1.26117e-44)) {
            if ((int)fVar8 < iVar5) {
              bVar10 = fVar6 == 1.4013e-44;
              fVar8 = (float)((int)fVar8 + 1);
            }
            break;
          }
        }
        if (uStack_101ac == 0) {
          fVar6 = 0.0;
        }
        else {
          fVar6 = *param_5 * 0.5;
        }
        dStack_10198 = (double)fVar6;
        fStack_101f0 = fVar8;
        fVar11 = (float10)FUN_0041b350(&fStack_10008,iVar5,&fStack_101b8,&fStack_101f0);
        fVar6 = (float)((float10)fStack_101c0 * fVar11 + (float10)dStack_10198);
        fStack_101f0 = fVar6;
        if ((cStack_101eb != '\0') || (fStack_101f0 = *param_11 - *param_10, fVar6 <= fStack_101f0))
        {
          fStack_101e4 = fVar6;
          fStack_101c8 = fVar8;
        }
        else {
          bVar10 = true;
        }
        if (iVar5 <= (int)fStack_101c8) {
          bVar10 = true;
        }
        cStack_101eb = '\0';
      } while (!bVar10);
      if (((uStack_10180 == 0) && ((param_12 & 8) == 0)) ||
         (((param_12 & 0x200) != 0 && (uStack_101a0 == 0)))) {
        if (uStack_101ac == 0) {
          fStack_101d8 = (*param_10 - fStack_1019c) + 0.0;
        }
        else {
          fStack_101d8 = (*param_10 - fStack_1019c) + *param_5 * 0.25;
        }
      }
      else if (uStack_10180 == 0) {
        if ((param_12 & 8) != 0) {
          if (uStack_101ac == 0) {
            fStack_101d8 = 0.0;
          }
          else {
            fStack_101d8 = *param_5 * 0.25;
          }
          fStack_101d8 = (*param_11 - fStack_101e4) - fStack_101d8;
        }
      }
      else {
        fStack_101d8 = (*param_10 + *param_11) * 0.5 - fStack_101e4 * 0.5;
      }
      dStack_10198 = (double)CONCAT44(dStack_10198._4_4_,
                                      (float)((float10)fStack_101d8 / (float10)fStack_101c0));
      fVar8 = fStack_101b8;
      if ((int)fStack_101b8 < (int)fStack_101c8) {
        do {
          fVar6 = fStack_101c8;
          if (cStack_101e9 == '\0') {
            if (afStack_10004[(int)fVar8 + -1] == 8.40779e-44) {
              if (((((int)fVar8 + 5 < (int)fStack_101c8) &&
                   (afStack_10004[(int)fVar8] == 1.47136e-43)) &&
                  (afStack_10004[(int)fVar8 + 1] == 1.52742e-43)) &&
                 ((afStack_10004[(int)fVar8 + 2] == 1.44334e-43 &&
                  (afStack_10004[(int)fVar8 + 3] == 8.54792e-44)))) {
                FUN_00452e40();
                fVar3 = (float)((int)fVar8 + 5);
                do {
                  fVar8 = fVar3;
                  if ((int)fVar6 <= (int)fVar8) goto LAB_005d0b36;
                  FUN_00453220(*(undefined1 *)(afStack_10004 + (int)fVar8 + -1));
                  fVar3 = (float)((int)fVar8 + 1);
                } while (afStack_10004[(int)fVar8] != 8.68805e-44);
                fVar8 = (float)((int)fVar8 + 2);
LAB_005d0b36:
                FUN_00453550();
                iVar5 = FUN_0043d1e0(auStack_10128);
                if (iVar5 != 0) {
                  fStack_101d8 = (*(float *)(iVar5 + 0x350) - *(float *)(iVar5 + 0x340)) * 0.25 +
                                 fStack_101d8;
                }
                FUN_00452ed0();
              }
              else {
                cStack_101e9 = '\x01';
              }
            }
            fVar6 = afStack_10004[(int)fVar8 + -1];
            if (fVar6 == 8.40779e-44) {
              cStack_101e9 = '\x01';
              fStack_101e0 = fVar8;
            }
            else if (fVar6 != 1.4013e-44) {
              if (fVar6 == 1.26117e-44) {
                fStack_101f0 = (float)FUN_00624870();
                fVar11 = extraout_ST0 *
                         ((float10)0.25 * (float10)*(float *)(iStack_101e8 + 0x3870) +
                          (float10)(int)fStack_101f0 * (float10)0.25 + extraout_ST1);
              }
              else {
                if (cStack_101ea == '\0') {
                  if ((int)fVar6 < 0x200) {
                    iVar5 = iStack_101e8 + ((int)fVar6 + 4) * 0x1c;
                    fStack_101f0 = fVar6;
                  }
                  else {
                    fStack_101f0 = fVar6;
                    FUN_0041b150(&iStack_10170,&fStack_101f0);
                    if (iStack_10170 == *(int *)(iStack_101e8 + 0x4c)) {
                      iVar5 = iStack_101e8 + 0x28;
                    }
                    else {
                      iVar5 = iStack_10170 + 0xc;
                    }
                  }
                  fStack_101d8 = *(float *)(iVar5 + 0x10) * fStack_101c0 + fStack_101d8;
                  uVar4 = param_7;
                }
                else {
                  if (fVar8 == fStack_101b8) {
                    FUN_005a9790(*(int *)(param_17 + 4) + -4 +
                                 (*(int *)(param_17 + 8) - *(int *)(param_17 + 4) >> 2) * 4);
                    FUN_004526c0(*(int *)(param_18 + 4) + -4 +
                                 (*(int *)(param_18 + 8) - *(int *)(param_18 + 4) >> 2) * 4);
                    FUN_0042ab90(&fStack_101d8);
                    iVar5 = *(int *)(param_16 + 4);
                    if (iVar5 == 0) {
                      uVar7 = 0;
                    }
                    else {
                      uVar7 = *(int *)(param_16 + 0xc) - iVar5 >> 2;
                    }
                    piVar2 = *(int **)(param_16 + 8);
                    if ((uint)((int)piVar2 - iVar5 >> 2) < uVar7) {
                      *piVar2 = iStack_101c4;
                      *(int **)(param_16 + 8) = piVar2 + 1;
                    }
                    else {
                      FUN_00438900(piVar2,1,&iStack_101c4);
                    }
                  }
                  if ((int)fVar6 < 0x200) {
                    iVar5 = iStack_101e8 + ((int)fVar6 + 4) * 0x1c;
                    fStack_101f0 = fVar6;
                  }
                  else {
                    fStack_101f0 = fVar6;
                    FUN_0041b150(&iStack_1016c,&fStack_101f0);
                    if (iStack_1016c == *(int *)(iStack_101e8 + 0x4c)) {
                      iVar5 = iStack_101e8 + 0x28;
                    }
                    else {
                      iVar5 = iStack_1016c + 0xc;
                    }
                  }
                  fStack_101d8 = *(float *)(iVar5 + 0x10) * fStack_101c0 + fStack_101d8;
                  uVar4 = param_9;
                  if (param_13 != iStack_101c4) {
                    uVar4 = param_8;
                  }
                }
                FUN_0041c900(fVar6,&fStack_101d8,param_10,param_11,&fStack_101c0,param_6,uVar4);
                fVar11 = (float10)*(float *)(iVar5 + 0x18) * (float10)fStack_101c0 +
                         (float10)fStack_101d8;
              }
              fStack_101d8 = (float)fVar11;
            }
          }
          else if (afStack_10004[(int)fVar8 + -1] == 8.68805e-44) {
            cStack_101ea = cStack_101ea == '\0';
            if ((bool)cStack_101ea) {
              iStack_101c4 = iStack_101c4 + 1;
              FUN_00452e40();
              for (fVar6 = fStack_101e0; (int)fVar6 + 1 < (int)fVar8;
                  fVar6 = (float)((int)fVar6 + 1)) {
                FUN_00453220(*(undefined1 *)(afStack_10004 + (int)fVar6));
              }
              FUN_004535a0();
              FUN_00452e60(&DAT_0081ca2c);
              iVar5 = FUN_00453bc0(auStack_10098,0);
              FUN_00452ed0();
              if (iVar5 == 0) {
                iVar5 = *(int *)(param_17 + 4);
                fStack_101e4 = 1.4013e-45;
                if (iVar5 == 0) {
                  uVar7 = 0;
                }
                else {
                  uVar7 = *(int *)(param_17 + 0xc) - iVar5 >> 2;
                }
                iVar9 = *(int *)(param_17 + 8);
                if ((uint)(iVar9 - iVar5 >> 2) < uVar7) {
                  uStack_10184 = uStack_10184 & 0xffffff00;
                  uVar7 = uStack_10184;
                  goto LAB_005d06ce;
                }
LAB_005d0769:
                FUN_005973c0(iVar9,1,&fStack_101e4);
              }
              else {
                FUN_00452e60(&DAT_0081ca24);
                iVar5 = FUN_00453bc0(auStack_10098,0);
                FUN_00452ed0();
                if (iVar5 == 0) {
                  iVar5 = *(int *)(param_17 + 4);
                  fStack_101e4 = 2.8026e-45;
                  if (iVar5 == 0) {
                    uVar7 = 0;
                  }
                  else {
                    uVar7 = *(int *)(param_17 + 0xc) - iVar5 >> 2;
                  }
                  iVar9 = *(int *)(param_17 + 8);
                  if (uVar7 <= (uint)(iVar9 - iVar5 >> 2)) goto LAB_005d0769;
                  uStack_1018c = uStack_1018c & 0xffffff00;
                  uVar7 = uStack_1018c;
LAB_005d06ce:
                  FUN_0041e360(iVar9,1,&fStack_101e4,param_17,fStack_101dc,uVar7);
                  *(int *)(param_17 + 8) = iVar9 + 4;
                }
                else {
                  FUN_00452e60(&DAT_0081ca20);
                  iVar5 = FUN_00453bc0(auStack_10098,0);
                  FUN_00452ed0();
                  if (iVar5 == 0) {
                    fStack_101f0 = 4.2039e-45;
                  }
                  else {
                    FUN_00452e60(&DAT_0081ca18);
                    iVar5 = FUN_00453bc0(auStack_10098,0);
                    FUN_00452ed0();
                    if (iVar5 == 0) {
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
              uVar4 = FUN_00452f30();
              fVar6 = (float)FUN_00626c10(uVar4);
              fStack_101e4 = fVar6;
              FUN_00452ed0();
              iVar5 = *(int *)(param_18 + 4);
              if (iVar5 == 0) {
                uVar7 = 0;
              }
              else {
                uVar7 = *(int *)(param_18 + 0xc) - iVar5 >> 2;
              }
              pfVar1 = *(float **)(param_18 + 8);
              if ((uint)((int)pfVar1 - iVar5 >> 2) < uVar7) {
                *pfVar1 = fVar6;
                *(float **)(param_18 + 8) = pfVar1 + 1;
              }
              else {
                FUN_00438900(pfVar1,1,&fStack_101e4);
              }
              iVar5 = *(int *)(param_14 + 4);
              if (iVar5 == 0) {
                uVar7 = 0;
              }
              else {
                uVar7 = *(int *)(param_14 + 0xc) - iVar5 >> 4;
              }
              iVar9 = *(int *)(param_14 + 8);
              if ((uint)(iVar9 - iVar5 >> 4) < uVar7) {
                uStack_10174 = uStack_10174 & 0xffffff00;
                FUN_004155e0(iVar9,1,&fStack_101d8,param_14,fStack_101dc,uStack_10174);
                *(int *)(param_14 + 8) = iVar9 + 0x10;
              }
              else {
                FUN_004157c0(iVar9,1,&fStack_101d8);
              }
              iVar5 = *(int *)(param_16 + 4);
              if (iVar5 == 0) {
                uVar7 = 0;
              }
              else {
                uVar7 = *(int *)(param_16 + 0xc) - iVar5 >> 2;
              }
              piVar2 = *(int **)(param_16 + 8);
              if ((uint)((int)piVar2 - iVar5 >> 2) < uVar7) {
                *piVar2 = iStack_101c4;
                *(int **)(param_16 + 8) = piVar2 + 1;
                FUN_00452ed0();
                cStack_101e9 = '\0';
              }
              else {
                FUN_00438900(piVar2,1,&iStack_101c4);
                FUN_00452ed0();
                cStack_101e9 = '\0';
              }
            }
            else {
              iVar5 = *(int *)(param_15 + 4);
              fStack_10134 = param_5[1] * 0.9 * *(float *)(iStack_101e8 + 0x20) *
                             *(float *)(iStack_101e8 + 0x24);
              fStack_10168 = fStack_101d8 + 0.0;
              fStack_10164 = fStack_10134 + fStack_101d4;
              uStack_10160 = 0;
              if (iVar5 == 0) {
                uVar7 = 0;
              }
              else {
                uVar7 = *(int *)(param_15 + 0xc) - iVar5 >> 4;
              }
              iVar9 = *(int *)(param_15 + 8);
              if ((uint)(iVar9 - iVar5 >> 4) < uVar7) {
                uStack_10188 = uStack_10188 & 0xffffff00;
                FUN_004155e0(iVar9,1,&fStack_10168,param_15,fStack_101dc,uStack_10188);
                *(int *)(param_15 + 8) = iVar9 + 0x10;
                cStack_101e9 = '\0';
              }
              else {
                FUN_004157c0(iVar9,1,&fStack_10168);
                cStack_101e9 = '\0';
              }
            }
          }
          fVar8 = (float)((int)fVar8 + 1);
        } while ((int)fVar8 < (int)fStack_101c8);
      }
      if (cStack_101ea != '\0') {
        fStack_10144 = param_5[1] * 0.9 * *(float *)(iStack_101e8 + 0x20) *
                       *(float *)(iStack_101e8 + 0x24);
        iVar5 = *(int *)(param_15 + 4);
        fStack_10158 = fStack_101d8 + 0.0;
        fStack_10154 = fStack_10144 + fStack_101d4;
        uStack_10150 = 0;
        if (iVar5 == 0) {
          uVar7 = 0;
        }
        else {
          uVar7 = *(int *)(param_15 + 0xc) - iVar5 >> 4;
        }
        iVar9 = *(int *)(param_15 + 8);
        if ((uint)(iVar9 - iVar5 >> 4) < uVar7) {
          uStack_10178 = uStack_10178 & 0xffffff00;
          FUN_004155e0(iVar9,1,&fStack_10158,param_15,fStack_101dc,uStack_10178);
          *(int *)(param_15 + 8) = iVar9 + 0x10;
        }
        else {
          FUN_004157c0(iVar9,1,&fStack_10158);
        }
      }
      if (uStack_101ac == 0) {
        fVar8 = 0.0;
      }
      else {
        fVar8 = *param_5 * 0.25;
      }
      if (fStack_101b0 < fStack_101d8 + fVar8) {
        if (uStack_101ac == 0) {
          fStack_101b0 = fStack_101d8 + 0.0;
        }
        else {
          fStack_101b0 = *param_5 * 0.25 + fStack_101d8;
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
                     param_5[1] * 0.9 * *(float *)(iStack_101e8 + 0x20) *
                     *(float *)(iStack_101e8 + 0x24) * fStack_101e4;
      fStack_101d8 = *param_10;
    } while ((int)fStack_101c8 < iStack_101b4);
    uVar7 = uStack_101a0;
  }
  FUN_0041cac0();
  fVar8 = (fStack_101dc - fStack_101d4) + 0.001;
  if (((param_12 & 0x10) == 0) || (uVar7 == 0)) {
    *param_2 = (fStack_101b0 - *param_10) + 0.0001;
    param_2[1] = fVar8;
    return;
  }
  *param_2 = *param_11 - *param_10;
  param_2[1] = fVar8;
  return;
}


// Terrain_gen_window::check(float)  Windows 0x603080

void __fastcall FUN_00603080(int param_1)

{
  char cVar1;
  char *_Src;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 unaff_ESI;
  int iVar6;
  float10 fVar7;
  char *_Format;
  undefined1 auStack_b6 [2];
  undefined1 uStack_aa;
  undefined1 uStack_a9;
  float fStack_a8;
  float fStack_a4;
  uint uStack_98;
  undefined4 uStack_94;
  undefined4 auStack_90 [32];
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  iVar6 = 0;
  do {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x324 + iVar6 * 4) + 0x58))();
    if (cVar1 != '\0') {
      DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
      *(uint *)(param_1 + 0x164 + iVar6 * 4) = (DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x1b5781;
      FUN_0058e550();
      FUN_0058e680();
      FUN_00452e40(&uStack_94);
      FUN_0058e2d0();
      (**(code **)(**(int **)(param_1 + 0x2cc) + 200))(auStack_b6 + 6);
      FUN_00452ed0();
    }
    cVar1 = (**(code **)(**(int **)(param_1 + 0x318 + iVar6 * 4) + 0x58))();
    if (cVar1 != '\0') {
      FUN_00452e40(auStack_90);
      FUN_0058e680();
      (**(code **)(**(int **)(param_1 + 0x318 + iVar6 * 4) + 0xcc))();
      _Format = "%d";
      _Src = (char *)FUN_00452f30();
      FID_conflict__sscanf(_Src,_Format);
      uVar2 = DAT_0085f4a0 - 1;
      if (iVar6 == 0) {
        uVar5 = uStack_98;
        if (uVar2 < uStack_98) {
          uVar5 = uVar2;
        }
        DAT_01d9e488 = DAT_01d9e488 & ~uVar2 | uVar5;
      }
      else if (iVar6 == 1) {
        uVar5 = uStack_98;
        if (uVar2 < uStack_98) {
          uVar5 = uVar2;
        }
        DAT_01d9e48c = DAT_01d9e48c & ~uVar2 | uVar5;
      }
      else {
        uVar5 = uStack_98;
        if (uVar2 < uStack_98) {
          uVar5 = uVar2;
        }
        DAT_01d9e490 = DAT_01d9e490 & ~uVar2 | uVar5;
      }
      FUN_0058e8d0();
      FUN_0058ee10();
      FUN_00452ed0();
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < 3);
  cVar1 = (**(code **)(**(int **)(param_1 + 0x338) + 0x58))();
  if (cVar1 == '\0') {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x33c) + 0x58))();
    if (cVar1 == '\0') {
      cVar1 = (**(code **)(**(int **)(param_1 + 0x330) + 0x58))(0x10000);
      if (cVar1 == '\0') {
        cVar1 = (**(code **)(**(int **)(param_1 + 0x334) + 0x58))(0x10000);
        if (cVar1 == '\0') {
          cVar1 = (**(code **)(**(int **)(param_1 + 0x2d8) + 0x58))(0x10000);
          if (cVar1 == '\0') {
            cVar1 = (**(code **)(**(int **)(param_1 + 0x2dc) + 0x58))(0x10000);
            if (cVar1 == '\0') {
              cVar1 = (**(code **)(**(int **)(param_1 + 0x2e0) + 0x58))(0x10000);
              if (cVar1 == '\0') {
                cVar1 = (**(code **)(**(int **)(param_1 + 0x2e4) + 0x58))(0x10000);
                if (cVar1 == '\0') {
                  cVar1 = (**(code **)(**(int **)(param_1 + 0x2e8) + 0x58))(0x10000);
                  if (cVar1 == '\0') {
                    cVar1 = (**(code **)(**(int **)(param_1 + 0x2ec) + 0x58))(0x10000);
                    if (cVar1 == '\0') {
                      cVar1 = (**(code **)(**(int **)(param_1 + 0x340) + 0x58))(0x10000);
                      if (cVar1 == '\0') {
                        cVar1 = (**(code **)(**(int **)(param_1 + 0x344) + 0x58))(0x10000);
                        if (cVar1 == '\0') {
                          cVar1 = (**(code **)(**(int **)(param_1 + 0x2d0) + 0x58))(0x10000);
                          if (cVar1 == '\0') {
                            cVar1 = (**(code **)(**(int **)(param_1 + 0x2d4) + 0x58))(0x10000);
                            if (cVar1 != '\0') {
                              FUN_0058f050();
                            }
                          }
                          else {
                            FUN_0058e5d0();
                          }
                        }
                        else {
                          uVar3 = (**(code **)(**(int **)(param_1 + 0x344) + 0x44))();
                          *(undefined4 *)(param_1 + 0x174) = uVar3;
                          FUN_0058eff0();
                        }
                      }
                      else {
                        iVar6 = (**(code **)(**(int **)(param_1 + 0x340) + 0x44))();
                        *(undefined4 *)(param_1 + 0x170) = (&DAT_008150d4)[iVar6];
                        FUN_0058eff0();
                      }
                    }
                    else {
                      fVar7 = (float10)(**(code **)(**(int **)(param_1 + 0x2ec) + 0x4c))();
                      *(float *)(param_1 + 0x15c) = (float)(fVar7 + (float10)0.0);
                      FUN_0058eff0();
                    }
                  }
                  else {
                    fVar7 = (float10)(**(code **)(**(int **)(param_1 + 0x2e8) + 0x4c))();
                    fStack_a4 = (float)(fVar7 * (float10)100.0 + (float10)0.0);
                    uVar3 = FUN_00624870();
                    *(undefined4 *)(param_1 + 0x160) = uVar3;
                    FUN_0058eff0();
                  }
                }
                else {
                  fVar7 = (float10)(**(code **)(**(int **)(param_1 + 0x2e4) + 0x4c))();
                  *(float *)(param_1 + 0x158) = (float)fVar7;
                  FUN_0058eff0();
                }
              }
              else {
                fVar7 = (float10)(**(code **)(**(int **)(param_1 + 0x2e0) + 0x4c))();
                *(float *)(param_1 + 0x154) = (float)(fVar7 * (float10)100.0 + (float10)10.0);
                FUN_0058eff0();
              }
            }
            else {
              fVar7 = (float10)(**(code **)(**(int **)(param_1 + 0x2dc) + 0x4c))();
              fVar7 = (float10)FUN_0058e460((float)fVar7);
              *(float *)(param_1 + 0x150) = (float)fVar7;
              FUN_0058eff0();
            }
          }
          else {
            fVar7 = (float10)(**(code **)(**(int **)(param_1 + 0x2d8) + 0x4c))();
            fVar7 = (float10)FUN_0058e460((float)fVar7);
            *(float *)(param_1 + 0x14c) = (float)fVar7;
            FUN_0058eff0();
          }
        }
        else {
          uVar3 = (**(code **)(**(int **)(param_1 + 0x334) + 0x44))();
          *(undefined4 *)(param_1 + 0x148) = uVar3;
          FUN_0058e4c0(*(undefined4 *)(param_1 + 0x334));
          FUN_0058eff0();
        }
      }
      else {
        uVar3 = (**(code **)(**(int **)(param_1 + 0x330) + 0x44))();
        *(undefined4 *)(param_1 + 0x144) = uVar3;
        FUN_0058e4c0(*(undefined4 *)(param_1 + 0x330));
        FUN_0058eff0();
      }
      goto LAB_00603555;
    }
    uVar3 = (**(code **)(**(int **)(param_1 + 0x33c) + 0x44))();
    *(undefined4 *)(param_1 + 0x140) = uVar3;
  }
  else {
    uVar3 = (**(code **)(**(int **)(param_1 + 0x338) + 0x44))();
    *(undefined4 *)(param_1 + 0x13c) = uVar3;
  }
  FUN_0058e4c0();
  FUN_0058e680();
  FUN_00452e40(&uStack_94);
  FUN_0058e2d0();
  (**(code **)(**(int **)(param_1 + 0x2cc) + 200))(auStack_b6 + 6);
  FUN_00452ed0();
LAB_00603555:
  cVar1 = (**(code **)(**(int **)(param_1 + 0x348) + 0x58))(0x10000);
  if (cVar1 != '\0') {
    FUN_00448950();
    iVar6 = *(int *)(param_1 + 0x2c4);
    *(undefined4 *)(iVar6 + 0x68) = 0x3e4ccccd;
    *(undefined4 *)(iVar6 + 0x6c) = 0x3e4ccccd;
    *(undefined4 *)(iVar6 + 0x70) = 0x3e99999a;
    *(undefined4 *)(iVar6 + 0x74) = 0x3f800000;
    *(undefined4 *)(iVar6 + 0x78) = *(undefined4 *)(iVar6 + 0x68);
    *(undefined4 *)(iVar6 + 0x7c) = *(undefined4 *)(iVar6 + 0x6c);
    *(undefined4 *)(iVar6 + 0x80) = *(undefined4 *)(iVar6 + 0x70);
    *(undefined4 *)(iVar6 + 0x84) = *(undefined4 *)(iVar6 + 0x74);
    puVar4 = (undefined4 *)FUN_0050e630();
    puVar4[1] = 0x3f666666;
    puVar4[2] = 0x3f666666;
    puVar4[3] = 0x3f666666;
    puVar4[0x15] = 0x41a00000;
    puVar4[4] = unaff_ESI;
    puVar4[5] = 0x3f800000;
    puVar4[6] = 0x3f800000;
    puVar4[7] = 0x3f800000;
    puVar4[8] = unaff_ESI;
    puVar4[9] = 0xc47a0000;
    puVar4[10] = 0xc47a0000;
    puVar4[0xb] = 0x447a0000;
    puVar4[0xc] = unaff_ESI;
    *puVar4 = 2;
    puVar4[0x11] = 1.0;
    puVar4[0x12] = 0x3f800000;
    puVar4[0x13] = 0xbf800000;
    puVar4[0x14] = unaff_ESI;
    FUN_0040f340((float *)(puVar4 + 0x11));
    FUN_0058e680();
    FUN_00510ee0(*(undefined4 *)(param_1 + 0x2c4),0,0);
    uStack_a9 = 0;
    FUN_00517a20(&fStack_a8,&uStack_a9,0);
    FUN_00517c20(auStack_b6 + -6);
    fStack_a8 = *(float *)(param_1 + 0x14c);
    fStack_a4 = *(float *)(param_1 + 0x150);
    *(float *)(param_1 + 0x2a8) = fStack_a8 * 0.5;
    *(float *)(param_1 + 0x2ac) = fStack_a4 * 0.5;
  }
  FUN_0058ea70(uStack_c);
  FUN_0044aba0(uStack_c);
  FUN_005dbd20(uStack_c);
  cVar1 = (**(code **)(**(int **)(param_1 + 0x34c) + 0x58))(0x10000);
  if ((cVar1 == '\0') && ((DAT_008e24d0 == 0 || (DAT_008e28d0 != 0)))) {
    return;
  }
  uStack_10 = *(undefined4 *)(param_1 + 0x18);
  FUN_00551890();
  return;
}


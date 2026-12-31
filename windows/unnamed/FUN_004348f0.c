// FUN_004348f0  Windows 0x4348f0

void __thiscall FUN_004348f0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  uint uVar8;
  undefined4 uVar9;
  float fStack_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  undefined4 uStack_c8;
  float fStack_c4;
  float local_c0 [5];
  float fStack_ac;
  float fStack_a8;
  undefined4 uStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 auStack_80 [16];
  undefined1 auStack_40 [64];
  
  if ((*(char *)(param_2 + 0x1a2) != '\0') || (*(int *)(param_2 + 0x1a4) != 0)) {
    if (DAT_00a6ec06 != '\0') {
      DAT_00a6ec06 = '\0';
      (**(code **)(*DAT_00a6ed00 + 0xe4))(DAT_00a6ed00,0x89,0);
    }
    FUN_0041d120(0);
    FUN_0041ced0(2);
    iVar1 = DAT_00a6ef08;
    iVar4 = DAT_00a6eefc;
    if (*(int *)(param_2 + 0x1a4) == 0) {
      if (DAT_00a6eefc != DAT_00a6ef20) {
        (**(code **)(**(int **)(DAT_00a6eefc + 8) + 0x14))(*(int **)(DAT_00a6eefc + 8));
        DAT_00a6ef20 = iVar4;
      }
      uVar8 = 0xa2;
    }
    else {
      if (DAT_00a6ef08 != DAT_00a6ef20) {
        (**(code **)(**(int **)(DAT_00a6ef08 + 8) + 0x14))(*(int **)(DAT_00a6ef08 + 8));
        DAT_00a6ef20 = iVar1;
      }
      uVar8 = 0x4a4;
    }
    FUN_004327b0(&DAT_00a6ec00,0,uVar8);
    if (DAT_00a6ec48 != '\0') {
      (**(code **)(*DAT_00a6ed00 + 0xe4))(DAT_00a6ed00,0x8f,0);
      DAT_00a6ec48 = '\0';
    }
    if (DAT_00a6ec47 != '\0') {
      (**(code **)(*DAT_00a6ed00 + 0xe4))(DAT_00a6ed00,0x1d,0);
      DAT_00a6ec47 = '\0';
    }
    FUN_00432720(0,0xa2);
    FUN_00432720(1,2);
    FUN_004327b0(&DAT_00a6ec00,1,2);
    FUN_00432720(2,1);
    FUN_004327b0(&DAT_00a6ec00,2,1);
  }
  local_d4 = 0.5;
  local_d0 = 0.5;
  local_cc = 0.5;
  pfVar3 = (float *)(param_2 + 0x140);
  pfVar7 = local_c0;
  for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar7 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    pfVar7 = pfVar7 + 1;
  }
  local_c0[0] = local_c0[0] * 0.5;
  local_c0[1] = local_c0[1] * 0.5;
  local_c0[2] = local_c0[2] * 0.5;
  uStack_8c = 0x3f000000;
  uStack_90 = 0x3f000000;
  local_c0[4] = local_c0[4] * 0.5;
  uStack_88 = 0x3f000000;
  uStack_84 = uStack_c8;
  fStack_ac = fStack_ac * 0.5;
  fStack_a8 = fStack_a8 * 0.5;
  fStack_a0 = fStack_a0 * 0.5;
  fStack_9c = fStack_9c * 0.5;
  fStack_98 = fStack_98 * 0.5;
  FUN_004146c0(auStack_80);
  fStack_d8 = 1.5707964;
  FUN_00423c90(auStack_80,&fStack_d8);
  pfVar3 = (float *)FUN_00417920(auStack_40,local_c0);
  pfVar7 = local_c0;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar7 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    pfVar7 = pfVar7 + 1;
  }
  local_c0[3] = 0.0;
  uStack_a4 = 0;
  uStack_94 = 0;
  uStack_84 = 0x3f800000;
  *(undefined4 *)(param_1 + 0x180284) = 0;
  *(undefined4 *)(param_1 + 0x18027c) = 0;
  fStack_d8 = 0.0;
  if (*(int *)(param_2 + 0x20c) - *(int *)(param_2 + 0x208) >> 2 != 0) {
    do {
      iVar4 = *(int *)(*(int *)(param_2 + 0x208) + (int)fStack_d8 * 4);
      iVar1 = *(int *)(iVar4 + 0x928);
      iVar6 = *(int *)(iVar1 + 4);
      FUN_004347f0(*(undefined4 *)(iVar1 + 0x30),*(undefined4 *)(iVar1 + 0x38),
                   *(undefined4 *)(iVar1 + 0x34),0);
      iVar5 = *(int *)(iVar1 + 0x48);
      if (*(int *)(param_1 + 0x180268) != iVar5) {
        *(int *)(param_1 + 0x180268) = iVar5;
        (**(code **)(*DAT_00a6ed00 + 0x1a0))
                  (DAT_00a6ed00,*(undefined4 *)(iVar5 * 0xd4 + 0x180144 + param_1));
      }
      iVar2 = DAT_00a6ef04;
      iVar5 = DAT_00a6eefc;
      if (*(char *)(param_2 + 0x1a2) == '\0') {
        if (*(int *)(param_2 + 0x1a4) != 0) goto LAB_00434ea3;
        if (iVar6 != *(int *)(param_1 + 0x180284)) {
          *(int *)(param_1 + 0x180284) = iVar6;
          FUN_00433ca0(*(int *)(iVar4 + 0x928) + 0x20);
          if (*(int *)(param_1 + 0x18027c) != *(int *)(iVar6 + 0x14c)) {
            FUN_004329b0();
            *(undefined4 *)(param_1 + 0x18027c) = *(undefined4 *)(iVar6 + 0x14c);
          }
        }
        if ((*(int *)(param_2 + 0x200) != 0) &&
           (*(char *)(*(int *)(param_2 + 0x200) + 0x10) != '\0')) {
          if ((*(byte *)(iVar6 + 0xa4) & 1) == 0) {
            if (DAT_00a6ec05 != '\x01') {
              DAT_00a6ec05 = '\x01';
              (**(code **)(*DAT_00a6ed00 + 0xe4))(DAT_00a6ed00,0x1c,1);
            }
          }
          else if (DAT_00a6ec05 != '\0') {
            DAT_00a6ec05 = '\0';
            (**(code **)(*DAT_00a6ed00 + 0xe4))(DAT_00a6ed00,0x1c,0);
          }
        }
        if ((*(char *)(param_2 + 0x1a0) == '\0') ||
           ((*(byte *)(*(int *)(iVar6 + 0x14c) + 0xa0) & 0x80) != 0)) {
          if (DAT_00a6ec06 != '\0') {
            DAT_00a6ec06 = '\0';
            (**(code **)(*DAT_00a6ed00 + 0xe4))(DAT_00a6ed00,0x89,0);
          }
        }
        else {
          if (DAT_00a6ec06 != '\x01') {
            DAT_00a6ec06 = '\x01';
            (**(code **)(*DAT_00a6ed00 + 0xe4))(DAT_00a6ed00,0x89,1);
          }
          uVar8 = 0;
          if (*(int *)(param_2 + 0x1ec) - *(int *)(param_2 + 0x1e8) >> 2 != 0) {
            do {
              if (0x3f < (int)uVar8) break;
              if (**(int **)(*(int *)(param_2 + 0x1e8) + uVar8 * 4) == 2) {
                if ((&DAT_00a6ec07)[uVar8] != '\x01') {
                  (&DAT_00a6ec07)[uVar8] = 1;
                  uVar9 = 1;
LAB_00434dda:
                  (**(code **)(*DAT_00a6ed00 + 0xd4))(DAT_00a6ed00,uVar8,uVar9);
                }
              }
              else {
                iVar5 = *(int *)(*(int *)(param_2 + 0x1e8) + uVar8 * 4);
                iVar2 = *(int *)(iVar4 + 0x928);
                local_d4 = *(float *)(iVar5 + 0x24) - *(float *)(iVar2 + 0x80);
                local_d0 = *(float *)(iVar5 + 0x28) - *(float *)(iVar2 + 0x84);
                local_cc = *(float *)(iVar5 + 0x2c) - *(float *)(iVar2 + 0x88);
                fStack_c4 = local_cc * local_cc + local_d4 * local_d4 + local_d0 * local_d0;
                if (*(float *)(iVar5 + 0x54) <=
                    fStack_c4 - *(float *)(iVar2 + 0x1c) * *(float *)(iVar2 + 0x1c)) {
                  if ((&DAT_00a6ec07)[uVar8] != '\0') {
                    (&DAT_00a6ec07)[uVar8] = 0;
                    uVar9 = 0;
                    goto LAB_00434dda;
                  }
                }
                else if ((&DAT_00a6ec07)[uVar8] != '\x01') {
                  (&DAT_00a6ec07)[uVar8] = 1;
                  (**(code **)(*DAT_00a6ed00 + 0xd4))(DAT_00a6ed00,uVar8,1);
                }
              }
              uVar8 = uVar8 + 1;
            } while (uVar8 < (uint)(*(int *)(param_2 + 0x1ec) - *(int *)(param_2 + 0x1e8) >> 2));
          }
        }
        FUN_00434070();
        uVar8 = *(uint *)(*(int *)(iVar6 + 0x14c) + 0x2fc) & 0xff;
        if (uVar8 == 0x30) {
          (**(code **)(*DAT_00a6ed00 + 0xb0))(DAT_00a6ed00,0x10,local_c0);
        }
        else if (uVar8 == 0x20) {
          (**(code **)(*DAT_00a6ed00 + 0xb0))(DAT_00a6ed00,0x10,local_c0);
        }
      }
      else {
        if (*(int *)(param_2 + 0x1a4) == 0) {
          if ((*(uint *)(*(int *)(iVar4 + 0x928) + 0x2c) & 0x8000) == 0) {
            if (DAT_00a6eefc != DAT_00a6ef20) {
              (**(code **)(**(int **)(DAT_00a6eefc + 8) + 0x14))(*(int **)(DAT_00a6eefc + 8));
              DAT_00a6ef20 = iVar5;
            }
            if (*(int *)(iVar6 + 0x150) != 0) {
              FUN_00455990(0,0);
            }
            FUN_004327b0(&DAT_00a6ec00,0,0xa2);
            uVar8 = 0xaa;
          }
          else {
            if (*(int *)(iVar6 + 0x150) == 0) {
              if (DAT_00a6ef04 != DAT_00a6ef20) {
                (**(code **)(**(int **)(DAT_00a6ef04 + 8) + 0x14))(*(int **)(DAT_00a6ef04 + 8));
                DAT_00a6ef20 = iVar2;
              }
              uVar8 = 0xa2;
            }
            else {
              if (DAT_00a6ef04 != DAT_00a6ef20) {
                (**(code **)(**(int **)(DAT_00a6ef04 + 8) + 0x14))(*(int **)(DAT_00a6ef04 + 8));
                DAT_00a6ef20 = iVar2;
              }
              FUN_00455990(0,0);
              uVar8 = 0x4a4;
            }
            FUN_004327b0(&DAT_00a6ec00,0,uVar8);
            uVar8 = 2;
          }
          FUN_004327b0(&DAT_00a6ec00,1,uVar8);
        }
        else {
LAB_00434ea3:
          if (DAT_00a6ec68 != 0xa2) {
            DAT_00a6ec68 = 0xa2;
            (**(code **)(*DAT_00a6ed00 + 0x10c))(DAT_00a6ed00,0,4,2);
            (**(code **)(*DAT_00a6ed00 + 0x10c))(DAT_00a6ed00,0,5,DAT_0085f088);
            (**(code **)(*DAT_00a6ed00 + 0x10c))(DAT_00a6ed00,0,6,DAT_0085f074);
          }
          if (DAT_00a6ec6c != 1) {
            DAT_00a6ec6c = 1;
            (**(code **)(*DAT_00a6ed00 + 0x10c))(DAT_00a6ed00,1,4,1);
            (**(code **)(*DAT_00a6ed00 + 0x10c))(DAT_00a6ed00,1,5,DAT_0085f074);
            (**(code **)(*DAT_00a6ed00 + 0x10c))(DAT_00a6ed00,1,6,DAT_0085f074);
          }
          if (DAT_00a6ec5c != 0xa2) {
            DAT_00a6ec5c = 0xa2;
            (**(code **)(*DAT_00a6ed00 + 0x10c))(DAT_00a6ed00,0,1,2);
            (**(code **)(*DAT_00a6ed00 + 0x10c))(DAT_00a6ed00,0,2,DAT_0085f088);
            (**(code **)(*DAT_00a6ed00 + 0x10c))(DAT_00a6ed00,0,3,DAT_0085f074);
          }
          if (DAT_00a6ec60 != 1) {
            DAT_00a6ec60 = 1;
            (**(code **)(*DAT_00a6ed00 + 0x10c))(DAT_00a6ed00,1,1,1);
            (**(code **)(*DAT_00a6ed00 + 0x10c))(DAT_00a6ed00,1,2,DAT_0085f074);
            (**(code **)(*DAT_00a6ed00 + 0x10c))(DAT_00a6ed00,1,3,DAT_0085f074);
          }
        }
        if (DAT_00a6ec58 != 0) {
          (**(code **)(*DAT_00a6ed00 + 0x1ac))(DAT_00a6ed00,0);
          DAT_00a6ec58 = 0;
        }
        iVar6 = *(int *)(*(int *)(iVar4 + 0x928) + 0x14);
        if (DAT_00a6ec90 != iVar6) {
          DAT_00a6ec90 = iVar6;
          (**(code **)(*DAT_00a6ed00 + 0xe4))
                    (DAT_00a6ed00,0x3c,*(undefined4 *)(*(int *)(iVar4 + 0x928) + 0x14));
        }
      }
      iVar6 = *(int *)(*(int *)(iVar4 + 0x928) + 0x24);
      if ((iVar6 == 2) || (DAT_00a6ecb8 == 1)) {
        if (DAT_00a6ecbc != 1) {
          DAT_00a6ecbc = 1;
          iVar6 = *DAT_00a6ed00;
          goto LAB_004351b4;
        }
      }
      else {
        iVar5 = DAT_00a6ecb8;
        if (iVar6 != 0) {
          iVar5 = (DAT_00a6ecb8 != 3) + 2;
        }
        if (iVar5 != DAT_00a6ecbc) {
          iVar6 = *DAT_00a6ed00;
          DAT_00a6ecbc = iVar5;
LAB_004351b4:
          (**(code **)(iVar6 + 0xe4))(DAT_00a6ed00,0x16,DAT_00a6ecbc);
        }
      }
      FUN_00432e50(param_2,iVar4,auStack_80);
      (**(code **)(*DAT_00a6ed00 + 0xb0))(DAT_00a6ed00,0x100,auStack_80);
      (**(code **)(*DAT_00a6ed00 + 0x148))
                (DAT_00a6ed00,4,*(undefined4 *)(iVar1 + 0x3c),0,*(undefined4 *)(iVar1 + 0x918),
                 *(undefined4 *)(iVar1 + 0x4c),*(int *)(iVar1 + 0x91c) / 3);
      fStack_d8 = (float)((int)fStack_d8 + 1);
    } while ((uint)fStack_d8 < (uint)(*(int *)(param_2 + 0x20c) - *(int *)(param_2 + 0x208) >> 2));
  }
  return;
}


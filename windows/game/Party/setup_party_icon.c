// Party::setup_party_icon()  Windows 0x560d70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00560d70(int param_1)

{
  undefined4 *puVar1;
  code *pcVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  uint uVar7;
  float *pfVar8;
  float fVar9;
  int *piVar10;
  float *pfVar11;
  int local_54;
  float local_50;
  float local_4c;
  int *local_48;
  float fStack_44;
  float local_40;
  float local_3c;
  float local_38;
  float afStack_30 [12];
  
  if (*(char *)(param_1 + 0x53c0) != '\0') {
    *(undefined1 *)(param_1 + 0x53c0) = 0;
    uVar7 = 0;
    if (*(int *)(param_1 + 0x53b8) - *(int *)(param_1 + 0x53b4) >> 2 != 0) {
      local_48 = (int *)0x0;
      do {
        local_40 = 0.0;
        local_3c = 0.0;
        local_38 = 0.0;
        iVar4 = FUN_0050f4f0(*(int *)(param_1 + 0x53b4) + uVar7 * 4,&local_40,&local_48);
        if (iVar4 != 0) {
          (**(code **)(**(int **)(param_1 + 0x5378) + 0x70))(iVar4);
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < (uint)(*(int *)(param_1 + 0x53b8) - *(int *)(param_1 + 0x53b4) >> 2));
    }
  }
  iVar4 = *(int *)(param_1 + 0x218);
  local_54 = 0;
  local_50 = 0.0;
  fVar9 = (float)((*(uint *)(param_1 + 0x238) & 0xff) * 0x148);
  local_4c = fVar9;
  FUN_0043d1e0((int)fVar9 + 0x94 + DAT_008b8584);
  iVar5 = FUN_00552a30();
  local_40 = *(float *)((int)fVar9 + 0x124 + DAT_008b8584);
  local_3c = *(float *)((int)fVar9 + 0x124 + DAT_008b8584);
  local_38 = *(float *)((int)fVar9 + 0x124 + DAT_008b8584);
  *(float *)(iVar5 + 0x218) = local_40 * *(float *)(iVar5 + 0x218);
  *(float *)(iVar5 + 0x21c) = *(float *)(iVar5 + 0x21c) * local_40;
  *(float *)(iVar5 + 0x220) = local_40 * *(float *)(iVar5 + 0x220);
  *(float *)(iVar5 + 0x228) = local_3c * *(float *)(iVar5 + 0x228);
  *(float *)(iVar5 + 0x22c) = *(float *)(iVar5 + 0x22c) * local_3c;
  *(float *)(iVar5 + 0x230) = local_3c * *(float *)(iVar5 + 0x230);
  *(float *)(iVar5 + 0x238) = local_38 * *(float *)(iVar5 + 0x238);
  *(float *)(iVar5 + 0x23c) = local_38 * *(float *)(iVar5 + 0x23c);
  *(float *)(iVar5 + 0x240) = local_38 * *(float *)(iVar5 + 0x240);
  *(int *)(DAT_008b82a0 + 0x1952c) = iVar5;
  *(undefined4 *)(DAT_008b82a0 + 0x19528) = 0;
  DAT_00dd1080 = *(int *)(param_1 + 8);
  _DAT_00dd1084 = DAT_00dd1080 >> 0x1f;
  FUN_0051c2e0(0xffffffba);
  if (0 < iVar4) {
    piVar10 = (int *)(iVar4 * 0x148);
    local_48 = piVar10;
    FUN_0043d1e0((int)piVar10 + DAT_008b8584 + 0x94);
    local_54 = FUN_0041c2b0();
    FUN_004444d0((int)local_4c + 300 + DAT_008b8584);
    if ((*(uint *)(param_1 + 0x238) & 0x400) == 0) {
      local_40 = *(float *)((int)piVar10 + DAT_008b8584 + 0x124);
      local_3c = *(float *)((int)piVar10 + DAT_008b8584 + 0x124);
      local_38 = *(float *)((int)piVar10 + DAT_008b8584 + 0x124);
      *(float *)(local_54 + 0x218) = local_40 * *(float *)(local_54 + 0x218);
      *(float *)(local_54 + 0x21c) = local_40 * *(float *)(local_54 + 0x21c);
      *(float *)(local_54 + 0x220) = local_40 * *(float *)(local_54 + 0x220);
      *(float *)(local_54 + 0x228) = local_3c * *(float *)(local_54 + 0x228);
      *(float *)(local_54 + 0x22c) = local_3c * *(float *)(local_54 + 0x22c);
      *(float *)(local_54 + 0x230) = local_3c * *(float *)(local_54 + 0x230);
      *(float *)(local_54 + 0x238) = local_38 * *(float *)(local_54 + 0x238);
      *(float *)(local_54 + 0x23c) = local_38 * *(float *)(local_54 + 0x23c);
      *(float *)(local_54 + 0x240) = local_38 * *(float *)(local_54 + 0x240);
    }
    else {
      FUN_00414630(afStack_30);
      fStack_44 = 1.5707964;
      FUN_00423f10(afStack_30,&fStack_44);
      fStack_44 = -*(float *)(param_1 + 0x150);
      FUN_00423f10(afStack_30,&fStack_44);
      pfVar6 = (float *)(local_54 + 0x218);
      pfVar8 = afStack_30;
      pfVar11 = pfVar6;
      for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
        *pfVar11 = *pfVar8;
        pfVar8 = pfVar8 + 1;
        pfVar11 = pfVar11 + 1;
      }
      fStack_44 = *(float *)((int)local_48 + DAT_008b8584 + 0x124) * 1.5;
      *pfVar6 = fStack_44 * *pfVar6;
      *(float *)(local_54 + 0x21c) = *(float *)(local_54 + 0x21c) * fStack_44;
      *(float *)(local_54 + 0x220) = fStack_44 * *(float *)(local_54 + 0x220);
      *(float *)(local_54 + 0x228) = fStack_44 * *(float *)(local_54 + 0x228);
      *(float *)(local_54 + 0x22c) = *(float *)(local_54 + 0x22c) * fStack_44;
      *(float *)(local_54 + 0x230) = fStack_44 * *(float *)(local_54 + 0x230);
      *(float *)(local_54 + 0x238) = fStack_44 * *(float *)(local_54 + 0x238);
      *(float *)(local_54 + 0x23c) = fStack_44 * *(float *)(local_54 + 0x23c);
      *(float *)(local_54 + 0x240) = fStack_44 * *(float *)(local_54 + 0x240);
      local_40 = fStack_44;
      local_3c = fStack_44;
      local_38 = fStack_44;
    }
    *(int *)(DAT_008b82a0 + 0x1952c) = local_54;
    *(undefined4 *)(DAT_008b82a0 + 0x19528) = 0;
    DAT_00dd1080 = *(int *)(param_1 + 8);
    _DAT_00dd1084 = DAT_00dd1080 >> 0x1f;
    FUN_0051c2e0(0xffffffba);
    fVar9 = local_4c;
  }
  if (0 < *(int *)(param_1 + 0x21c)) {
    FUN_0043d1e0(*(int *)(param_1 + 0x21c) * 0x148 + 0x94 + DAT_008b8584);
    local_50 = (float)FUN_00552a30();
    iVar4 = *(int *)(param_1 + 0x21c) * 0x148;
    local_40 = *(float *)(iVar4 + 0x124 + DAT_008b8584);
    local_3c = *(float *)(iVar4 + 0x124 + DAT_008b8584);
    local_38 = *(float *)(iVar4 + 0x124 + DAT_008b8584);
    *(float *)((int)local_50 + 0x218) = local_40 * *(float *)((int)local_50 + 0x218);
    *(float *)((int)local_50 + 0x21c) = *(float *)((int)local_50 + 0x21c) * local_40;
    *(float *)((int)local_50 + 0x220) = local_40 * *(float *)((int)local_50 + 0x220);
    *(float *)((int)local_50 + 0x228) = local_3c * *(float *)((int)local_50 + 0x228);
    *(float *)((int)local_50 + 0x22c) = *(float *)((int)local_50 + 0x22c) * local_3c;
    *(float *)((int)local_50 + 0x230) = local_3c * *(float *)((int)local_50 + 0x230);
    *(float *)((int)local_50 + 0x238) = local_38 * *(float *)((int)local_50 + 0x238);
    *(float *)((int)local_50 + 0x23c) = local_38 * *(float *)((int)local_50 + 0x23c);
    *(float *)((int)local_50 + 0x240) = local_38 * *(float *)((int)local_50 + 0x240);
    *(float *)(DAT_008b82a0 + 0x1952c) = local_50;
    *(undefined4 *)(DAT_008b82a0 + 0x19528) = 0;
    DAT_00dd1080 = *(int *)(param_1 + 8);
    _DAT_00dd1084 = DAT_00dd1080 >> 0x1f;
    FUN_0051c2e0(0xffffffba);
  }
  if (*(int *)(param_1 + 0x53a4) == 0) {
    FUN_0050d4b0(*(void **)(param_1 + 0x5378),iVar5);
  }
  else {
    uVar7 = 0;
    if (*(int *)(*(int *)(param_1 + 0x5378) + 0x10c) - *(int *)(*(int *)(param_1 + 0x5378) + 0x108)
        >> 2 != 0) {
      do {
        puVar1 = *(undefined4 **)(*(int *)(*(int *)(param_1 + 0x5378) + 0x108) + uVar7 * 4);
        if (puVar1 == *(undefined4 **)(param_1 + 0x53a4)) {
          if (puVar1 != (undefined4 *)0x0) {
            (**(code **)*puVar1)(1);
          }
          *(int *)(*(int *)(*(int *)(param_1 + 0x5378) + 0x108) + uVar7 * 4) = iVar5;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < (uint)(*(int *)(*(int *)(param_1 + 0x5378) + 0x10c) -
                              *(int *)(*(int *)(param_1 + 0x5378) + 0x108) >> 2));
    }
  }
  if (*(int *)(param_1 + 0x53a8) == 0) {
    if (local_54 != 0) {
      FUN_0050d4b0(*(void **)(param_1 + 0x5378),local_54);
    }
  }
  else {
    uVar7 = 0;
    if (*(int *)(*(int *)(param_1 + 0x5378) + 0x10c) - *(int *)(*(int *)(param_1 + 0x5378) + 0x108)
        >> 2 != 0) {
      do {
        puVar1 = *(undefined4 **)(*(int *)(*(int *)(param_1 + 0x5378) + 0x108) + uVar7 * 4);
        if (puVar1 == *(undefined4 **)(param_1 + 0x53a8)) {
          if (puVar1 != (undefined4 *)0x0) {
            (**(code **)*puVar1)(1);
          }
          if (local_54 == 0) {
            iVar4 = *(int *)(*(int *)(param_1 + 0x5378) + 0x108);
            *(undefined4 *)(iVar4 + uVar7 * 4) =
                 *(undefined4 *)
                  (iVar4 + -4 + (*(int *)(*(int *)(param_1 + 0x5378) + 0x10c) - iVar4 >> 2) * 4);
            iVar4 = *(int *)(param_1 + 0x5378);
            if ((*(int *)(iVar4 + 0x10c) - *(int *)(iVar4 + 0x108) & 0xfffffffcU) != 0) {
              *(int *)(iVar4 + 0x10c) = *(int *)(iVar4 + 0x10c) + -4;
            }
          }
          else {
            *(int *)(*(int *)(*(int *)(param_1 + 0x5378) + 0x108) + uVar7 * 4) = local_54;
          }
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < (uint)(*(int *)(*(int *)(param_1 + 0x5378) + 0x10c) -
                              *(int *)(*(int *)(param_1 + 0x5378) + 0x108) >> 2));
    }
  }
  if (*(int *)(param_1 + 0x53ac) == 0) {
    if (local_50 != 0.0) {
      local_48 = *(int **)(param_1 + 0x5378);
      iVar4 = local_48[0x42];
      fStack_44 = local_50;
      if (iVar4 == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = local_48[0x44] - iVar4 >> 2;
      }
      pfVar6 = (float *)local_48[0x43];
      if ((uint)((int)pfVar6 - iVar4 >> 2) < uVar7) {
        *pfVar6 = local_50;
        local_48[0x43] = (int)(pfVar6 + 1);
      }
      else {
        FUN_00438900(pfVar6,1,&fStack_44);
      }
      (**(code **)(*local_48 + 0x10))();
      fVar9 = local_4c;
    }
  }
  else {
    uVar7 = 0;
    if (*(int *)(*(int *)(param_1 + 0x5378) + 0x10c) - *(int *)(*(int *)(param_1 + 0x5378) + 0x108)
        >> 2 != 0) {
      do {
        puVar1 = *(undefined4 **)(*(int *)(*(int *)(param_1 + 0x5378) + 0x108) + uVar7 * 4);
        if (puVar1 == *(undefined4 **)(param_1 + 0x53ac)) {
          if (puVar1 != (undefined4 *)0x0) {
            (**(code **)*puVar1)(1);
          }
          if (local_50 == 0.0) {
            iVar4 = *(int *)(*(int *)(param_1 + 0x5378) + 0x108);
            *(undefined4 *)(iVar4 + uVar7 * 4) =
                 *(undefined4 *)
                  (iVar4 + -4 + (*(int *)(*(int *)(param_1 + 0x5378) + 0x10c) - iVar4 >> 2) * 4);
            iVar4 = *(int *)(param_1 + 0x5378);
            if ((*(int *)(iVar4 + 0x10c) - *(int *)(iVar4 + 0x108) & 0xfffffffcU) != 0) {
              *(int *)(iVar4 + 0x10c) = *(int *)(iVar4 + 0x10c) + -4;
            }
          }
          else {
            *(float *)(*(int *)(*(int *)(param_1 + 0x5378) + 0x108) + uVar7 * 4) = local_50;
          }
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < (uint)(*(int *)(*(int *)(param_1 + 0x5378) + 0x10c) -
                              *(int *)(*(int *)(param_1 + 0x5378) + 0x108) >> 2));
    }
  }
  *(float *)(param_1 + 0x53ac) = local_50;
  *(int *)(param_1 + 0x53a4) = iVar5;
  *(int *)(param_1 + 0x53a8) = local_54;
  pcVar2 = *(code **)(**(int **)(param_1 + 0x5378) + 0x50);
  if ((*(byte *)((int)fVar9 + 0x90 + DAT_008b8584) & 1) == 0) {
    (*pcVar2)(2);
    local_48 = (int *)0x3f800000;
    FUN_00445140(&local_48);
    local_48 = (int *)(*(float *)((int)fVar9 + 0x124 + DAT_008b8584) * 3.0);
    *(int **)(*(int *)(param_1 + 0x5378) + 0xbc) = local_48;
    *(undefined4 *)(*(int *)(param_1 + 0x5378) + 0x2b4) = 0x3f000000;
  }
  else {
    (*pcVar2)(0);
  }
  if ((*(uint *)(param_1 + 0x238) & 0x400) == 0) {
    *(undefined4 *)(iVar5 + 600) = 0xffff;
    if (local_54 != 0) {
      *(undefined4 *)(local_54 + 600) = 0xffff;
      *(undefined4 *)(local_54 + 600) = 0xffff;
    }
  }
  else {
    *(undefined4 *)(iVar5 + 600) = 0x1ffff;
    if (local_54 != 0) {
      *(undefined4 *)(local_54 + 600) = 0x1ffff;
      if ((((*(float *)(param_1 + 0x220) == 0.0) || (*(float *)(param_1 + 0x224) == 0.0)) &&
          (*(float *)(param_1 + 0x228) == 0.0)) && (*(float *)(param_1 + 0x22c) == 0.0)) {
        *(undefined4 *)(local_54 + 600) = 0x1ffff;
      }
      else {
        *(undefined4 *)(local_54 + 600) = 0xffff;
      }
    }
  }
  iVar4 = *(int *)(param_1 + 0x5378);
  fStack_44 = 0.0;
  local_40 = 0.0;
  local_3c = 0.5;
  *(undefined4 *)(iVar4 + 0xe0) = 0;
  *(undefined4 *)(iVar4 + 0xe4) = 0;
  *(undefined4 *)(iVar4 + 0xe8) = 0x3f000000;
  *(float *)(iVar4 + 0xec) = local_38;
  if (DAT_00a6f354 == 0) {
    local_48 = (int *)0x3f733333;
    (**(code **)(**(int **)(param_1 + 0x5378) + 0x18))(&local_48,1);
  }
  else {
    uVar7 = 0;
    if (*(int *)(*(int *)(param_1 + 0x5378) + 0x10c) - *(int *)(*(int *)(param_1 + 0x5378) + 0x108)
        >> 2 != 0) {
      do {
        FUN_0041f2d0();
        uVar7 = uVar7 + 1;
      } while (uVar7 < (uint)(*(int *)(*(int *)(param_1 + 0x5378) + 0x10c) -
                              *(int *)(*(int *)(param_1 + 0x5378) + 0x108) >> 2));
    }
    (**(code **)(**(int **)(param_1 + 0x5378) + 0x10))();
    pfVar6 = (float *)(**(code **)(**(int **)(param_1 + 0x5378) + 0x14))();
    if (0.95 <= *pfVar6) {
      local_4c = *pfVar6;
    }
    else {
      local_4c = 0.95;
    }
    (**(code **)(**(int **)(param_1 + 0x5378) + 0x18))(&local_4c,1);
    if ((*(int *)(*(int *)(param_1 + 0x5378) + 0x98) != 0) &&
       (iVar4 = (**(code **)(**(int **)(*(int *)(param_1 + 0x5378) + 0x98) + 4))(), iVar4 == 0)) {
      pfVar6 = (float *)(**(code **)(**(int **)(param_1 + 0x5378) + 0x14))();
      fVar9 = *pfVar6 * 0.6;
      fVar3 = 0.3;
      if ((0.3 <= fVar9) && (fVar3 = fVar9, !(NAN(fVar9) || 1.0 < fVar9 == (fVar9 == 1.0)))) {
        fVar3 = 1.0;
      }
      piVar10 = *(int **)(*(int *)(param_1 + 0x5378) + 0x98);
      piVar10[0x11] = piVar10[0x11];
      piVar10[0x12] = piVar10[0x12];
      piVar10[0x13] = piVar10[0x13];
      piVar10[0x19] = (int)fVar3;
      piVar10[0x14] = piVar10[0x14];
                    /* WARNING: Could not recover jumptable at 0x00561863. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar10 + 0x38))();
      return;
    }
  }
  return;
}


// FUN_005d48d0  Windows 0x5d48d0

void __thiscall FUN_005d48d0(int param_1,float *param_2)

{
  int *piVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  float *pfVar7;
  float10 fVar8;
  undefined *local_5c;
  int *local_58;
  undefined *local_54;
  int local_48;
  int local_44;
  undefined4 uStack_2c;
  
  local_44 = 0;
  if (0 < *(int *)(&DAT_00fb4d1c + param_1)) {
    local_54 = &DAT_00f97934 + param_1;
    local_58 = (int *)(&DAT_00f93114 + param_1);
    do {
      local_48 = 0;
      if (0 < *(int *)(&DAT_00fb4d18 + param_1)) {
        piVar5 = local_58;
        local_5c = local_54;
        do {
          if ((piVar5[0x900] == 0) &&
             (fVar8 = (float10)FUN_00623ff0(), (float)fVar8 < *(float *)(local_5c + 0x10) + 40.0)) {
            FUN_005d4070(local_48,local_44);
          }
          piVar1 = (int *)*piVar5;
          if (piVar1[0x43] - piVar1[0x42] >> 2 != 0) {
            pfVar3 = (float *)(**(code **)(*piVar1 + 0x14))();
            fVar8 = (float10)FUN_00623ff0();
            if ((float)fVar8 <= *pfVar3 + 40.0) {
              *(undefined1 *)(*piVar5 + 0x134) = 1;
              if (DAT_008b8270 == 0) {
                iVar2 = **(int **)(*piVar5 + 0x108);
                pfVar3 = (float *)(iVar2 + 0x2ec);
                pfVar6 = param_2;
                pfVar7 = pfVar3;
                for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
                  *pfVar7 = *pfVar6;
                  pfVar6 = pfVar6 + 1;
                  pfVar7 = pfVar7 + 1;
                }
                *(undefined4 *)(iVar2 + 0x2f8) = 0;
                *(undefined4 *)(iVar2 + 0x308) = 0;
                *(undefined4 *)(iVar2 + 0x318) = 0;
                *(undefined4 *)(iVar2 + 0x328) = 0x3f800000;
                pfVar6 = param_2;
                pfVar7 = pfVar3;
                for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
                  *pfVar7 = *pfVar6;
                  pfVar6 = pfVar6 + 1;
                  pfVar7 = pfVar7 + 1;
                }
                *pfVar3 = *pfVar3 * 0.0125;
                *(float *)(iVar2 + 0x2f0) = *(float *)(iVar2 + 0x2f0) * 0.0125;
                *(float *)(iVar2 + 0x2f4) = *(float *)(iVar2 + 0x2f4) * 0.0125;
                *(float *)(iVar2 + 0x2fc) = *(float *)(iVar2 + 0x2fc) * 0.0125;
                *(float *)(iVar2 + 0x300) = *(float *)(iVar2 + 0x300) * 0.0125;
                *(float *)(iVar2 + 0x304) = *(float *)(iVar2 + 0x304) * 0.0125;
                *(float *)(iVar2 + 0x30c) = *(float *)(iVar2 + 0x30c) * 0.0125;
                *(float *)(iVar2 + 0x310) = *(float *)(iVar2 + 0x310) * 0.0125;
                *(float *)(iVar2 + 0x314) = *(float *)(iVar2 + 0x314) * 0.0125;
                *(undefined4 *)(iVar2 + 0x31c) = 0x3f000000;
                *(undefined4 *)(iVar2 + 800) = 0x3f000000;
                *(undefined4 *)(iVar2 + 0x324) = 0x3f000000;
                *(undefined4 *)(iVar2 + 0x328) = uStack_2c;
              }
            }
            else {
              *(undefined1 *)(*piVar5 + 0x134) = 0;
            }
          }
          local_48 = local_48 + 1;
          local_5c = local_5c + 0x9c0;
          piVar5 = piVar5 + 0x30;
        } while (local_48 < *(int *)(&DAT_00fb4d18 + param_1));
      }
      local_44 = local_44 + 1;
      local_58 = local_58 + 1;
      local_54 = local_54 + 0x34;
    } while (local_44 < *(int *)(&DAT_00fb4d1c + param_1));
  }
  return;
}


// Terrain_generator::build_terrain_border()  Windows 0x56b6b0

void __fastcall FUN_0056b6b0(int param_1)

{
  int iVar1;
  int *piVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  uint local_30;
  uint local_2c;
  int local_24;
  int *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (3 < *(int *)(&DAT_00fb5b30 + param_1)) {
    uVar4 = FUN_00440e70(&local_10,&DAT_00fb5b24 + param_1);
    FUN_00438bf0(uVar4);
    if (local_c != 0.0) {
      FUN_00624159(local_c);
    }
    piVar7 = (int *)(&DAT_00fb5bb4 + param_1);
    local_10 = *(float *)(param_1 + 0x9f0) - 10.0;
    local_30 = 3;
    local_c = *(float *)(param_1 + 0x9f4) - 10.0;
    local_8 = (*(float *)(param_1 + 0x9f4) + *(float *)(param_1 + 0x9f0)) * 0.5;
    local_1c = 0x40a00000;
    local_18 = 0x40a00000;
    local_14 = 0;
    piVar8 = piVar7;
    local_20 = piVar7;
    do {
      iVar9 = 3;
      do {
        iVar5 = FUN_0044b400(9);
        *piVar8 = iVar5;
        FUN_0041ecb0();
        piVar8 = piVar8 + 1;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
      local_30 = local_30 + -1;
    } while (local_30 != 0);
    if (*(int *)(&DAT_00fb5be0 + param_1) - *(int *)(&DAT_00fb5bdc + param_1) >> 2 != 0) {
      local_30 = 0;
      do {
        iVar9 = FUN_0041c2b0();
        FUN_00444180(&local_10,0,0x3f800000);
        FUN_004444d0(&local_1c);
        FUN_0056c270(iVar9);
        FUN_0041f2d0();
        if (0.0 <= *(float *)(iVar9 + 0x360)) {
          iVar5 = 2;
          if (*(float *)(iVar9 + 0x360) <= *(float *)(param_1 + 0x9f0)) {
            iVar5 = 1;
          }
        }
        else {
          iVar5 = 0;
        }
        if (0.0 <= *(float *)(iVar9 + 0x364)) {
          iVar6 = 2;
          if (*(float *)(iVar9 + 0x364) <= *(float *)(param_1 + 0x9f4)) {
            iVar6 = 1;
          }
        }
        else {
          iVar6 = 0;
        }
        if (((*(int *)(iVar9 + 0x134) == 0) ||
            (iVar1 = *(int *)(*(int *)(iVar9 + 0x134) + 0x14c), iVar1 == 0)) ||
           ((*(uint *)(iVar1 + 0xa0) & 0x100) == 0)) {
          bVar3 = 0;
        }
        else {
          bVar3 = 1;
        }
        *(uint *)(iVar9 + 0x32c) = (-(uint)bVar3 & 0x76) + 10;
        piVar7 = (int *)(param_1 + (iVar6 + (iVar5 + 0x14f24f) * 3) * 4);
        *(undefined1 *)(iVar9 + 0x375) = 0;
        piVar8 = (int *)*piVar7;
        iVar5 = piVar8[0x42];
        if (iVar5 == 0) {
          local_2c = 0;
        }
        else {
          local_2c = piVar8[0x44] - iVar5 >> 2;
        }
        piVar2 = (int *)piVar8[0x43];
        local_24 = iVar9;
        if ((uint)((int)piVar2 - iVar5 >> 2) < local_2c) {
          *piVar2 = iVar9;
          piVar8[0x43] = (int)(piVar2 + 1);
        }
        else {
          FUN_00438900(piVar2,1,&local_24);
        }
        (**(code **)(*piVar8 + 0x10))();
        if (DAT_008b8270 == 0) {
          iVar5 = *piVar7;
LAB_0056b93e:
          FUN_005130b0(iVar9,iVar5 + 0x58,1);
        }
        else if ((*(byte *)(*(int *)(iVar9 + 0x134) + 0xa4) & 0x40) != 0) {
          iVar5 = *piVar7;
          goto LAB_0056b93e;
        }
        FUN_0041ed40(iVar9 + 0x340);
        FUN_0041ed40(iVar9 + 0x350);
        local_30 = local_30 + 1;
      } while (local_30 <
               (uint)(*(int *)(&DAT_00fb5be0 + param_1) - *(int *)(&DAT_00fb5bdc + param_1) >> 2));
      piVar7 = local_20;
    }
    iVar9 = 3;
    do {
      iVar5 = 3;
      do {
        FUN_0041edc0();
        iVar6 = *piVar7;
        *(undefined4 *)(iVar6 + 0xe0) = *(undefined4 *)(iVar6 + 0xe0);
        *(undefined4 *)(iVar6 + 0xe4) = *(undefined4 *)(iVar6 + 0xe4);
        *(undefined4 *)(iVar6 + 0xe8) = *(undefined4 *)(iVar6 + 0xe8);
        *(undefined4 *)(iVar6 + 0xec) = *(undefined4 *)(iVar6 + 0xec);
        (**(code **)(*(int *)*piVar7 + 0x18))((int *)*piVar7 + 0x3c,1);
        piVar7 = piVar7 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  return;
}


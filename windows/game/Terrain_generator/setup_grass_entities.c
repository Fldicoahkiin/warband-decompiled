// Terrain_generator::setup_grass_entities()  Windows 0x511df0

void __fastcall FUN_00511df0(int param_1)

{
  float fVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int *local_140;
  int *local_13c;
  int local_138;
  int local_134;
  int local_130;
  undefined4 local_12c;
  undefined4 local_128;
  int *local_124;
  
  *(undefined4 *)(&DAT_00fb4d18 + param_1) = 0;
  *(undefined4 *)(&DAT_00fb4d1c + param_1) = 0;
  puVar6 = (undefined4 *)(&DAT_00f95514 + param_1);
  local_13c = (int *)0x30;
  do {
    iVar5 = 0x30;
    do {
      puVar6[-0x900] = 0;
      *puVar6 = 0;
      FUN_0041ecb0();
      puVar6 = puVar6 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    local_13c = (int *)((int)local_13c + -1);
  } while (local_13c != (int *)0x0);
  if (9 < DAT_00861918) {
    FUN_006256b0((double)(*(float *)(param_1 + 0x9f0) / 20.0));
    uVar3 = FUN_00624870();
    fVar1 = *(float *)(param_1 + 0x9f4);
    *(undefined4 *)(&DAT_00fb4d18 + param_1) = uVar3;
    FUN_006256b0((double)(fVar1 / 20.0));
    uVar3 = FUN_00624870();
    *(undefined4 *)(&DAT_00fb4d1c + param_1) = uVar3;
    if (0x30 < *(int *)(&DAT_00fb4d18 + param_1)) {
      *(undefined4 *)(&DAT_00fb4d18 + param_1) = 0x30;
    }
    if (0x30 < *(int *)(&DAT_00fb4d1c + param_1)) {
      *(undefined4 *)(&DAT_00fb4d1c + param_1) = 0x30;
    }
    FUN_00452e60();
    local_12c = FUN_0043d050();
    FUN_00452ed0();
    FUN_00452e60();
    local_128 = FUN_0043d050();
    FUN_00452ed0();
    local_134 = 0;
    if (0 < *(int *)(&DAT_00fb4d1c + param_1)) {
      local_140 = (int *)(&DAT_00f93114 + param_1);
      do {
        local_138 = 0;
        if (0 < *(int *)(&DAT_00fb4d18 + param_1)) {
          local_13c = local_140;
          do {
            iVar5 = FUN_0044b400();
            *local_13c = iVar5;
            iVar5 = FUN_00624936();
            if (iVar5 == 0) {
              iVar5 = 0;
            }
            else {
              iVar5 = FUN_0041c030();
            }
            FUN_00419c10();
            if (*(int *)(iVar5 + 0x264) != 0) {
              *(undefined4 *)(iVar5 + 0x264) = 0;
              *(undefined1 *)(iVar5 + 0x375) = 0;
            }
            local_124 = (int *)*local_13c;
            iVar7 = local_124[0x42];
            if (iVar7 == 0) {
              uVar4 = 0;
            }
            else {
              uVar4 = local_124[0x44] - iVar7 >> 2;
            }
            piVar2 = (int *)local_124[0x43];
            local_130 = iVar5;
            if ((uint)((int)piVar2 - iVar7 >> 2) < uVar4) {
              *piVar2 = iVar5;
              local_124[0x43] = (int)(piVar2 + 1);
            }
            else {
              FUN_00438900(piVar2,1,&local_130);
            }
            (**(code **)(*local_124 + 0x10))();
            local_138 = local_138 + 1;
            local_13c = local_13c + 0x30;
          } while (local_138 < *(int *)(&DAT_00fb4d18 + param_1));
        }
        local_134 = local_134 + 1;
        local_140 = local_140 + 1;
      } while (local_134 < *(int *)(&DAT_00fb4d1c + param_1));
    }
    local_140 = (int *)0x0;
    if (0 < *(int *)(&DAT_00f92864 + param_1)) {
      do {
        if (*(int *)(&DAT_00f92868 + param_1) == 0) {
          uVar3 = FUN_00623e32();
          *(undefined4 *)(&DAT_00f92868 + param_1) = uVar3;
        }
        FUN_00624870();
        FUN_00624870();
        FUN_0041ed40();
        local_140 = (int *)((int)local_140 + 1);
      } while ((int)local_140 < *(int *)(&DAT_00f92864 + param_1));
    }
    iVar5 = 0;
    if (0 < *(int *)(&DAT_00fb4d1c + param_1)) {
      do {
        iVar7 = 0;
        if (0 < *(int *)(&DAT_00fb4d18 + param_1)) {
          do {
            FUN_0041edc0();
            iVar7 = iVar7 + 1;
          } while (iVar7 < *(int *)(&DAT_00fb4d18 + param_1));
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < *(int *)(&DAT_00fb4d1c + param_1));
    }
  }
  return;
}


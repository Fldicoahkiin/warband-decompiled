// Terrain_generator::setup_grass_entities()  Windows 0x511df0

void __fastcall FUN_00511df0(int param_1)

{
  float fVar1;
  undefined4 uVar2;
  void *this;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int *local_140;
  int *local_13c;
  int local_138;
  int local_134;
  void *local_130;
  int local_12c;
  int local_128;
  int *local_124;
  
  *(undefined4 *)(&DAT_00fb4d18 + param_1) = 0;
  *(undefined4 *)(&DAT_00fb4d1c + param_1) = 0;
  puVar5 = (undefined4 *)(&DAT_00f95514 + param_1);
  local_13c = (int *)0x30;
  do {
    iVar4 = 0x30;
    do {
      puVar5[-0x900] = 0;
      *puVar5 = 0;
      FUN_0041ecb0();
      puVar5 = puVar5 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    local_13c = (int *)((int)local_13c + -1);
  } while (local_13c != (int *)0x0);
  if (9 < DAT_00861918) {
    FUN_006256b0((double)(*(float *)(param_1 + 0x9f0) / 20.0));
    uVar2 = FUN_00624870();
    fVar1 = *(float *)(param_1 + 0x9f4);
    *(undefined4 *)(&DAT_00fb4d18 + param_1) = uVar2;
    FUN_006256b0((double)(fVar1 / 20.0));
    uVar2 = FUN_00624870();
    *(undefined4 *)(&DAT_00fb4d1c + param_1) = uVar2;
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
            iVar4 = FUN_0044b400();
            *local_13c = iVar4;
            iVar4 = FUN_00624936(0x378);
            if (iVar4 == 0) {
              this = (void *)0x0;
            }
            else {
              this = (void *)FUN_0041c030();
            }
            iVar4 = local_12c;
            if ((DAT_008b8270 != 0) && (DAT_0086196c == 2)) {
              iVar4 = local_128;
            }
            FUN_00419c10(this,iVar4);
            if (*(int *)((int)this + 0x264) != 0) {
              *(undefined4 *)((int)this + 0x264) = 0;
              *(undefined1 *)((int)this + 0x375) = 0;
            }
            local_124 = (int *)*local_13c;
            iVar4 = local_124[0x42];
            if (iVar4 == 0) {
              uVar3 = 0;
            }
            else {
              uVar3 = local_124[0x44] - iVar4 >> 2;
            }
            puVar5 = (undefined4 *)local_124[0x43];
            local_130 = this;
            if ((uint)((int)puVar5 - iVar4 >> 2) < uVar3) {
              *puVar5 = this;
              local_124[0x43] = (int)(puVar5 + 1);
            }
            else {
              FUN_00438900(puVar5,1,&local_130);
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
          uVar2 = FUN_00623e32();
          *(undefined4 *)(&DAT_00f92868 + param_1) = uVar2;
        }
        FUN_00624870();
        FUN_00624870();
        FUN_0041ed40();
        local_140 = (int *)((int)local_140 + 1);
      } while ((int)local_140 < *(int *)(&DAT_00f92864 + param_1));
    }
    iVar4 = 0;
    if (0 < *(int *)(&DAT_00fb4d1c + param_1)) {
      do {
        iVar6 = 0;
        if (0 < *(int *)(&DAT_00fb4d18 + param_1)) {
          do {
            FUN_0041edc0();
            iVar6 = iVar6 + 1;
          } while (iVar6 < *(int *)(&DAT_00fb4d18 + param_1));
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(&DAT_00fb4d1c + param_1));
    }
  }
  return;
}


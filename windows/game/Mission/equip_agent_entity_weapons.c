// Mission::equip_agent_entity_weapons(rglStrategic_entity*, int, int, rglMeta_mesh**, unsigned int&, Item const*, int)  Windows 0x4f2fa0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004f2fa0(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5,
                 int *param_6,int param_7)

{
  void *this;
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int local_ec;
  char local_e5;
  int local_e4;
  int *local_e0;
  int local_dc;
  int local_d8;
  undefined4 local_d4;
  undefined4 local_d0 [12];
  undefined4 local_a0;
  undefined4 local_98;
  undefined1 local_90 [12];
  int local_84;
  
  if (param_2 == 0) {
    local_e4 = 9;
    local_e0 = param_6;
    piVar5 = (int *)(param_4 + 0x24);
    do {
      iVar4 = local_e4;
      local_dc = *local_e0;
      iVar3 = local_e0[1];
      local_d8 = iVar3;
      if (local_dc < 0) {
        FUN_00452e60(&DAT_00811800);
        local_ec = iVar4;
        FUN_0050ba50(&local_ec,local_90,param_1,param_4);
        FUN_00452ed0();
        FUN_00452e60(&DAT_00811800);
        local_ec = iVar4 + 4;
        FUN_0050ba50(&local_ec,local_90,param_1,param_4);
        FUN_00452ed0();
        FUN_00452e60(&DAT_00811800);
        local_ec = iVar4 + 8;
        FUN_0050ba50(&local_ec,local_90,param_1,param_4);
        FUN_00452ed0();
        local_e4 = iVar4;
      }
      else {
        this = (void *)(local_dc * 0xc38 + DAT_008b8554);
        if (*piVar5 != 0) {
          uVar1 = FUN_004e2230(local_90);
          local_e5 = FUN_00453140(uVar1);
          FUN_00452ed0();
          if (local_e5 != '\0') goto LAB_004f3430;
          local_ec = *piVar5;
          if ((local_ec != 0) && (FUN_004c2fb0(local_ec), local_ec != 0)) {
            FUN_0043ea00();
            FUN_00624159(local_ec);
          }
          local_ec = piVar5[4];
          if ((local_ec != 0) && (FUN_004c2fb0(local_ec), local_ec != 0)) {
            FUN_0043ea00();
            FUN_00624159(local_ec);
          }
          local_ec = piVar5[8];
          if ((local_ec != 0) && (FUN_004c2fb0(local_ec), local_ec != 0)) {
            FUN_0043ea00();
            FUN_00624159(local_ec);
          }
          *piVar5 = 0;
          piVar5[4] = 0;
          piVar5[8] = 0;
        }
        uVar2 = *(uint *)((int)this + 0xbd0) & 0xff;
        if (((((uVar2 == 2) || (uVar2 == 3)) || (uVar2 == 4)) ||
            (((uVar2 == 8 || (uVar2 == 9)) ||
             ((uVar2 == 10 || ((uVar2 == 0x10 || (uVar2 == 0x11)))))))) || (uVar2 == 7)) {
          uVar1 = 0;
          FUN_004e1020(iVar3 >> 0x18);
          iVar3 = FUN_004d93f0(uVar1);
          *piVar5 = iVar3;
          local_ec = 0x13;
          FUN_004c50a0(&local_ec,iVar3);
          *(undefined4 *)(*piVar5 + 0xe0) = 0;
          if (0 < *(int *)((int)this + 0xc2c)) {
            *(int *)(DAT_008b82a0 + 0x19520) = param_7;
            *(int *)(DAT_008b82a0 + 0x19524) = param_3;
            *(int *)(DAT_008b82a0 + 0x19530) = local_e4 + -9;
            *(int *)(DAT_008b82a0 + 0x19528) = *piVar5;
            *(undefined4 *)(DAT_008b82a0 + 0x1952c) = 0;
            _DAT_00dd1084 = param_7 >> 0x1f;
            DAT_00dd1080 = param_7;
            _DAT_00dd108c = param_3 >> 0x1f;
            _DAT_00dd1088 = param_3;
            FUN_0051c2e0(0xffffffce);
          }
        }
        else if ((uVar2 == 5) || (uVar2 == 6)) {
          uVar1 = 0;
          FUN_004e1020(iVar3 >> 0x18);
          iVar3 = FUN_004d93f0(uVar1);
          *piVar5 = iVar3;
          if (*(char *)((int)this + 0xbd0) == '\x06') {
            FUN_004146c0(local_d0);
            local_a0 = 0xbc23d70a;
            local_98 = 0xbcf5c28f;
            local_ec = -0x4036f025;
            FUN_00423dd0(&local_ec);
            FUN_00506660(local_d0);
          }
          local_ec = 0x13;
          FUN_004c50a0(&local_ec,*piVar5);
          *(undefined4 *)(*piVar5 + 0xe0) = 0;
        }
        if ((((*(uint *)((int)this + 0xbd8) & 0xf0000000) != 0 ||
              (*(uint *)((int)this + 0xbdc) & 7) != 0) &&
            (uVar2 = *(uint *)((int)this + 0xbd0) & 0xff, uVar2 != 7)) && (uVar2 != 9)) {
          FUN_004fd230(local_90,&DAT_00811380);
          if (1 < local_84) {
            uVar1 = 0;
            FUN_004e2280(&DAT_00811380);
            iVar3 = FUN_004d93f0(uVar1);
            FUN_004a03c0(this,local_d0,&local_d4,&local_ec);
            puVar6 = local_d0;
            puVar7 = (undefined4 *)(iVar3 + 0xa0);
            for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
              *puVar7 = *puVar6;
              puVar6 = puVar6 + 1;
              puVar7 = puVar7 + 1;
            }
            piVar5[8] = iVar3;
            FUN_004c50a0(&local_d4,iVar3);
          }
          FUN_00452ed0();
        }
      }
LAB_004f3430:
      local_e0 = local_e0 + 2;
      iVar3 = local_e4 + -8;
      piVar5 = piVar5 + 1;
      local_e4 = local_e4 + 1;
    } while (iVar3 < 4);
  }
  return;
}


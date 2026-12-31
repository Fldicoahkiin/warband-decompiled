// Game::add_map_event_to_scene(int)  Windows 0x558170

void __thiscall FUN_00558170(int param_1,uint param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  char *pcVar11;
  undefined4 local_ec;
  int local_e8;
  undefined4 uStack_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined1 auStack_d0 [144];
  undefined1 local_40 [64];
  
  iVar7 = (param_2 & 0xf) * 0x118 + *(int *)(*(int *)(param_1 + 2000) + (param_2 >> 4) * 4);
  local_e8 = param_1;
  iVar2 = FUN_0044b400(9);
  *(int *)(iVar7 + 0xd0) = iVar2;
  iVar3 = FUN_00624936(0x68);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    local_ec = 0x3e99999a;
    local_e0 = 0;
    local_dc = 0;
    local_d8 = 0;
    uVar4 = FUN_0049f860(0,0,0,local_d4,&local_ec);
  }
  *(undefined4 *)(iVar2 + 0x98) = uVar4;
  puVar5 = (undefined4 *)FUN_004146c0(local_40);
  puVar8 = (undefined4 *)(iVar2 + 0x58);
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar8 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar8 = puVar8 + 1;
  }
  FUN_0055aa70();
  iVar3 = local_e8;
  if (*(int *)(iVar7 + 0x10) == 1) {
    uVar6 = *(uint *)(iVar7 + 0xd4);
    if (*(uint *)(local_e8 + 0x140c4) <= uVar6) {
      FUN_00455da0("Hash vector failed at index %d",uVar6);
    }
    uVar6 = FUN_004a1f70(uVar6);
    *(undefined4 *)
     (*(int *)(*(int *)(iVar3 + 0x140b8) + ((int)uVar6 >> 4) * 4) + 0x2d0 + (uVar6 & 0xf) * 0x5d28)
         = 7;
    uVar6 = *(uint *)(iVar7 + 0xd8);
    if (*(uint *)(iVar3 + 0x140c4) <= uVar6) {
      FUN_00455da0("Hash vector failed at index %d",uVar6);
    }
    uVar6 = FUN_004a1f70(uVar6);
    *(undefined4 *)
     (*(int *)(*(int *)(iVar3 + 0x140b8) + ((int)uVar6 >> 4) * 4) + 0x2d0 + (uVar6 & 0xf) * 0x5d28)
         = 7;
    uVar6 = *(uint *)(iVar7 + 0xd4);
    if (*(uint *)(iVar3 + 0x140c4) <= uVar6) {
      FUN_00455da0("Hash vector failed at index %d",uVar6);
    }
    uVar6 = FUN_004a1f70(uVar6);
    *(uint *)(*(int *)(*(int *)(iVar3 + 0x140b8) + ((int)uVar6 >> 4) * 4) + 0x20c +
             (uVar6 & 0xf) * 0x5d28) = param_2;
    uVar6 = *(uint *)(iVar7 + 0xd8);
    if (*(uint *)(iVar3 + 0x140c4) <= uVar6) {
      FUN_00455da0("Hash vector failed at index %d",uVar6);
    }
    uVar6 = FUN_004a1f70(uVar6);
    *(uint *)(*(int *)(*(int *)(iVar3 + 0x140b8) + ((int)uVar6 >> 4) * 4) + 0x20c +
             (uVar6 & 0xf) * 0x5d28) = param_2;
    if (*(int *)(iVar7 + 0x10) == 1) {
      FUN_00452e60("battle_icon");
      FUN_0043d1e0(auStack_d0);
      uVar4 = FUN_0041c2b0();
      FUN_0050d4b0(uVar4);
      FUN_00452ed0();
      local_ec = 0x3fc90fdb;
      FUN_00423f10(&local_ec);
      local_ec = FUN_00552c90(iVar2);
      iVar3 = local_e8;
      uVar6 = *(uint *)(iVar7 + 0xd8);
      if (*(uint *)(local_e8 + 0x140c4) <= uVar6) {
        FUN_00455da0("Hash vector failed at index %d",uVar6);
      }
      uVar6 = FUN_004a1f70(uVar6);
      uStack_e4 = 0x3f800000;
      if ((*(uint *)(*(int *)(*(int *)(iVar3 + 0x140b8) + ((int)uVar6 >> 4) * 4) + 0x238 +
                    (uVar6 & 0xf) * 0x5d28) & 0x400) == 0) {
        pcVar11 = "ui_battle";
      }
      else {
        pcVar11 = "ui_siege";
      }
      FUN_00452e60(pcVar11);
      puVar5 = &uStack_e4;
      uVar10 = 1;
      uVar9 = 1;
      uVar4 = FUN_0045b0b0(auStack_d0);
      FUN_00558080(local_ec,uVar4,uVar9,uVar10,puVar5);
      FUN_00452ed0();
      uVar4 = *(undefined4 *)(iVar7 + 0xa8);
      fVar1 = *(float *)(iVar7 + 0xbc);
      *(undefined4 *)(iVar2 + 0x88) = *(undefined4 *)(iVar7 + 0xa4);
      *(undefined4 *)(iVar2 + 0x8c) = uVar4;
      *(float *)(iVar2 + 0x90) = fVar1 + 0.4;
      *(undefined4 *)(iVar2 + 0x94) = local_d4;
      *(uint *)(iVar2 + 0xc) = param_2;
      goto LAB_005584d5;
    }
  }
  *(uint *)(iVar2 + 0xc) = param_2;
LAB_005584d5:
  *(undefined4 *)(iVar2 + 0x164) = 3;
  return;
}


// Game::add_map_event_to_scene(int)  Windows 0x558170

void __thiscall FUN_00558170(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  float fVar1;
  void *this;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  char *pcVar10;
  undefined4 local_ec;
  int local_e8;
  float fStack_e4;
  int local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [136];
  undefined4 local_40 [16];
  
  iVar6 = (param_2 & 0xf) * 0x118 + *(int *)(*(int *)(param_1 + 2000) + (param_2 >> 4) * 4);
  local_e8 = param_1;
  this = (void *)FUN_0044b400(9);
  *(void **)(iVar6 + 0xd0) = this;
  iVar2 = FUN_00624936(0x68);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    local_ec = 0x3e99999a;
    local_e0 = 0;
    local_dc = 0;
    local_d8 = 0;
    uVar3 = FUN_0049f860(0,0,0,local_d4,&local_ec);
  }
  *(undefined4 *)((int)this + 0x98) = uVar3;
  puVar4 = (undefined4 *)FUN_004146c0(local_40);
  puVar7 = (undefined4 *)((int)this + 0x58);
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar7 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar7 = puVar7 + 1;
  }
  FUN_0055aa70();
  iVar2 = local_e8;
  if (*(int *)(iVar6 + 0x10) == 1) {
    uVar5 = *(uint *)(iVar6 + 0xd4);
    if (*(uint *)(local_e8 + 0x140c4) <= uVar5) {
      FUN_00455da0("Hash vector failed at index %d",(char)uVar5);
    }
    uVar5 = FUN_004a1f70(uVar5);
    *(undefined4 *)
     (*(int *)(*(int *)(iVar2 + 0x140b8) + ((int)uVar5 >> 4) * 4) + 0x2d0 + (uVar5 & 0xf) * 0x5d28)
         = 7;
    uVar5 = *(uint *)(iVar6 + 0xd8);
    if (*(uint *)(iVar2 + 0x140c4) <= uVar5) {
      FUN_00455da0("Hash vector failed at index %d",(char)uVar5);
    }
    uVar5 = FUN_004a1f70(uVar5);
    *(undefined4 *)
     (*(int *)(*(int *)(iVar2 + 0x140b8) + ((int)uVar5 >> 4) * 4) + 0x2d0 + (uVar5 & 0xf) * 0x5d28)
         = 7;
    uVar5 = *(uint *)(iVar6 + 0xd4);
    if (*(uint *)(iVar2 + 0x140c4) <= uVar5) {
      FUN_00455da0("Hash vector failed at index %d",(char)uVar5);
    }
    uVar5 = FUN_004a1f70(uVar5);
    *(undefined4 *)
     (*(int *)(*(int *)(iVar2 + 0x140b8) + ((int)uVar5 >> 4) * 4) + 0x20c + (uVar5 & 0xf) * 0x5d28)
         = param_4;
    uVar5 = *(uint *)(iVar6 + 0xd8);
    if (*(uint *)(iVar2 + 0x140c4) <= uVar5) {
      FUN_00455da0("Hash vector failed at index %d",(char)uVar5);
    }
    uVar5 = FUN_004a1f70(uVar5);
    *(undefined4 *)
     (*(int *)(*(int *)(iVar2 + 0x140b8) + ((int)uVar5 >> 4) * 4) + 0x20c + (uVar5 & 0xf) * 0x5d28)
         = param_4;
    if (*(int *)(iVar6 + 0x10) == 1) {
      FUN_00452e60("battle_icon");
      FUN_0043d1e0(auStack_c8);
      uVar3 = FUN_0041c2b0();
      FUN_0050d4b0(this,uVar3);
      FUN_00452ed0();
      fStack_e4 = 1.5707964;
      FUN_00423f10((void *)(**(int **)((int)this + 0x108) + 0x218),&fStack_e4);
      fStack_e4 = (float)FUN_00552c90(this);
      iVar2 = local_e0;
      uVar5 = *(uint *)(iVar6 + 0xd8);
      if (*(uint *)(local_e0 + 0x140c4) <= uVar5) {
        FUN_00455da0("Hash vector failed at index %d",(char)uVar5);
      }
      uVar5 = FUN_004a1f70(uVar5);
      local_dc = 0x3f800000;
      if ((*(uint *)(*(int *)(*(int *)(iVar2 + 0x140b8) + ((int)uVar5 >> 4) * 4) + 0x238 +
                    (uVar5 & 0xf) * 0x5d28) & 0x400) == 0) {
        pcVar10 = "ui_battle";
      }
      else {
        pcVar10 = "ui_siege";
      }
      FUN_00452e60(pcVar10);
      puVar4 = &local_dc;
      uVar9 = 1;
      uVar8 = 1;
      uVar3 = FUN_0045b0b0(auStack_c8);
      FUN_00558080(fStack_e4,uVar3,uVar8,uVar9,puVar4);
      FUN_00452ed0();
      uVar3 = *(undefined4 *)(iVar6 + 0xa8);
      fVar1 = *(float *)(iVar6 + 0xbc);
      *(undefined4 *)((int)this + 0x88) = *(undefined4 *)(iVar6 + 0xa4);
      *(undefined4 *)((int)this + 0x8c) = uVar3;
      *(float *)((int)this + 0x90) = fVar1 + 0.4;
      *(undefined4 *)((int)this + 0x94) = uStack_cc;
      *(undefined4 *)((int)this + 0xc) = param_4;
      goto LAB_005584d5;
    }
  }
  *(undefined4 *)((int)this + 0xc) = param_4;
LAB_005584d5:
  *(undefined4 *)((int)this + 0x164) = 3;
  return;
}


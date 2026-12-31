// Mission::multiplayer_callback_create_mission_object_from_buffer(int, int, int, Network_buffer&, bool const&, bool const&)  Windows 0x4f5bb0

undefined4 __thiscall
FUN_004f5bb0(int param_1,uint param_2,undefined4 param_3,undefined1 param_4,uint param_5,
            char *param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  undefined4 local_854;
  undefined4 local_850;
  undefined4 local_84c;
  undefined4 local_848;
  undefined4 local_844;
  undefined1 local_840 [4];
  undefined1 auStack_83c [4];
  undefined1 auStack_838 [56];
  char local_800 [2048];
  
  uVar3 = FUN_0046e0a0(&DAT_00811430,&DAT_00811434);
  local_844 = uVar3;
  local_84c = FUN_0046e0a0(&DAT_0087c32c,&DAT_00811424);
  local_854 = 0x80000000;
  local_850 = 0x20;
  local_854 = FUN_0046e0a0(&local_850,&local_854);
  local_850 = 0;
  local_848 = 0x20;
  iVar4 = FUN_0046e040(&local_848,&local_850);
  FUN_0046e610(local_840,&DAT_00811458,&DAT_0081145c,&DAT_00811460,&DAT_00811464,&DAT_00811468,
               &DAT_0081146c);
  if (*param_6 != '\0') {
    if ((-1 < (int)param_2) && ((int)param_2 < *(int *)(param_1 + 0xc760))) {
      iVar5 = (param_2 & 0xf) * 0x298;
      iVar2 = (param_2 >> 4) * 4;
      if (*(int *)(*(int *)(*(int *)(param_1 + 0xc778) + iVar2) + 4 + iVar5) != 0) {
        iVar5 = iVar5 + *(int *)(*(int *)(param_1 + 0xc778) + iVar2);
        pcVar8 = local_800;
        FUN_00404380(pcVar8,0x800,
                     "Synchronization with server failed: trying to recreate existing object (id: %d, meta_type: %d, sub_kind_id: %d, variation_id: %d) with meta_type: %d, sub_kind_id: %d, variation_id: %d, do_prune: %d"
                     ,param_2,*(undefined4 *)(iVar5 + 0x1ac),*(undefined4 *)(iVar5 + 0x1b0),
                     *(undefined4 *)(iVar5 + 0x244),uVar3,local_84c,local_854,iVar4);
        FUN_00455da0(local_800,(char)pcVar8);
      }
    }
    uVar6 = FUN_004ce900(auStack_83c,&local_844,&local_84c,auStack_838,&param_6,&param_4);
    iVar5 = (uVar6 & 0xf) * 0x298;
    iVar2 = (uVar6 >> 4) * 4;
    *(bool *)(*(int *)(iVar2 + *(int *)(param_1 + 0xc778)) + 0x268 + iVar5) = iVar4 != 0;
    if (((param_5 == 0xffffffff) &&
        (iVar4 = *(int *)(*(int *)(iVar2 + *(int *)(param_1 + 0xc778)) + 0x254 + iVar5), iVar4 != 0)
        ) && (*(int *)(iVar4 + 0x160) != 0)) {
      *(undefined4 *)(iVar4 + 0x160) = 0;
      return 0;
    }
    if ((-1 < (int)param_5) && ((int)param_5 < *(int *)(param_1 + 0xc760))) {
      iVar7 = (param_5 & 0xf) * 0x298;
      iVar4 = (param_5 >> 4) * 4;
      if ((*(int *)(*(int *)(*(int *)(param_1 + 0xc778) + iVar4) + 4 + iVar7) != 0) &&
         ((iVar1 = *(int *)(*(int *)(iVar4 + *(int *)(param_1 + 0xc778)) + 0x254 + iVar7),
          *(int *)(iVar1 + 0x11c) - *(int *)(iVar1 + 0x118) >> 2 != 0 &&
          ((*(uint *)(**(int **)(iVar1 + 0x118) + 8) & 0x40000) != 0)))) {
        *(undefined4 *)
         (*(int *)(*(int *)(*(int *)(param_1 + 0xc778) + iVar2) + 0x254 + iVar5) + 0x160) =
             *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xc778) + iVar4) + 0x254 + iVar7);
      }
    }
  }
  return 0;
}


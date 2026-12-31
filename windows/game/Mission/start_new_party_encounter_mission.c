// Mission::start_new_party_encounter_mission(int, int, int, int, int*, int, int)  Windows 0x5af450

/* WARNING: Removing unreachable block (ram,0x005af600) */

void __fastcall FUN_005af450(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70 [12];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30 [12];
  
  *(undefined1 *)(param_1 + 0xbd48) = 0;
  FUN_005a9910();
  FUN_005a9870();
  *(undefined4 *)(param_1 + 0xc5c0) =
       *(undefined4 *)(*(int *)(param_1 + 0xb7f8) * 0x1d8 + 0x120 + DAT_008b8594);
  *(undefined1 *)(param_1 + 0xc5ec) = 0;
  *(undefined1 *)(param_1 + 0xc5ed) = 1;
  *(undefined4 *)(DAT_008b82a0 + 0x14370) = 0xffffffff;
  *(undefined4 *)(DAT_008b82a0 + 0x14374) = 0xffffffff;
  *(undefined4 *)(DAT_008b82a0 + 0x14378) = 0;
  *(undefined4 *)(DAT_008b82a0 + 0x1437c) = 0;
  *(undefined1 *)(DAT_008b82a0 + 0x1438c) = 0;
  *(undefined1 *)(DAT_008b82a0 + 0x1438d) = 0;
  *(undefined4 *)(param_1 + 0xc6d0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x94) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x98) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x480) = 0;
  local_84 = 0;
  do {
    iVar2 = local_84;
    FUN_00596180(&local_84);
    local_84 = iVar2 + 1;
  } while (local_84 < 8);
  local_84 = 0;
  do {
    iVar2 = local_84;
    FUN_00477700(&local_84);
    local_84 = iVar2 + 1;
  } while (local_84 < 0xfb);
  local_80 = 0;
  local_7c = 0;
  local_78 = 0;
  puVar1 = (undefined4 *)FUN_00414630(local_30);
  puVar3 = local_70;
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  local_40 = local_80;
  local_38 = local_78;
  local_3c = local_7c;
  local_34 = local_74;
  puVar1 = local_70;
  puVar3 = (undefined4 *)(param_1 + 0xc6d4);
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_004ff000();
  FUN_00450ca0(0);
  iVar2 = *(int *)(param_1 + 0xbdd4);
  if ((*(int *)(param_1 + 0xbdd8) - iVar2 >> 2 != 0) && (iVar2 != *(int *)(param_1 + 0xbdd8))) {
    *(int *)(param_1 + 0xbdd8) = iVar2;
  }
  *(undefined1 *)(param_1 + 0xc718) = 0;
  *(undefined1 *)(param_1 + 0xc719) = 0;
  FUN_00453000(&DAT_007c0dd8);
  *(undefined4 *)(param_1 + 0x56a8c) = 0;
  if ((DAT_00dd8048 == 0) && ((*(uint *)(param_1 + 0xc5c0) & 0x10000) != 0)) {
    FUN_0057b870();
    return;
  }
  return;
}


// Meta_mission::finalize_meta_mission()  Windows 0x592a40

void __fastcall FUN_00592a40(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int local_a0;
  int local_9c [5];
  undefined1 auStack_88 [136];
  
  if (*(char *)(param_1 + 0x40) == '\0') {
    return;
  }
  *(undefined1 *)(param_1 + 0x40) = 0;
  FUN_005913d0(*(undefined4 *)(DAT_008b82a0 + 0x6cc));
  iVar5 = DAT_008b82a0;
  iVar2 = *(int *)(param_1 + 0x138);
  iVar1 = *(int *)(param_1 + iVar2 * 4);
  if (-1 < iVar1) {
    iVar1 = FUN_00548280(iVar1);
    if (iVar1 == 0) goto LAB_00592b54;
    FUN_005913d0(*(undefined4 *)(param_1 + iVar2 * 4));
    iVar2 = FUN_004a6120(*(undefined4 *)(param_1 + *(int *)(param_1 + 0x138) * 4));
    *(undefined1 *)(iVar2 + 0x260) = 1;
    local_9c[0] = 0;
    local_a0 = 0;
    local_9c[1] = 0;
    local_9c[2] = 0;
    FUN_005486a0(*(undefined4 *)(param_1 + *(int *)(param_1 + 0x138) * 4),local_9c,&local_a0,
                 local_9c + 1,local_9c + 2);
    if (local_9c[0] < 1) {
      FUN_004a6120(*(undefined4 *)(param_1 + *(int *)(param_1 + 0x138) * 4));
      FUN_004a6120(*(undefined4 *)(param_1 + *(int *)(param_1 + 0x138) * 4));
    }
  }
  iVar5 = DAT_008b82a0;
LAB_00592b54:
  if (*(char *)(param_1 + 0x2c8) != '\0') {
    iVar1 = param_1 + *(int *)(param_1 + 0x138) * -4;
    iVar2 = *(int *)(iVar1 + 4);
    if ((-1 < iVar2) && (iVar2 = FUN_00548280(iVar2), iVar2 != 0)) {
      FUN_005913d0(*(undefined4 *)(iVar1 + 4));
      iVar2 = FUN_004a6120(*(undefined4 *)(param_1 + *(int *)(param_1 + 0x138) * -4 + 4));
      *(undefined1 *)(iVar2 + 0x260) = 1;
      FUN_005489e0(*(undefined4 *)(param_1 + *(int *)(param_1 + 0x138) * -4 + 4),&local_a0,local_9c,
                   local_9c + 2,local_9c + 1);
      if (local_a0 < 1) {
        FUN_004a6120(*(undefined4 *)(param_1 + *(int *)(param_1 + 0x138) * -4 + 4));
      }
      iVar5 = DAT_008b82a0;
    }
  }
  if ((*(int *)(param_1 + 0x14) == 3) || ((*(byte *)(param_1 + 0x164) & 1) != 0)) {
    FUN_0055ece0();
    iVar5 = DAT_008b82a0;
  }
  uVar3 = *(uint *)(iVar5 + 0x6cc);
  if (*(uint *)(iVar5 + 0x140c4) <= uVar3) {
    FUN_00455da0("Hash vector failed at index %d",(char)uVar3);
  }
  uVar3 = FUN_004a1f70(uVar3);
  *(undefined4 *)
   (*(int *)(*(int *)(iVar5 + 0x140b8) + ((int)uVar3 >> 4) * 4) + 0x20c + (uVar3 & 0xf) * 0x5d28) =
       0xffffffff;
  iVar2 = DAT_008b82a0;
  uVar3 = *(uint *)(DAT_008b82a0 + 0x6cc);
  if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar3) {
    FUN_00455da0("Hash vector failed at index %d",(char)uVar3);
  }
  uVar3 = FUN_004a1f70(uVar3);
  *(undefined4 *)
   (*(int *)(*(int *)(iVar2 + 0x140b8) + ((int)uVar3 >> 4) * 4) + 0x2d0 + (uVar3 & 0xf) * 0x5d28) =
       0;
  iVar2 = FUN_00588da0();
  if (*(int *)(param_1 + 0x168) < iVar2) {
    FUN_00452e60("ui_some_soldiers_are_ready_to_upgrade");
    uVar6 = 0xffbbffbb;
    uVar4 = FUN_0045b0b0(auStack_88);
    FUN_004591a0(uVar4,uVar6);
    FUN_00452ed0();
  }
  iVar2 = DAT_008b82a0;
  uVar3 = *(uint *)(DAT_008b82a0 + 0x6cc);
  if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar3) {
    FUN_00455da0("Hash vector failed at index %d",(char)uVar3);
  }
  uVar3 = FUN_004a1f70(uVar3);
  *(undefined1 *)
   (*(int *)(*(int *)(iVar2 + 0x140b8) + ((int)uVar3 >> 4) * 4) + 0x260 + (uVar3 & 0xf) * 0x5d28) =
       1;
  return;
}


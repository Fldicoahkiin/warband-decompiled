// hkLs_doSimpleCollisionResponse(hkpWorld*, hkpToiEvent const&, float, hkArray<hkpEntity*, hkContainerHeapAllocator>&)  macOS 0x1007ca4e0

void FUN_1007ca4e0(undefined4 param_1,undefined8 param_2,long param_3,long *param_4)

{
  long lVar1;
  long lVar2;
  ushort uVar3;
  long lVar4;
  long lVar5;
  undefined1 local_88 [4];
  float local_84;
  float local_80;
  int local_78;
  float local_74;
  int local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  char local_60;
  undefined2 local_58;
  undefined2 local_56;
  long local_50;
  long local_48;
  long local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  lVar1 = *(long *)(param_3 + 0x10);
  lVar2 = *(long *)(param_3 + 0x18);
  local_6c = *(undefined4 *)(param_3 + 4);
  local_68 = 0x3dcccccd;
  local_64 = param_1;
  uVar3 = FUN_1007f1350(*(undefined1 *)(param_3 + 0x38));
  local_78 = 0;
  if (uVar3 != 0) {
    local_78 = (uint)uVar3 * 0x1000 + 0x3b800000;
  }
  local_74 = (float)*(byte *)(param_3 + 0x39) * 0.0078125;
  if (*(char *)(param_3 + 0x3a) == '\0') {
    local_70 = 0x7f7fffee;
  }
  else {
    uVar3 = FUN_1007f1350(*(char *)(param_3 + 0x3a));
    local_70 = 0;
    if (uVar3 != 0) {
      local_70 = (uint)uVar3 * 0x1000 + 0x3b800000;
    }
  }
  FUN_1007e0f30(param_3 + 0x60,&local_78,lVar1 + 0x150,lVar2 + 0x150,*(undefined8 *)(param_3 + 0x20)
                ,local_88);
  if (local_60 != '\0') {
    local_50 = *(long *)(param_3 + 0x20) + 0x70;
    local_58 = 2;
    local_56 = 1;
    local_48 = param_3 + 0x28;
    local_40 = param_3 + 0x60;
    FUN_1007d0c80(param_2,&local_58,1);
    goto LAB_1007ca707;
  }
  if (0.0 <= local_84) {
LAB_1007ca67c:
    if ((local_84 < 0.0) || (0.0 <= local_80)) {
      if (((*(byte *)(lVar1 + 0x15c) & 0xfe) == 4) ||
         (((*(byte *)(lVar2 + 0x15c) & 0xfe) != 4 && (local_80 < local_84)))) goto LAB_1007ca6cc;
      lVar4 = *param_4;
      lVar5 = (long)(int)param_4[1];
    }
    else {
      lVar4 = *param_4;
      lVar5 = (long)(int)param_4[1];
      if ((*(byte *)(lVar2 + 0x15c) & 0xfe) != 4) {
LAB_1007ca6fa:
        *(long *)(lVar4 + lVar5 * 8) = lVar2;
        goto LAB_1007ca704;
      }
    }
LAB_1007ca700:
    *(long *)(lVar4 + lVar5 * 8) = lVar1;
  }
  else {
    if (0.0 <= local_80) {
      if (local_80 < 0.0) goto LAB_1007ca67c;
      lVar4 = *param_4;
      lVar5 = (long)(int)param_4[1];
      if ((*(byte *)(lVar1 + 0x15c) & 0xfe) == 4) goto LAB_1007ca6fa;
      goto LAB_1007ca700;
    }
    if ((*(byte *)(lVar1 + 0x15c) & 0xfe) != 4) {
      *(long *)(*param_4 + (long)(int)param_4[1] * 8) = lVar1;
      *(int *)(param_4 + 1) = (int)param_4[1] + 1;
    }
    if ((*(byte *)(lVar2 + 0x15c) & 0xfe) == 4) goto LAB_1007ca707;
LAB_1007ca6cc:
    *(long *)(*param_4 + (long)(int)param_4[1] * 8) = lVar2;
  }
LAB_1007ca704:
  *(int *)(param_4 + 1) = (int)param_4[1] + 1;
LAB_1007ca707:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


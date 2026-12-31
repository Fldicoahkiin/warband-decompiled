// hkStringBuf::printf(char const*, ...)  macOS 0x10080f610

void FUN_10080f610(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  long *param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                  undefined8 param_13,undefined8 param_14,undefined1 param_15)

{
  int iVar1;
  char in_AL;
  int iVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined1 local_108 [16];
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_c8;
  undefined8 local_b8;
  undefined8 local_a8;
  undefined8 local_98;
  undefined8 local_88;
  undefined8 local_78;
  undefined8 local_68;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 *local_50;
  undefined1 *local_48;
  long local_38;
  
  if (in_AL != '\0') {
    local_d8 = param_1;
    local_c8 = param_2;
    local_b8 = param_3;
    local_a8 = param_4;
    local_98 = param_5;
    local_88 = param_6;
    local_78 = param_7;
    local_68 = param_8;
  }
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_f8 = param_11;
  local_f0 = param_12;
  local_e8 = param_13;
  local_e0 = param_14;
  while( true ) {
    local_48 = local_108;
    local_54 = 0x30;
    local_58 = 0x10;
    uVar5 = *(uint *)((long)param_9 + 0xc) & 0x3fffffff;
    local_50 = &param_15;
    iVar2 = FUN_10080c240(*param_9,uVar5,param_10,&local_58);
    if ((-1 < iVar2) && (iVar2 < (int)uVar5)) break;
    if (iVar2 < 0) {
      uVar4 = 0xff;
      if (0xff < uVar5 * 2) {
        uVar4 = uVar5 * 2;
      }
      iVar2 = uVar4 + 1;
      uVar5 = *(uint *)((long)param_9 + 0xc) & 0x3fffffff;
      if ((int)uVar5 < iVar2) {
        iVar6 = uVar5 * 2;
        if (iVar6 < iVar2) {
          iVar6 = iVar2;
        }
        FUN_1007fb270(&DAT_103b87f50,param_9,iVar6,1);
      }
      *(int *)(param_9 + 1) = iVar2;
      uVar3 = (ulong)uVar4;
    }
    else {
      iVar6 = iVar2 + 1;
      uVar5 = *(uint *)((long)param_9 + 0xc) & 0x3fffffff;
      if ((int)uVar5 < iVar6) {
        iVar1 = uVar5 * 2;
        if (iVar1 < iVar6) {
          iVar1 = iVar6;
        }
        FUN_1007fb270(&DAT_103b87f50,param_9,iVar1,1);
      }
      *(int *)(param_9 + 1) = iVar6;
      uVar3 = (ulong)iVar2;
    }
    *(undefined1 *)(*param_9 + uVar3) = 0;
  }
  iVar6 = iVar2 + 1;
  uVar5 = *(uint *)((long)param_9 + 0xc) & 0x3fffffff;
  if ((int)uVar5 < iVar6) {
    iVar1 = uVar5 * 2;
    if (iVar1 < iVar6) {
      iVar1 = iVar6;
    }
    FUN_1007fb270(&DAT_103b87f50,param_9,iVar1,1);
  }
  *(int *)(param_9 + 1) = iVar6;
  *(undefined1 *)(*param_9 + (long)iVar2) = 0;
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


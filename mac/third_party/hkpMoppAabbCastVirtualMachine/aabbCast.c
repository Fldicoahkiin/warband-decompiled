// hkpMoppAabbCastVirtualMachine::aabbCast(hkpMoppAabbCastVirtualMachine::hkpAabbCastInput const&, hkpCdPointCollector&, hkpCdPointCollector*)  macOS 0x100799bf0

void FUN_100799bf0(long param_1,float *param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  char *pcVar2;
  undefined *puVar3;
  undefined4 uVar4;
  float local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  float local_50;
  undefined4 local_4c;
  undefined4 local_48;
  long local_30;
  
  puVar3 = PTR____stack_chk_guard_100c10798;
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  if (DAT_10144fee8 == '\0') {
    FUN_1007491a0();
    FUN_100748da0(&DAT_10144fee8);
    if (DAT_10144fee8 == '\0') goto LAB_100799dda;
  }
  *(float **)(param_1 + 0x40) = param_2;
  lVar1 = *(long *)(**(long **)(param_2 + 0x10) + 0x20);
  *(long *)(param_1 + 0x18) = lVar1;
  *(undefined8 *)(param_1 + 0x30) = param_3;
  *(undefined8 *)(param_1 + 0x38) = param_4;
  *(uint *)(param_1 + 0x24) = (uint)*(byte *)(**(long **)(param_2 + 0xe) + 0xc);
  *(undefined4 *)(param_1 + 0x28) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x2c) = 0x3f800000;
  pcVar2 = *(char **)(lVar1 + 0x20);
  local_78 = 0;
  uStack_70 = 0;
  *(float *)(param_1 + 0x20) = 1.0 / *(float *)(lVar1 + 0x1c);
  local_50 = *(float *)(lVar1 + 0x1c) * 1.5258789e-05;
  local_68 = param_2[8] * local_50;
  local_64 = param_2[9] * local_50;
  local_60 = param_2[10] * local_50;
  local_5c = param_2[0xb] * local_50;
  local_58 = (local_64 + local_68 + local_60) * 3.0;
  local_98 = (*param_2 - *(float *)(lVar1 + 0x10)) * local_50;
  fStack_94 = (param_2[1] - *(float *)(lVar1 + 0x14)) * local_50;
  fStack_90 = (param_2[2] - *(float *)(lVar1 + 0x18)) * local_50;
  fStack_8c = (param_2[3] - *(float *)(lVar1 + 0x1c)) * local_50;
  local_88 = local_50 * (param_2[4] - *(float *)(lVar1 + 0x10));
  fStack_84 = local_50 * (param_2[5] - *(float *)(lVar1 + 0x14));
  fStack_80 = local_50 * (param_2[6] - *(float *)(lVar1 + 0x18));
  fStack_7c = local_50 * (param_2[7] - *(float *)(lVar1 + 0x1c));
  local_4c = 0;
  local_54 = 0;
  local_48 = 0;
  uVar4 = 0xffffffff;
  if (*pcVar2 != '\r') {
    uVar4 = 0;
  }
  *(undefined4 *)(param_1 + 0x48) = uVar4;
  FUN_100798950(param_1,&local_78,pcVar2,&local_98,0);
LAB_100799dda:
  if (*(long *)puVar3 != local_30) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


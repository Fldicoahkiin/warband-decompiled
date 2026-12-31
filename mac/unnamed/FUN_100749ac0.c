// FUN_100749ac0  macOS 0x100749ac0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100749ac0(long param_1,float *param_2,float *param_3,undefined8 param_4)

{
  undefined *puVar1;
  undefined8 local_b8;
  undefined8 uStack_b0;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  hkpBvCompressedMeshShapeTree *local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined8 local_28;
  long local_10;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_10 = *(long *)PTR____stack_chk_guard_100c10798;
  local_78 = (hkpBvCompressedMeshShapeTree *)(param_1 + 0x60);
  local_88 = 0;
  uStack_80 = 0;
  local_98 = 0;
  uStack_90 = 0;
  local_40 = 0;
  local_48 = 0;
  local_50 = 0;
  local_58 = 0;
  local_60 = 0;
  local_68 = 0;
  local_70 = 0;
  local_3c = 0xffffffff;
  local_38 = 0xffffffff;
  local_b8 = *(undefined8 *)(param_1 + 0x70);
  uStack_b0 = *(undefined8 *)(param_1 + 0x78);
  _local_a8 = CONCAT44((*(float *)(param_1 + 0x84) - *(float *)(param_1 + 0x74)) *
                       fRam00000001012bd254,
                       (*(float *)(param_1 + 0x80) - *(float *)(param_1 + 0x70)) * _DAT_1012bd250);
  _fStack_a0 = CONCAT44((*(float *)(param_1 + 0x8c) - *(float *)(param_1 + 0x7c)) *
                        fRam00000001012bd25c,
                        (*(float *)(param_1 + 0x88) - *(float *)(param_1 + 0x78)) *
                        fRam00000001012bd258);
  local_28 = param_4;
  FUN_10074b480(1.0,local_78,param_2,param_3,&local_b8);
  if (*(long *)puVar1 != local_10) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


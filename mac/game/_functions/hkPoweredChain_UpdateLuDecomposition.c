// _hkPoweredChain_UpdateLuDecomposition  macOS 0x100830ee0

void FUN_100830ee0(int param_1,int param_2,long param_3,long param_4)

{
  undefined8 *puVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  undefined8 *local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  uVar3 = param_1 - 1;
  uVar4 = 0;
  if (-1 < (int)uVar3) {
    uVar4 = uVar3;
  }
  if (uVar4 == 0) {
    local_48 = 0;
    uStack_40 = 0;
    local_58 = 0;
    uStack_50 = 0;
    local_68 = 0;
    uStack_60 = 0;
    local_78 = 0;
    uStack_70 = 0;
    local_88 = 0;
    uStack_80 = 0;
    local_98 = 0;
    uStack_90 = 0;
    local_a8 = 0;
    uStack_a0 = 0;
    local_b8 = 0;
    uStack_b0 = 0;
    local_c8 = 0;
    uStack_c0 = 0;
    local_d8 = 0;
    uStack_d0 = 0;
    local_e8 = 0;
    uStack_e0 = 0;
    local_f8 = 0;
    uStack_f0 = 0;
    local_100 = &local_f8;
  }
  else {
    lVar2 = (long)(int)(uVar4 - 1) * 0x3c0;
    puVar1 = (undefined8 *)(param_4 + 0x300 + lVar2);
    local_f8 = *puVar1;
    uStack_f0 = puVar1[1];
    puVar1 = (undefined8 *)(param_4 + 0x310 + lVar2);
    local_e8 = *puVar1;
    uStack_e0 = puVar1[1];
    puVar1 = (undefined8 *)(param_4 + 800 + lVar2);
    local_d8 = *puVar1;
    uStack_d0 = puVar1[1];
    puVar1 = (undefined8 *)(param_4 + 0x330 + lVar2);
    local_c8 = *puVar1;
    uStack_c0 = puVar1[1];
    puVar1 = (undefined8 *)(param_4 + 0x340 + lVar2);
    local_b8 = *puVar1;
    uStack_b0 = puVar1[1];
    puVar1 = (undefined8 *)(param_4 + 0x350 + lVar2);
    local_a8 = *puVar1;
    uStack_a0 = puVar1[1];
    puVar1 = (undefined8 *)(param_4 + 0x360 + lVar2);
    local_98 = *puVar1;
    uStack_90 = puVar1[1];
    puVar1 = (undefined8 *)(param_4 + 0x370 + lVar2);
    local_88 = *puVar1;
    uStack_80 = puVar1[1];
    puVar1 = (undefined8 *)(param_4 + 0x380 + lVar2);
    local_78 = *puVar1;
    uStack_70 = puVar1[1];
    puVar1 = (undefined8 *)(param_4 + 0x390 + lVar2);
    local_68 = *puVar1;
    uStack_60 = puVar1[1];
    puVar1 = (undefined8 *)(param_4 + 0x3a0 + lVar2);
    local_58 = *puVar1;
    uStack_50 = puVar1[1];
    puVar1 = (undefined8 *)(param_4 + 0x3b0 + lVar2);
    local_48 = *puVar1;
    uStack_40 = puVar1[1];
    local_100 = (undefined8 *)(param_4 + 0x180 + lVar2);
  }
  if ((int)uVar4 < param_2) {
    uVar5 = 0;
    if (0 < (int)uVar3) {
      uVar5 = (ulong)uVar3;
    }
    param_3 = param_3 + uVar5 * 0x40;
    param_4 = param_4 + uVar5 * 0x3c0;
    do {
      FUN_100830ac0(param_2 + -1 != (int)uVar5,param_4,param_3,&local_f8,&local_100);
      param_3 = param_3 + 0x40;
      param_4 = param_4 + 0x3c0;
      uVar4 = (int)uVar5 + 1;
      uVar5 = (ulong)uVar4;
    } while ((int)uVar4 < param_2);
  }
  return;
}


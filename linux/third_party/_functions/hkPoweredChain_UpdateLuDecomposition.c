// _hkPoweredChain_UpdateLuDecomposition  Linux 0x140e5a0

void hkPoweredChain_UpdateLuDecomposition(int param_1,int param_2,long param_3,long param_4)

{
  long lVar1;
  long lVar2;
  bool bVar3;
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
  
  param_1 = param_1 + -1;
  if ((param_1 < 0) || (param_1 == 0)) {
    local_100 = &local_f8;
    param_1 = 0;
    local_f8 = 0;
    uStack_f0 = 0;
    local_e8 = 0;
    uStack_e0 = 0;
    local_d8 = 0;
    uStack_d0 = 0;
    local_c8 = 0;
    uStack_c0 = 0;
    local_b8 = 0;
    uStack_b0 = 0;
    local_a8 = 0;
    uStack_a0 = 0;
    local_98 = 0;
    uStack_90 = 0;
    local_88 = 0;
    uStack_80 = 0;
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
  }
  else {
    lVar1 = ((long)param_1 + -1) * 0x3c0 + param_4;
    local_f8 = *(undefined8 *)(lVar1 + 0x300);
    uStack_f0 = *(undefined8 *)(lVar1 + 0x308);
    local_e8 = *(undefined8 *)(lVar1 + 0x310);
    uStack_e0 = *(undefined8 *)(lVar1 + 0x318);
    local_d8 = *(undefined8 *)(lVar1 + 800);
    uStack_d0 = *(undefined8 *)(lVar1 + 0x328);
    local_c8 = *(undefined8 *)(lVar1 + 0x330);
    uStack_c0 = *(undefined8 *)(lVar1 + 0x338);
    local_b8 = *(undefined8 *)(lVar1 + 0x340);
    uStack_b0 = *(undefined8 *)(lVar1 + 0x348);
    local_a8 = *(undefined8 *)(lVar1 + 0x350);
    uStack_a0 = *(undefined8 *)(lVar1 + 0x358);
    local_98 = *(undefined8 *)(lVar1 + 0x360);
    uStack_90 = *(undefined8 *)(lVar1 + 0x368);
    local_88 = *(undefined8 *)(lVar1 + 0x370);
    uStack_80 = *(undefined8 *)(lVar1 + 0x378);
    local_78 = *(undefined8 *)(lVar1 + 0x380);
    uStack_70 = *(undefined8 *)(lVar1 + 0x388);
    local_68 = *(undefined8 *)(lVar1 + 0x390);
    uStack_60 = *(undefined8 *)(lVar1 + 0x398);
    local_58 = *(undefined8 *)(lVar1 + 0x3a0);
    uStack_50 = *(undefined8 *)(lVar1 + 0x3a8);
    local_48 = *(undefined8 *)(lVar1 + 0x3b0);
    uStack_40 = *(undefined8 *)(lVar1 + 0x3b8);
    local_100 = (undefined8 *)(lVar1 + 0x180);
  }
  if (param_1 < param_2) {
    lVar1 = param_3 + (long)param_1 * 0x40;
    lVar2 = (long)param_1 * 0x3c0 + param_4;
    do {
      bVar3 = param_1 != param_2 + -1;
      param_1 = param_1 + 1;
      hkPoweredChain_ComputeConstraintMatrixLuDecomposition_ForOneRow
                (bVar3,lVar2,lVar1,&local_f8,&local_100);
      lVar1 = lVar1 + 0x40;
      lVar2 = lVar2 + 0x3c0;
    } while (param_1 != param_2);
  }
  return;
}


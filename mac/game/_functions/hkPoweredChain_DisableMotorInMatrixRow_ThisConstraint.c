// _hkPoweredChain_DisableMotorInMatrixRow_ThisConstraint  macOS 0x1008310a0

void FUN_1008310a0(byte *param_1,char param_2,undefined8 param_3,long param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  bVar1 = *param_1;
  if (bVar1 != 0) {
    uVar8 = *(undefined4 *)(param_4 + 0x60);
    uVar7 = *(undefined4 *)(param_4 + 100);
    uVar6 = *(undefined4 *)(param_4 + 0x68);
    uVar5 = *(undefined4 *)(param_4 + 0x70);
    uVar2 = *(undefined4 *)(param_4 + 0x74);
    uVar10 = *(undefined4 *)(param_4 + 0x78);
    local_3c = *(undefined4 *)(param_4 + 0x80);
    local_40 = *(undefined4 *)(param_4 + 0x84);
    uVar9 = *(undefined4 *)(param_4 + 0x88);
    local_38 = *(undefined4 *)(param_4 + 0x90);
    local_28 = *(undefined4 *)(param_4 + 0x94);
    local_18 = *(undefined4 *)(param_4 + 0x98);
    uStack_34 = *(undefined4 *)(param_4 + 0xa0);
    uStack_24 = *(undefined4 *)(param_4 + 0xa4);
    uStack_14 = *(undefined4 *)(param_4 + 0xa8);
    uVar3 = *(undefined4 *)(param_4 + 0xb0);
    uVar4 = *(undefined4 *)(param_4 + 0xb4);
    uStack_10 = *(undefined4 *)(param_4 + 0xb8);
    if (param_2 == '\0') {
      if ((bVar1 & 3) != 0) {
        local_38 = 0x3f800000;
        uStack_34 = 0;
        uVar3 = 0;
        local_3c = 0;
        uVar5 = 0;
        uVar8 = 0;
      }
      if ((bVar1 & 0xc) != 0) {
        local_28 = 0;
        uStack_24 = 0x3f800000;
        uVar4 = 0;
        local_40 = 0;
        uVar2 = 0;
        uVar7 = 0;
      }
      if ((bVar1 & 0x30) != 0) {
        local_18 = 0;
        uStack_14 = 0;
        uVar9 = 0;
        uStack_10 = 0x3f800000;
        uVar10 = 0;
        uVar6 = 0;
      }
    }
    else {
      if ((bVar1 & 3) != 0) {
        uVar3 = 0;
        uStack_34 = 0;
        local_38 = 0;
        local_3c = 0;
        uVar5 = 0;
        uVar8 = 0;
      }
      if ((bVar1 & 0xc) != 0) {
        uVar4 = 0;
        uStack_24 = 0;
        local_28 = 0;
        local_40 = 0;
        uVar2 = 0;
        uVar7 = 0;
      }
      if ((bVar1 & 0x30) != 0) {
        uStack_10 = 0;
        uStack_14 = 0;
        local_18 = 0;
        uVar9 = 0;
        uVar10 = 0;
        uVar6 = 0;
      }
    }
    *(undefined4 *)(param_4 + 0x60) = uVar8;
    *(undefined4 *)(param_4 + 100) = uVar7;
    *(undefined4 *)(param_4 + 0x68) = uVar6;
    *(undefined4 *)(param_4 + 0x6c) = uVar6;
    *(undefined4 *)(param_4 + 0x70) = uVar5;
    *(undefined4 *)(param_4 + 0x74) = uVar2;
    *(undefined4 *)(param_4 + 0x78) = uVar10;
    *(undefined4 *)(param_4 + 0x7c) = uVar10;
    *(undefined4 *)(param_4 + 0x80) = local_3c;
    *(undefined4 *)(param_4 + 0x84) = local_40;
    *(undefined4 *)(param_4 + 0x88) = uVar9;
    *(undefined4 *)(param_4 + 0x8c) = uVar9;
    *(undefined4 *)(param_4 + 0x90) = local_38;
    *(undefined4 *)(param_4 + 0x94) = local_28;
    *(undefined4 *)(param_4 + 0x98) = local_18;
    *(undefined4 *)(param_4 + 0x9c) = local_18;
    *(undefined4 *)(param_4 + 0xa0) = uStack_34;
    *(undefined4 *)(param_4 + 0xa4) = uStack_24;
    *(undefined4 *)(param_4 + 0xa8) = uStack_14;
    *(undefined4 *)(param_4 + 0xac) = uStack_14;
    *(undefined4 *)(param_4 + 0xb0) = uVar3;
    *(undefined4 *)(param_4 + 0xb4) = uVar4;
    *(undefined4 *)(param_4 + 0xb8) = uStack_10;
    *(undefined4 *)(param_4 + 0xbc) = uStack_10;
  }
  return;
}


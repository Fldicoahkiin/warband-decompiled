// _hkPoweredChain_DisableMotorInMatrixRow_ThisConstraint  Linux 0x140e050

void hkPoweredChain_DisableMotorInMatrixRow_ThisConstraint
               (byte *param_1,char param_2,undefined8 param_3,long param_4)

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
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  
  bVar1 = *param_1;
  if (bVar1 == 0) {
    return;
  }
  uVar19 = *(undefined4 *)(param_4 + 0x60);
  uVar13 = *(undefined4 *)(param_4 + 100);
  uVar6 = *(undefined4 *)(param_4 + 0x68);
  uVar20 = *(undefined4 *)(param_4 + 0x70);
  uVar14 = *(undefined4 *)(param_4 + 0x74);
  uVar7 = *(undefined4 *)(param_4 + 0x78);
  uVar21 = *(undefined4 *)(param_4 + 0x80);
  uVar15 = *(undefined4 *)(param_4 + 0x84);
  uVar8 = *(undefined4 *)(param_4 + 0x88);
  uVar9 = *(undefined4 *)(param_4 + 0x8c);
  uVar17 = *(undefined4 *)(param_4 + 0xa0);
  uVar11 = *(undefined4 *)(param_4 + 0xa4);
  uVar3 = *(undefined4 *)(param_4 + 0xa8);
  uVar18 = *(undefined4 *)(param_4 + 0xb0);
  uVar12 = *(undefined4 *)(param_4 + 0xb4);
  uVar4 = *(undefined4 *)(param_4 + 0xb8);
  uVar5 = *(undefined4 *)(param_4 + 0xbc);
  uVar16 = *(undefined4 *)(param_4 + 0x90);
  uVar10 = *(undefined4 *)(param_4 + 0x94);
  uVar2 = *(undefined4 *)(param_4 + 0x98);
  if ((bVar1 & 3) == 0) {
LAB_0140e176:
    if ((bVar1 & 0xc) != 0) {
      if (param_2 == '\0') goto LAB_0140e0ea;
      uVar10 = 0;
      uVar11 = 0;
      uVar12 = 0;
      uVar13 = 0;
      uVar14 = 0;
      uVar15 = 0;
    }
LAB_0140e186:
    if ((bVar1 & 0x30) == 0) goto LAB_0140e103;
    if (param_2 != '\0') {
      uVar2 = 0;
      uVar3 = 0;
      uVar4 = 0;
      uVar5 = 0;
      uVar6 = 0;
      uVar7 = 0;
      uVar8 = 0;
      uVar9 = 0;
      goto LAB_0140e103;
    }
  }
  else {
    if (param_2 != '\0') {
      uVar16 = 0;
      uVar17 = 0;
      uVar18 = 0;
      uVar19 = 0;
      uVar20 = 0;
      uVar21 = 0;
      goto LAB_0140e176;
    }
    uVar19 = 0;
    uVar20 = 0;
    uVar21 = 0;
    uVar16 = 0x3f800000;
    uVar17 = 0;
    uVar18 = 0;
    if ((bVar1 & 0xc) == 0) goto LAB_0140e186;
LAB_0140e0ea:
    uVar10 = 0;
    uVar11 = 0x3f800000;
    uVar12 = 0;
    uVar13 = 0;
    uVar14 = 0;
    uVar15 = 0;
    if ((bVar1 & 0x30) == 0) goto LAB_0140e103;
  }
  uVar2 = 0;
  uVar3 = 0;
  uVar4 = 0x3f800000;
  uVar5 = 0;
  uVar6 = 0;
  uVar7 = 0;
  uVar8 = 0;
  uVar9 = 0;
LAB_0140e103:
  *(undefined4 *)(param_4 + 0x80) = uVar21;
  *(undefined4 *)(param_4 + 0x84) = uVar15;
  *(undefined4 *)(param_4 + 0x88) = uVar8;
  *(undefined4 *)(param_4 + 0x8c) = uVar9;
  *(undefined4 *)(param_4 + 0x60) = uVar19;
  *(undefined4 *)(param_4 + 100) = uVar13;
  *(undefined4 *)(param_4 + 0x68) = uVar6;
  *(undefined4 *)(param_4 + 0x6c) = uVar7;
  *(undefined4 *)(param_4 + 0x70) = uVar20;
  *(undefined4 *)(param_4 + 0x74) = uVar14;
  *(undefined4 *)(param_4 + 0x78) = uVar7;
  *(undefined4 *)(param_4 + 0x7c) = uVar9;
  *(undefined4 *)(param_4 + 0xb0) = uVar18;
  *(undefined4 *)(param_4 + 0xb4) = uVar12;
  *(undefined4 *)(param_4 + 0xb8) = uVar4;
  *(undefined4 *)(param_4 + 0xbc) = uVar5;
  *(undefined4 *)(param_4 + 0x90) = uVar16;
  *(undefined4 *)(param_4 + 0x94) = uVar10;
  *(undefined4 *)(param_4 + 0x98) = uVar2;
  *(undefined4 *)(param_4 + 0x9c) = uVar3;
  *(undefined4 *)(param_4 + 0xa0) = uVar17;
  *(undefined4 *)(param_4 + 0xa4) = uVar11;
  *(undefined4 *)(param_4 + 0xa8) = uVar3;
  *(undefined4 *)(param_4 + 0xac) = uVar5;
  return;
}


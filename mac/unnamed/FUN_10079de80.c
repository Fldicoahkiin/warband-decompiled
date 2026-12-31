// FUN_10079de80  macOS 0x10079de80

void FUN_10079de80(int *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  code *pcVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  long lVar12;
  int local_d8 [2];
  int local_d0 [2];
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 local_68 [56];
  
  iVar2 = param_1[0x12];
  iVar9 = param_1[0x16];
  if (0 < iVar9) {
    lVar12 = 0x40;
    do {
      lVar4 = *(long *)(param_1 + 0x14);
      if (*(char *)(lVar4 + 0x40 + lVar12) == '\0') {
        *(undefined4 *)(lVar4 + 0x30 + lVar12) = 0;
        *(undefined8 *)(lVar4 + 0x28 + lVar12) = 0;
        *(undefined8 *)(lVar4 + 0x20 + lVar12) = 0;
        *(undefined8 *)(lVar4 + 0x18 + lVar12) = 0;
        *(undefined8 *)(lVar4 + 0x10 + lVar12) = 0;
        *(undefined8 *)(lVar4 + 8 + lVar12) = 0;
        *(undefined8 *)(lVar4 + lVar12) = 0;
      }
      else {
        lVar5 = *(long *)(lVar4 + 0x38 + lVar12);
        (**(code **)(*(long *)(lVar5 + 0x150) + 0x68))(lVar5 + 0x150,local_68);
        FUN_1008061a0(&local_98,lVar4 + -0x10 + lVar12);
        local_c8 = local_98;
        local_c4 = local_88;
        local_c0 = local_78;
        local_bc = local_78;
        local_b8 = uStack_94;
        local_b4 = uStack_84;
        local_b0 = uStack_74;
        local_ac = uStack_74;
        local_a8 = uStack_90;
        local_a4 = uStack_80;
        local_a0 = uStack_70;
        local_9c = uStack_70;
        FUN_100800980(local_68,&local_c8);
        FUN_100800980(&local_98,local_68);
        *(undefined8 *)(lVar4 + lVar12) = CONCAT44(uStack_94,local_98);
        ((undefined8 *)(lVar4 + lVar12))[1] = CONCAT44(uStack_8c,uStack_90);
        puVar1 = (undefined8 *)(lVar4 + 0x10 + lVar12);
        *puVar1 = CONCAT44(uStack_84,local_88);
        puVar1[1] = CONCAT44(uStack_7c,uStack_80);
        puVar1 = (undefined8 *)(lVar4 + 0x20 + lVar12);
        *puVar1 = CONCAT44(uStack_74,local_78);
        puVar1[1] = CONCAT44(uStack_6c,uStack_70);
        *(undefined4 *)(lVar4 + 0x30 + lVar12) =
             *(undefined4 *)(*(long *)(lVar4 + 0x38 + lVar12) + 0x22c);
      }
      lVar12 = lVar12 + 0x90;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  if (0 < iVar2) {
    lVar12 = 0;
    iVar9 = iVar2;
    do {
      FUN_10079e460(*(long *)(param_1 + 0x10) + lVar12);
      lVar12 = lVar12 + 0x170;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  iVar9 = *param_1;
  if (iVar9 == 1) {
    uVar11 = *(undefined8 *)(param_1 + 0x10);
    pcVar8 = FUN_10079f960;
  }
  else if (iVar9 == 3) {
    uVar11 = *(undefined8 *)(param_1 + 0x10);
    pcVar8 = FUN_10079fa00;
  }
  else {
    if (iVar9 != 2) goto LAB_10079e088;
    uVar11 = *(undefined8 *)(param_1 + 0x10);
    pcVar8 = FUN_10079f930;
  }
  FUN_10079f4f0(uVar11,iVar2,pcVar8);
LAB_10079e088:
  local_d0[0] = param_1[7];
  local_d8[0] = param_1[8];
  uVar3 = param_1[2];
  if (0 < (int)uVar3) {
    if (iVar2 < 1) {
      uVar7 = uVar3 & 0xffffffe0;
      uVar6 = 0;
      if (uVar7 != 0) {
        uVar6 = uVar7;
        do {
          uVar6 = uVar6 - 0x20;
        } while (uVar6 != 0);
        uVar6 = uVar7;
      }
      if (uVar3 != uVar6) {
        do {
          uVar6 = uVar6 + 1;
        } while ((int)uVar6 < (int)uVar3);
      }
    }
    else {
      iVar9 = 0;
      do {
        lVar12 = 0;
        iVar10 = iVar2;
        do {
          FUN_10079fb00(*(long *)(param_1 + 0x10) + lVar12,local_d0,local_d8);
          lVar12 = lVar12 + 0x170;
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
        iVar9 = iVar9 + 1;
      } while (iVar9 < param_1[2]);
    }
  }
  return;
}


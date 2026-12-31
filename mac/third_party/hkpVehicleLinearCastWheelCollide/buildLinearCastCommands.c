// hkpVehicleLinearCastWheelCollide::buildLinearCastCommands(hkpVehicleInstance const*, hkpCollisionFilter const*, hkpCollidable*, hkpPairLinearCastCommand*, hkpRootCdPoint*) const  macOS 0x100026320

int FUN_100026320(long param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
                 undefined8 *param_5,long param_6)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  int iVar11;
  long lVar12;
  char cVar13;
  int local_40;
  
  iVar3 = *(int *)(param_1 + 0x20);
  local_40 = 0;
  if (0 < iVar3) {
    cVar13 = '\0';
    local_40 = 0;
    do {
      lVar5 = *(long *)(param_1 + 0x18);
      lVar12 = (long)cVar13 * 0x60;
      *param_4 = *(undefined8 *)(lVar5 + 8 + lVar12);
      param_4[2] = lVar5 + 0x10 + lVar12;
      param_4[3] = 0;
      *(undefined4 *)(param_4 + 1) = 0xffffffff;
      *(undefined1 *)(param_4 + 4) = 0;
      *(undefined4 *)((long)param_4 + 0x24) = 0;
      *(undefined1 *)(param_4 + 5) = 0;
      *(undefined4 *)((long)param_4 + 0x2c) = 0;
      *(undefined2 *)((long)param_4 + 0x29) = 0xff7f;
      FUN_1008b3e70(param_4 + 6);
      *(undefined4 *)(param_4 + 0xd) = 0xbf800000;
      *(undefined1 *)((long)param_4 + 0x29) = 0xdc;
      *(undefined1 *)((long)param_4 + 0x21) = 8;
      *(undefined2 *)((long)param_4 + 0x22) = 0;
      (**(code **)(**(long **)(lVar5 + lVar12) + 0x68))();
      lVar6 = *(long *)(lVar5 + lVar12);
      iVar4 = *(int *)(lVar6 + 0x118);
      if (0 < iVar4) {
        puVar1 = (undefined8 *)(lVar5 + 0x40 + lVar12);
        puVar2 = (undefined4 *)(lVar5 + 0x50 + lVar12);
        iVar11 = 0;
        do {
          param_5[4] = param_4;
          param_5[5] = *(undefined8 *)(*(long *)(lVar6 + 0x110) + (long)(char)iVar11 * 8);
          uVar10 = puVar1[1];
          *param_5 = *puVar1;
          param_5[1] = uVar10;
          uVar7 = puVar2[1];
          uVar8 = puVar2[2];
          uVar9 = puVar2[3];
          *(undefined4 *)(param_5 + 2) = *puVar2;
          *(undefined4 *)((long)param_5 + 0x14) = uVar7;
          *(undefined4 *)(param_5 + 3) = uVar8;
          *(undefined4 *)((long)param_5 + 0x1c) = uVar9;
          param_5[6] = param_6;
          param_5[7] = 1;
          *(undefined4 *)(param_5 + 9) = 0;
          param_5 = param_5 + 10;
          param_6 = param_6 + 0x40;
          iVar11 = iVar11 + 1;
        } while ((char)iVar11 < iVar4);
        local_40 = local_40 + iVar11;
      }
      param_4 = param_4 + 0xe;
      cVar13 = cVar13 + '\x01';
    } while (cVar13 < iVar3);
  }
  return local_40;
}


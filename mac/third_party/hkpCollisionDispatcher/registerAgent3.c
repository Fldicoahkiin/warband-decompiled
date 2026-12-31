// hkpCollisionDispatcher::registerAgent3(hkpCollisionDispatcher::Agent3Funcs&, hkcdShapeType::ShapeTypeEnum, hkcdShapeType::ShapeTypeEnum)  macOS 0x10087ea00

int FUN_10087ea00(long param_1,undefined4 *param_2,int param_3,int param_4)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined4 uVar17;
  char cVar18;
  long lVar19;
  int iVar20;
  undefined1 uVar21;
  char cVar22;
  char cVar23;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  *(undefined1 *)(param_1 + 0x2921) = 1;
  uVar4 = *(undefined8 *)(param_2 + 0x14);
  uVar9 = *(undefined8 *)(param_2 + 0x10);
  uVar10 = *(undefined8 *)(param_2 + 0x12);
  uVar5 = *param_2;
  uVar6 = param_2[1];
  uVar7 = param_2[2];
  uVar8 = param_2[3];
  uVar11 = *(undefined8 *)(param_2 + 4);
  uVar12 = *(undefined8 *)(param_2 + 6);
  uVar13 = *(undefined8 *)(param_2 + 8);
  uVar14 = *(undefined8 *)(param_2 + 10);
  uVar15 = *(undefined8 *)(param_2 + 0xc);
  uVar16 = *(undefined8 *)(param_2 + 0xe);
  uVar3 = param_2[0x16];
  uVar17 = 0;
  cVar22 = (char)((uint)uVar3 >> 0x10);
  cVar23 = (char)uVar3;
  uVar21 = (undefined1)((uint)uVar3 >> 8);
  cVar18 = cVar22;
  if ((param_3 != param_4) && (*(ushort *)(param_2 + 0x16) < 0x100)) {
    lVar19 = (long)*(int *)(param_1 + 0x1648) * 0x60;
    *(undefined8 *)(param_1 + 0x2040 + lVar19) = uVar4;
    puVar1 = (undefined8 *)(param_1 + 0x2030 + lVar19);
    *puVar1 = uVar9;
    puVar1[1] = uVar10;
    local_78 = (undefined4)uVar11;
    uStack_74 = (undefined4)((ulong)uVar11 >> 0x20);
    uStack_70 = (undefined4)uVar12;
    uStack_6c = (undefined4)((ulong)uVar12 >> 0x20);
    local_68 = (undefined4)uVar13;
    uStack_64 = (undefined4)((ulong)uVar13 >> 0x20);
    uStack_60 = (undefined4)uVar14;
    uStack_5c = (undefined4)((ulong)uVar14 >> 0x20);
    local_58 = (undefined4)uVar15;
    uStack_54 = (undefined4)((ulong)uVar15 >> 0x20);
    uStack_50 = (undefined4)uVar16;
    uStack_4c = (undefined4)((ulong)uVar16 >> 0x20);
    puVar2 = (undefined4 *)(param_1 + 0x2020 + lVar19);
    *puVar2 = local_58;
    puVar2[1] = uStack_54;
    puVar2[2] = uStack_50;
    puVar2[3] = uStack_4c;
    puVar2 = (undefined4 *)(param_1 + 0x2010 + lVar19);
    *puVar2 = local_68;
    puVar2[1] = uStack_64;
    puVar2[2] = uStack_60;
    puVar2[3] = uStack_5c;
    puVar2 = (undefined4 *)(param_1 + 0x2000 + lVar19);
    *puVar2 = local_78;
    puVar2[1] = uStack_74;
    puVar2[2] = uStack_70;
    puVar2[3] = uStack_6c;
    puVar2 = (undefined4 *)(param_1 + 0x1ff0 + lVar19);
    *puVar2 = uVar5;
    puVar2[1] = uVar6;
    puVar2[2] = uVar7;
    puVar2[3] = uVar8;
    *(char *)(param_1 + 0x2048 + lVar19) = cVar23;
    *(undefined1 *)(param_1 + 0x2049 + lVar19) = uVar21;
    *(char *)(param_1 + 0x204a + lVar19) = cVar22;
    *(undefined4 *)(param_1 + 0x204c + lVar19) = 2;
    FUN_10087e610(param_1,param_1 + 0x1650,*(undefined4 *)(param_1 + 0x1648),param_4,param_3,param_4
                  ,param_3,*(undefined8 *)(param_1 + 0x2948),0);
    if (cVar23 != '\0') {
      FUN_10087e610(param_1,param_1 + 0x1b20,*(undefined4 *)(param_1 + 0x1648),param_4,param_3,
                    param_4,param_3,*(undefined8 *)(param_1 + 0x2950),0);
    }
    *(int *)(param_1 + 0x1648) = *(int *)(param_1 + 0x1648) + 1;
    cVar18 = *(char *)((long)param_2 + 0x5a);
    uVar17 = 1;
  }
  iVar20 = *(int *)(param_1 + 0x1648);
  if (cVar18 == '\0') {
    *(int *)(param_1 + 0x1648) = iVar20 + 1;
    lVar19 = (long)iVar20 * 0x60;
    *(undefined8 *)(param_1 + 0x2040 + lVar19) = uVar4;
    puVar1 = (undefined8 *)(param_1 + 0x2030 + lVar19);
    *puVar1 = uVar9;
    puVar1[1] = uVar10;
    puVar1 = (undefined8 *)(param_1 + 0x2020 + lVar19);
    *puVar1 = uVar15;
    puVar1[1] = uVar16;
    puVar1 = (undefined8 *)(param_1 + 0x2010 + lVar19);
    *puVar1 = uVar13;
    puVar1[1] = uVar14;
    puVar1 = (undefined8 *)(param_1 + 0x2000 + lVar19);
    *puVar1 = uVar11;
    puVar1[1] = uVar12;
    puVar2 = (undefined4 *)(param_1 + 0x1ff0 + lVar19);
    *puVar2 = uVar5;
    puVar2[1] = uVar6;
    puVar2[2] = uVar7;
    puVar2[3] = uVar8;
    *(char *)(param_1 + 0x2048 + lVar19) = cVar23;
    *(undefined1 *)(param_1 + 0x2049 + lVar19) = uVar21;
    *(char *)(param_1 + 0x204a + lVar19) = cVar22;
    *(undefined4 *)(param_1 + 0x204c + lVar19) = uVar17;
  }
  else {
    iVar20 = iVar20 + -1;
  }
  FUN_10087e610(param_1,param_1 + 0x1650,iVar20,param_3,param_4,param_3,param_4,
                *(undefined8 *)(param_1 + 0x2948),0);
  if (cVar23 != '\0') {
    FUN_10087e610(param_1,param_1 + 0x1b20,iVar20,param_3,param_4,param_3,param_4,
                  *(undefined8 *)(param_1 + 0x2950),0);
  }
  return iVar20;
}


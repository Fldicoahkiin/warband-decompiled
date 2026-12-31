// hkCompat_hk410r1_hk450b1::hkGenericConstraintData_hk410r1_hk450b1(hkVariant&, hkVariant&, hkObjectUpdateTracker&)  macOS 0x100504d60

void FUN_100504d60(undefined8 param_1,undefined8 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined4 *puVar10;
  ulong uVar11;
  ulong uVar12;
  undefined4 *puVar13;
  ulong uVar14;
  undefined4 *puVar15;
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  
  FUN_1007f31a0(local_38,param_2,"scheme");
  local_48 = FUN_1007f3380(local_38,"commands");
  puVar8 = (undefined8 *)FUN_1007f3340(local_48,0);
  puVar13 = (undefined4 *)*puVar8;
  lVar9 = FUN_1007f3340(local_48,0);
  puVar15 = puVar13 + *(int *)(lVar9 + 8);
  if (puVar13 < puVar15) {
    do {
      switch(*puVar13) {
      case 0:
        goto switchD_100504e9f_caseD_0;
      case 3:
      case 4:
      case 5:
      case 6:
      case 0xc:
      case 0xe:
      case 0xf:
      case 0x10:
      case 0x11:
      case 0x12:
      case 0x14:
      case 0x15:
        puVar13 = puVar13 + 1;
        break;
      case 0x13:
        puVar13 = puVar13 + 2;
        break;
      case 0x18:
        puVar13 = puVar13 + 1;
        break;
      case 0x19:
        puVar10 = puVar13 + 2;
        if (puVar10 < puVar15) {
          uVar11 = ((long)puVar15 + (~(ulong)puVar13 - 8) >> 2) + 1;
          uVar12 = uVar11 & 0x7ffffffffffffff8;
          uVar14 = 0;
          if (uVar12 != 0) {
            puVar10 = puVar13 + (uVar11 & 0x7ffffffffffffff8 | 2);
            uVar14 = 0;
            do {
              puVar2 = puVar13 + uVar14 + 2;
              uVar3 = puVar2[1];
              uVar4 = puVar2[2];
              uVar5 = puVar2[3];
              uVar6 = *(undefined8 *)(puVar13 + uVar14 + 6);
              uVar7 = *(undefined8 *)((long)(puVar13 + uVar14 + 6) + 8);
              puVar1 = puVar13 + uVar14;
              *puVar1 = *puVar2;
              puVar1[1] = uVar3;
              puVar1[2] = uVar4;
              puVar1[3] = uVar5;
              *(undefined8 *)(puVar13 + uVar14 + 4) = uVar6;
              *(undefined8 *)((long)(puVar13 + uVar14 + 4) + 8) = uVar7;
              uVar14 = uVar14 + 8;
            } while (uVar12 != uVar14);
            uVar14 = uVar12;
          }
          if (uVar11 != uVar14) {
            do {
              puVar10[-2] = *puVar10;
              puVar10 = puVar10 + 1;
            } while (puVar10 < puVar15);
          }
        }
        puVar15 = puVar15 + -2;
        lVar9 = FUN_1007f3340(local_48,0);
        *(int *)(lVar9 + 8) = *(int *)(lVar9 + 8) + -2;
        puVar13 = puVar13 + -1;
      }
      puVar13 = puVar13 + 1;
    } while (puVar13 < puVar15);
  }
switchD_100504e9f_caseD_0:
  return;
}


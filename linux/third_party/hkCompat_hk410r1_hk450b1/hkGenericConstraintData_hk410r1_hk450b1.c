// hkCompat_hk410r1_hk450b1::hkGenericConstraintData_hk410r1_hk450b1(hkVariant&, hkVariant&, hkObjectUpdateTracker&)  Linux 0x118d330

/* hkCompat_hk410r1_hk450b1::hkGenericConstraintData_hk410r1_hk450b1(hkVariant&, hkVariant&,
   hkObjectUpdateTracker&) */

void hkCompat_hk410r1_hk450b1::hkGenericConstraintData_hk410r1_hk450b1
               (hkVariant *param_1,hkVariant *param_2,hkObjectUpdateTracker *param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined4 *puVar5;
  ulong uVar6;
  ulong uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  ulong uVar10;
  ulong uVar11;
  hkClassMemberAccessor local_38 [16];
  hkClassMemberAccessor local_28 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(local_38,param_2,"scheme");
  local_28 = (hkClassMemberAccessor  [16])hkClassMemberAccessor::member(local_38,"commands");
  puVar3 = (undefined8 *)hkClassMemberAccessor::asSimpleArray(local_28,0);
  puVar8 = (undefined4 *)*puVar3;
  lVar4 = hkClassMemberAccessor::asSimpleArray(local_28,0);
  puVar9 = puVar8 + *(int *)(lVar4 + 8);
  if (puVar8 < puVar9) {
    do {
      switch(*puVar8) {
      case 0:
        goto switchD_0118d3aa_caseD_0;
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
      case 0x18:
        puVar8 = puVar8 + 1;
        break;
      case 0x13:
        puVar8 = puVar8 + 2;
        break;
      case 0x19:
        puVar5 = puVar8 + 2;
        if (puVar5 < puVar9) {
          uVar11 = ((ulong)((long)puVar9 + (-9 - (long)puVar8)) >> 2) + 1;
          uVar10 = (ulong)(-(((uint)puVar5 & 0xf) >> 2) & 3);
          if (uVar11 <= uVar10) {
            uVar10 = uVar11;
          }
          if (uVar11 < 5) {
            uVar10 = uVar11;
          }
          if (uVar10 != 0) {
            uVar7 = 0;
            do {
              uVar7 = uVar7 + 1;
              puVar5[-2] = *puVar5;
              puVar5 = puVar5 + 1;
            } while (uVar7 < uVar10);
            if (uVar11 == uVar10) goto LAB_0118d496;
          }
          uVar7 = uVar11 - uVar10 >> 2;
          if (uVar7 != 0) {
            lVar4 = 0;
            uVar6 = 0;
            do {
              puVar3 = (undefined8 *)((long)puVar8 + lVar4 + uVar10 * 4 + 8);
              uVar2 = puVar3[1];
              uVar6 = uVar6 + 1;
              puVar1 = (undefined8 *)((long)puVar8 + lVar4 + uVar10 * 4);
              *puVar1 = *puVar3;
              puVar1[1] = uVar2;
              lVar4 = lVar4 + 0x10;
            } while (uVar6 < uVar7);
            puVar5 = puVar5 + uVar7 * 4;
            if (uVar11 - uVar10 == uVar7 * 4) goto LAB_0118d496;
          }
          do {
            puVar5[-2] = *puVar5;
            puVar5 = puVar5 + 1;
          } while (puVar5 < puVar9);
        }
LAB_0118d496:
        puVar9 = puVar9 + -2;
        puVar8 = puVar8 + -1;
        lVar4 = hkClassMemberAccessor::asSimpleArray(local_28,0);
        *(int *)(lVar4 + 8) = *(int *)(lVar4 + 8) + -2;
      }
      puVar8 = puVar8 + 1;
    } while (puVar8 < puVar9);
  }
switchD_0118d3aa_caseD_0:
  return;
}


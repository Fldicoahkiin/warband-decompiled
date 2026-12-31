// hkpConstraintDataUtils::getPivotTransform(hkpConstraintData const*, int, hkTransformf&)  Linux 0x14087f0

/* hkpConstraintDataUtils::getPivotTransform(hkpConstraintData const*, int, hkTransformf&) */

void hkpConstraintDataUtils::getPivotTransform
               (hkpConstraintData *param_1,int param_2,hkTransformf *param_3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  hkpConstraintData *phVar3;
  long lVar4;
  
  lVar4 = (long)param_2;
LAB_01408842:
  *(undefined8 *)param_3 = 0x3f800000;
  *(undefined8 *)(param_3 + 8) = 0;
  *(undefined8 *)(param_3 + 0x10) = 0x3f80000000000000;
  *(undefined8 *)(param_3 + 0x18) = 0;
  *(undefined8 *)(param_3 + 0x20) = 0;
  *(undefined8 *)(param_3 + 0x28) = 0x3f800000;
  *(undefined8 *)(param_3 + 0x30) = 0;
  *(undefined8 *)(param_3 + 0x38) = 0;
  uVar2 = (**(code **)(*(long *)param_1 + 0x28))(param_1);
  switch(uVar2) {
  case 0:
  case 8:
  case 0xf:
    uVar1 = *(undefined8 *)(param_1 + lVar4 * 0x10 + 0x30 + 8);
    *(undefined8 *)(param_3 + 0x30) = *(undefined8 *)(param_1 + lVar4 * 0x10 + 0x30);
    *(undefined8 *)(param_3 + 0x38) = uVar1;
    return;
  case 1:
  case 2:
  case 6:
  case 7:
  case 9:
  case 0xe:
  case 0x17:
  case 0x18:
    lVar4 = lVar4 * 0x40 + 0x30;
    break;
  default:
    return;
  case 0xc:
  case 0xd:
    goto switchD_0140887a_caseD_c;
  case 0x1b:
    lVar4 = lVar4 * 0x40 + 0x40;
  }
  phVar3 = param_1 + lVar4;
  uVar1 = *(undefined8 *)(phVar3 + 8);
  *(undefined8 *)param_3 = *(undefined8 *)phVar3;
  *(undefined8 *)(param_3 + 8) = uVar1;
  uVar1 = *(undefined8 *)(phVar3 + 0x18);
  *(undefined8 *)(param_3 + 0x10) = *(undefined8 *)(phVar3 + 0x10);
  *(undefined8 *)(param_3 + 0x18) = uVar1;
  uVar1 = *(undefined8 *)(phVar3 + 0x28);
  *(undefined8 *)(param_3 + 0x20) = *(undefined8 *)(phVar3 + 0x20);
  *(undefined8 *)(param_3 + 0x28) = uVar1;
  uVar1 = *(undefined8 *)(phVar3 + 0x38);
  *(undefined8 *)(param_3 + 0x30) = *(undefined8 *)(phVar3 + 0x30);
  *(undefined8 *)(param_3 + 0x38) = uVar1;
  return;
switchD_0140887a_caseD_c:
  param_1 = (hkpConstraintData *)(**(code **)(*(long *)param_1 + 0xd8))(param_1);
  goto LAB_01408842;
}


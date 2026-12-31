// hkpConstraintDataUtils::setPivotTransform(hkpConstraintData*, hkTransformf const&, int)  Linux 0x14086d0

/* hkpConstraintDataUtils::setPivotTransform(hkpConstraintData*, hkTransformf const&, int) */

void hkpConstraintDataUtils::setPivotTransform
               (hkpConstraintData *param_1,hkTransformf *param_2,int param_3)

{
  hkpConstraintData *phVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  long lVar6;
  
  lVar6 = (long)param_3;
  do {
    uVar5 = (**(code **)(*(long *)param_1 + 0x28))(param_1);
    switch(uVar5) {
    case 0:
    case 8:
    case 0xf:
      uVar4 = *(undefined8 *)(param_2 + 0x38);
      *(undefined8 *)(param_1 + lVar6 * 0x10 + 0x30) = *(undefined8 *)(param_2 + 0x30);
      *(undefined8 *)(param_1 + lVar6 * 0x10 + 0x30 + 8) = uVar4;
      return;
    case 1:
    case 2:
    case 6:
    case 7:
    case 9:
    case 0xe:
    case 0x17:
    case 0x18:
      uVar4 = *(undefined8 *)(param_2 + 8);
      phVar1 = param_1 + lVar6 * 0x40 + 0x30;
      *(undefined8 *)phVar1 = *(undefined8 *)param_2;
      *(undefined8 *)(phVar1 + 8) = uVar4;
      uVar4 = *(undefined8 *)(param_2 + 0x18);
      *(undefined8 *)(phVar1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
      *(undefined8 *)(phVar1 + 0x18) = uVar4;
      uVar4 = *(undefined8 *)(param_2 + 0x28);
      *(undefined8 *)(phVar1 + 0x20) = *(undefined8 *)(param_2 + 0x20);
      *(undefined8 *)(phVar1 + 0x28) = uVar4;
      uVar4 = *(undefined8 *)(param_2 + 0x38);
      *(undefined8 *)(phVar1 + 0x30) = *(undefined8 *)(param_2 + 0x30);
      *(undefined8 *)(phVar1 + 0x38) = uVar4;
    default:
      return;
    case 0xc:
    case 0xd:
      param_1 = (hkpConstraintData *)(**(code **)(*(long *)param_1 + 0xe0))(param_1);
      break;
    case 0x1b:
      uVar4 = *(undefined8 *)(param_2 + 8);
      phVar1 = param_1 + lVar6 * 0x40 + 0x40;
      *(undefined8 *)phVar1 = *(undefined8 *)param_2;
      *(undefined8 *)(phVar1 + 8) = uVar4;
      uVar4 = *(undefined8 *)(param_2 + 0x18);
      *(undefined8 *)(phVar1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
      *(undefined8 *)(phVar1 + 0x18) = uVar4;
      uVar4 = *(undefined8 *)(param_2 + 0x28);
      *(undefined8 *)(phVar1 + 0x20) = *(undefined8 *)(param_2 + 0x20);
      *(undefined8 *)(phVar1 + 0x28) = uVar4;
      uVar5 = *(undefined4 *)(param_2 + 0x34);
      uVar2 = *(undefined4 *)(param_2 + 0x38);
      uVar3 = *(undefined4 *)(param_2 + 0x3c);
      *(undefined4 *)(phVar1 + 0x30) = *(undefined4 *)(param_2 + 0x30);
      *(undefined4 *)(phVar1 + 0x34) = uVar5;
      *(undefined4 *)(phVar1 + 0x38) = uVar2;
      *(undefined4 *)(phVar1 + 0x3c) = uVar3;
      param_1[0x220] = (hkpConstraintData)0x1;
                    /* WARNING: Could not recover jumptable at 0x014087c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)param_1 + 0xb8))(param_1);
      return;
    }
  } while( true );
}


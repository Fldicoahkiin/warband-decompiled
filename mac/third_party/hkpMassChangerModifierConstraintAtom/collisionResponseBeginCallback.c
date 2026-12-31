// hkpMassChangerModifierConstraintAtom::collisionResponseBeginCallback(hkContactPoint const&, hkpSimpleConstraintInfoInitInput&, hkpBodyVelocity&, hkpSimpleConstraintInfoInitInput&, hkpBodyVelocity&)  macOS 0x1007d2220

void FUN_1007d2220(long param_1,undefined8 param_2,long param_3,undefined8 param_4,long param_5)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_98 [5];
  float local_84;
  float local_70;
  undefined1 local_68 [48];
  float local_38 [2];
  
  auVar1 = *(undefined1 (*) [16])(param_1 + 0x30);
  fVar3 = auVar1._0_4_;
  fVar4 = auVar1._4_4_;
  fVar5 = auVar1._8_4_;
  *(float *)(param_3 + 0x40) = *(float *)(param_3 + 0x40) * fVar3;
  *(float *)(param_3 + 0x44) = *(float *)(param_3 + 0x44) * fVar4;
  *(float *)(param_3 + 0x48) = *(float *)(param_3 + 0x48) * fVar5;
  *(float *)(param_3 + 0x4c) = *(float *)(param_3 + 0x4c) * auVar1._12_4_;
  if ((byte)((fVar5 == fVar3) << 2 | (-(fVar4 == fVar3) & 1U) * '\x02' | !NAN(fVar3)) == 7) {
    local_38[0] = fVar3;
    FUN_1008001e0(param_3 + 0x10,local_38);
  }
  else {
    uVar2 = *(undefined8 *)(param_3 + 0x50);
    FUN_100800050(local_68,uVar2,param_3 + 0x10);
    FUN_1007ffe00(local_98,local_68,uVar2);
    local_98[0] = local_98[0] * fVar3;
    local_84 = fVar4 * local_84;
    local_70 = fVar5 * local_70;
    FUN_1007fffb0(local_68,local_98,uVar2);
    FUN_1007ffe00(param_3 + 0x10,uVar2,local_68);
  }
  auVar1 = *(undefined1 (*) [16])(param_1 + 0x40);
  fVar3 = auVar1._0_4_;
  fVar4 = auVar1._4_4_;
  fVar5 = auVar1._8_4_;
  *(float *)(param_5 + 0x40) = *(float *)(param_5 + 0x40) * fVar3;
  *(float *)(param_5 + 0x44) = *(float *)(param_5 + 0x44) * fVar4;
  *(float *)(param_5 + 0x48) = *(float *)(param_5 + 0x48) * fVar5;
  *(float *)(param_5 + 0x4c) = *(float *)(param_5 + 0x4c) * auVar1._12_4_;
  if ((byte)((fVar5 == fVar3) << 2 | (-(fVar4 == fVar3) & 1U) * '\x02' | !NAN(fVar3)) == 7) {
    local_38[0] = fVar3;
    FUN_1008001e0(param_5 + 0x10,local_38);
  }
  else {
    uVar2 = *(undefined8 *)(param_5 + 0x50);
    FUN_100800050(local_68,uVar2,param_5 + 0x10);
    FUN_1007ffe00(local_98,local_68,uVar2);
    local_98[0] = local_98[0] * fVar3;
    local_84 = fVar4 * local_84;
    local_70 = fVar5 * local_70;
    FUN_1007fffb0(local_68,local_98,uVar2);
    FUN_1007ffe00(param_5 + 0x10,uVar2,local_68);
  }
  return;
}


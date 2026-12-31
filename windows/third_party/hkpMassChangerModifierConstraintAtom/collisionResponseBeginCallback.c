// hkpMassChangerModifierConstraintAtom::collisionResponseBeginCallback(hkContactPoint const&, hkpSimpleConstraintInfoInitInput&, hkpBodyVelocity&, hkpSimpleConstraintInfoInitInput&, hkpBodyVelocity&)  Windows 0x6b1550

void __thiscall
FUN_006b1550(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  int local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70 [5];
  float local_5c;
  float local_48;
  undefined1 local_40 [60];
  
  local_80 = *(float *)(param_1 + 0x20);
  local_7c = *(float *)(param_1 + 0x24);
  local_78 = *(float *)(param_1 + 0x28);
  local_74 = *(float *)(param_1 + 0x2c);
  local_84 = 2;
  do {
    *(float *)(param_3 + 0x40) = local_80 * *(float *)(param_3 + 0x40);
    *(float *)(param_3 + 0x44) = local_7c * *(float *)(param_3 + 0x44);
    *(float *)(param_3 + 0x48) = local_78 * *(float *)(param_3 + 0x48);
    *(float *)(param_3 + 0x4c) = local_74 * *(float *)(param_3 + 0x4c);
    if ((local_7c == local_80) && (local_78 == local_7c)) {
      FUN_0064eaf0(local_80);
    }
    else {
      uVar1 = *(undefined4 *)(param_3 + 0x50);
      FUN_0064f1e0(uVar1,param_3 + 0x10);
      FUN_0064eff0(local_40,uVar1);
      local_70[0] = local_70[0] * local_80;
      local_5c = local_5c * local_7c;
      local_48 = local_48 * local_78;
      FUN_0064f0e0(local_70,uVar1);
      FUN_0064eff0(uVar1,local_40);
    }
    local_84 = local_84 + -1;
    local_80 = *(float *)(param_1 + 0x30);
    local_7c = *(float *)(param_1 + 0x34);
    local_78 = *(float *)(param_1 + 0x38);
    local_74 = *(float *)(param_1 + 0x3c);
    param_3 = param_5;
  } while (local_84 != 0);
  return;
}


// hkpMotorAction::applyAction(hkStepInfo const&)  macOS 0x10081c560

void FUN_10081c560(long param_1,long param_2)

{
  undefined4 uVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float local_38;
  float local_34;
  float local_30;
  
  if (*(char *)(param_1 + 0x58) != '\0') {
    lVar2 = *(long *)(param_1 + 0x30);
    FUN_1007fab20(&local_38,lVar2 + 0x170,lVar2 + 0x240);
    fStack_3c = (*(float *)(param_1 + 0x50) -
                (local_30 * *(float *)(param_1 + 0x48) +
                local_34 * *(float *)(param_1 + 0x44) + local_38 * *(float *)(param_1 + 0x40))) *
                *(float *)(param_1 + 0x54);
    fVar4 = *(float *)(param_1 + 0x40) * fStack_3c;
    fVar3 = *(float *)(param_1 + 0x44) * fStack_3c;
    fVar5 = *(float *)(param_1 + 0x48) * fStack_3c;
    fStack_3c = fStack_3c * *(float *)(param_1 + 0x4c);
    local_48 = fVar4;
    fStack_44 = fVar3;
    fStack_40 = fVar5;
    (**(code **)(*(long *)(lVar2 + 0x150) + 0x48))(lVar2 + 0x150,&local_78);
    local_48 = fVar5 * local_58 + fVar3 * local_68 + fVar4 * local_78;
    fStack_44 = fVar5 * fStack_54 + fVar3 * fStack_64 + fVar4 * fStack_74;
    fStack_40 = fVar5 * fStack_50 + fVar3 * fStack_60 + fVar4 * fStack_70;
    fStack_3c = fVar5 * fStack_4c + fVar3 * fStack_5c + fVar4 * fStack_6c;
    FUN_1007faa50(&local_48,lVar2 + 0x170,&local_48);
    uVar1 = *(undefined4 *)(param_2 + 8);
    FUN_1007c2f90(lVar2);
    (**(code **)(*(long *)(lVar2 + 0x150) + 0xe8))(uVar1,lVar2 + 0x150,&local_48);
  }
  return;
}


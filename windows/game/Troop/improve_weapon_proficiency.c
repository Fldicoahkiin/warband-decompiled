// Troop::improve_weapon_proficiency(int, float)  Windows 0x4a5ca0

void __thiscall FUN_004a5ca0(int param_1,int param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  float10 fVar4;
  
  fVar1 = *(float *)(param_1 + 0x298 + param_2 * 4);
  fVar4 = (float10)FUN_004a5ae0(*(undefined4 *)(param_1 + 0x298 + param_2 * 4),param_3);
  fVar2 = (float)fVar4;
  *(float *)(param_1 + 0x298 + param_2 * 4) = fVar2;
  if (0.0 <= fVar2) {
    if (fVar2 <= 1000.0) goto LAB_004a5d07;
    uVar3 = 0x447a0000;
  }
  else {
    uVar3 = 0;
  }
  *(undefined4 *)(param_1 + 0x298 + param_2 * 4) = uVar3;
LAB_004a5d07:
  if ((param_2 == 0) || (param_2 == 1)) {
    if ((fVar1 < 250.0) && (250.0 <= *(float *)(param_1 + 0x298 + param_2 * 4))) {
      FUN_0049bc80(0x14);
      return;
    }
  }
  else if (((((param_2 == 3) || (param_2 == 4)) || (param_2 == 5)) || (param_2 == 6)) &&
          ((fVar1 < 250.0 && (250.0 <= *(float *)(param_1 + 0x298 + param_2 * 4))))) {
    FUN_0049bc80(0x15);
    return;
  }
  return;
}


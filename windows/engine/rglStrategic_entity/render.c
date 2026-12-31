// rglStrategic_entity::render(rglRender_context*, rglRender_prerequisites&)  Windows 0x44c050

void __thiscall FUN_0044c050(int param_1,undefined4 param_2,char param_3,char param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  float10 fVar5;
  undefined8 local_50;
  undefined4 local_40 [16];
  
  fVar5 = (float10)FUN_00623ff0();
  if (*(float *)(param_1 + 0xbc) * 0.2 < (float)fVar5) {
    FUN_004497a0();
    *(undefined4 *)(param_1 + 0x298) = *(undefined4 *)(param_1 + 0x88);
    *(undefined4 *)(param_1 + 0x29c) = *(undefined4 *)(param_1 + 0x8c);
    *(undefined4 *)(param_1 + 0x2a0) = *(undefined4 *)(param_1 + 0x90);
    *(undefined4 *)(param_1 + 0x2a4) = *(undefined4 *)(param_1 + 0x94);
  }
  local_50 = CONCAT44(((&DAT_008b84cc)[*(int *)(param_1 + 0x170) * 2] - *(int *)(param_1 + 0x17c)) -
                      (uint)((uint)(&DAT_008b84c8)[*(int *)(param_1 + 0x170) * 2] <
                            *(uint *)(param_1 + 0x178)),
                      (&DAT_008b84c8)[*(int *)(param_1 + 0x170) * 2] - *(uint *)(param_1 + 0x178));
  if (-0.0001 <= (float)((float10)local_50 / (float10)100000.0)) {
    if (param_3 != '\0') {
      FUN_0044b850(param_1 + 300,1);
    }
    if (param_4 != '\0') {
      FUN_0044b850((int *)(param_1 + 0x130),0);
      uVar2 = FUN_00448ed0();
      *(undefined4 *)(*(int *)(param_1 + 0x130) + 0x134) = uVar2;
    }
  }
  if (param_3 != '\0') {
    if ((*(byte *)(param_1 + 0x13c) & 2) != 0) {
      local_50 = CONCAT44(((&DAT_008b84cc)[*(int *)(param_1 + 0x180) * 2] -
                          *(int *)(param_1 + 0x18c)) -
                          (uint)((uint)(&DAT_008b84c8)[*(int *)(param_1 + 0x180) * 2] <
                                *(uint *)(param_1 + 0x188)),
                          (&DAT_008b84c8)[*(int *)(param_1 + 0x180) * 2] -
                          *(uint *)(param_1 + 0x188));
      if (-0.0001 <= (float)((float10)local_50 / (float10)100000.0)) {
        FUN_004043b0();
        uVar3 = FUN_00624870();
        uVar1 = (&DAT_008b84c8)[*(int *)(param_1 + 0x180) * 2];
        *(uint *)(param_1 + 0x18c) =
             ((&DAT_008b84cc)[*(int *)(param_1 + 0x180) * 2] - ((int)uVar3 >> 0x1f)) -
             (uint)(uVar1 < uVar3);
        *(uint *)(param_1 + 0x188) = uVar1 - uVar3;
        FUN_00418c50();
        iVar4 = *(int *)(param_1 + 0x2a8);
        if (iVar4 == 0) {
          iVar4 = FUN_00448ed0();
        }
        FUN_00419c10(*(void **)(param_1 + 300),iVar4);
      }
    }
    uVar2 = FUN_004146c0(local_40);
    FUN_00422b00(param_2,uVar2);
    *(undefined4 *)(param_1 + 400) = 1;
  }
  if (param_4 != '\0') {
    uVar2 = FUN_004146c0(local_40);
    FUN_00422b00(param_2,uVar2);
  }
  return;
}


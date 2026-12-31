// FUN_0074ff80  Windows 0x74ff80

void __thiscall FUN_0074ff80(int param_1,float param_2,int param_3,int *param_4)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  int local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  iVar5 = 0;
  if (0 < *(int *)(*(int *)(param_1 + 0x1c) + 0x9c)) {
    piVar4 = (int *)(param_3 + 0x30);
    local_44 = param_1;
    do {
      iVar2 = param_4[iVar5];
      if (((iVar2 != 0) && (*(char *)(iVar2 + 0xe8) != '\x05')) &&
         ((iVar5 == 0 || (*param_4 != param_4[1])))) {
        iVar3 = *piVar4;
        local_24 = *(float *)(iVar3 + 0x20);
        local_64 = *(float *)(iVar3 + 0x24);
        fVar1 = *(float *)(iVar3 + 0x28);
        local_20 = param_2 * 10.0;
        local_80 = *(float *)(iVar2 + 0x1c0);
        local_7c = *(float *)(iVar2 + 0x1c4);
        local_78 = *(float *)(iVar2 + 0x1c8);
        local_74 = *(float *)(iVar2 + 0x1cc);
        local_b0 = (local_64 * *(float *)(iVar3 + 0x54) + local_24 * *(float *)(iVar3 + 0x50) +
                   fVar1 * *(float *)(iVar3 + 0x58)) - local_80;
        local_ac = (*(float *)(iVar3 + 0x68) * fVar1 +
                   *(float *)(iVar3 + 100) * local_64 + *(float *)(iVar3 + 0x60) * local_24) -
                   local_7c;
        local_a8 = (*(float *)(iVar3 + 0x70) * local_24 + *(float *)(iVar3 + 0x74) * local_64 +
                   *(float *)(iVar3 + 0x78) * fVar1) - local_78;
        if (local_20 <= local_b0) {
          local_b0 = local_20;
        }
        if (local_20 <= local_ac) {
          local_ac = local_20;
        }
        if (local_20 <= local_a8) {
          local_a8 = local_20;
        }
        local_a4 = 0.0 - local_74;
        if (local_20 <= 0.0 - local_74) {
          local_a4 = local_20;
        }
        local_60 = -local_20;
        if (local_b0 <= local_60) {
          local_b0 = local_60;
        }
        if (local_ac <= local_60) {
          local_ac = local_60;
        }
        if (local_a8 <= local_60) {
          local_a8 = local_60;
        }
        if (local_a4 <= local_60) {
          local_a4 = local_60;
        }
        local_90 = local_b0 + local_80;
        local_8c = local_ac + local_7c;
        local_88 = local_78 + local_a8;
        local_84 = local_74 + local_a4;
        local_40 = *(float *)(iVar2 + 0x1b0);
        local_3c = *(float *)(iVar2 + 0x1b4);
        local_38 = *(float *)(iVar2 + 0x1b8);
        local_34 = *(float *)(iVar2 + 0x1bc);
        local_c0 = *(float *)(iVar3 + 0x10) - local_40;
        local_bc = *(float *)(iVar3 + 0x14) - local_3c;
        local_b8 = *(float *)(iVar3 + 0x18) - local_38;
        local_b4 = *(float *)(iVar3 + 0x1c) - local_34;
        if (local_20 <= local_c0) {
          local_c0 = local_20;
        }
        if (local_20 <= local_bc) {
          local_bc = local_20;
        }
        if (local_20 <= local_b8) {
          local_b8 = local_20;
        }
        if (local_20 <= local_b4) {
          local_b4 = local_20;
        }
        local_20 = -local_20;
        if (local_c0 <= local_20) {
          local_c0 = local_20;
        }
        if (local_bc <= local_20) {
          local_bc = local_20;
        }
        if (local_b8 <= local_20) {
          local_b8 = local_20;
        }
        if (local_b4 <= local_20) {
          local_b4 = local_20;
        }
        local_a0 = local_c0 + local_40;
        local_9c = local_bc + local_3c;
        local_98 = local_38 + local_b8;
        local_94 = local_34 + local_b4;
        local_5c = local_60;
        local_58 = local_60;
        local_54 = local_60;
        local_1c = local_20;
        local_18 = local_20;
        local_14 = local_20;
        (**(code **)(*(int *)(iVar2 + 0xe0) + 0x44))(&local_90);
        (**(code **)(*(int *)(iVar2 + 0xe0) + 0x40))(&local_a4);
        param_1 = local_44;
      }
      iVar5 = iVar5 + 1;
      piVar4 = piVar4 + 0x18;
    } while (iVar5 < *(int *)(*(int *)(param_1 + 0x1c) + 0x9c));
  }
  return;
}


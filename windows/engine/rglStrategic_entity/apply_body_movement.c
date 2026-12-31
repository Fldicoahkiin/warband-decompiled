// rglStrategic_entity::apply_body_movement(float const&)  Windows 0x44a740

void __thiscall FUN_0044a740(int param_1,float *param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  float10 fVar6;
  undefined4 auStack_110 [5];
  undefined4 uStack_fc;
  undefined4 *puStack_f8;
  int iStack_f4;
  undefined4 *puStack_f0;
  undefined4 *puStack_ec;
  float *pfStack_e8;
  undefined4 *puStack_e4;
  int local_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  float fStack_a4;
  undefined4 local_a0 [4];
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60 [4];
  undefined1 auStack_50 [48];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (((*(char *)(param_1 + 0x129) == '\0') || (*(char *)(param_1 + 0x135) != '\0')) ||
     (*(char *)(param_1 + 0x136) != '\0')) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
    if (*(char *)(param_1 + 0x128) != '\0') {
      iVar3 = *(int *)(param_1 + 0x124);
      puStack_e4 = (undefined4 *)(iVar3 + 0xf0);
      pfStack_e8 = (float *)local_60;
      puStack_ec = (undefined4 *)0x44a7a4;
      puVar2 = (undefined4 *)FUN_004265e0();
      local_a0[0] = *puVar2;
      local_a0[1] = puVar2[1];
      local_a0[2] = puVar2[2];
      local_a0[3] = puVar2[3];
      puStack_ec = (undefined4 *)(iVar3 + 0x100);
      puStack_f0 = local_60;
      iStack_f4 = 0x44a7d0;
      puVar2 = (undefined4 *)FUN_004265e0();
      local_90 = *puVar2;
      local_8c = puVar2[1];
      local_88 = puVar2[2];
      local_84 = puVar2[3];
      iStack_f4 = iVar3 + 0x110;
      puStack_f8 = local_60;
      uStack_fc = 0x44a7fc;
      puVar2 = (undefined4 *)FUN_004265e0();
      local_80 = *puVar2;
      local_7c = puVar2[1];
      local_78 = puVar2[2];
      local_74 = puVar2[3];
      local_70 = *(undefined4 *)(iVar3 + 0x120);
      local_6c = *(undefined4 *)(iVar3 + 0x124);
      local_68 = *(undefined4 *)(iVar3 + 0x128);
      *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(iVar3 + 0x120);
      *(undefined4 *)(param_1 + 0x8c) = local_6c;
      local_64 = 0x3f800000;
      *(undefined4 *)(param_1 + 0x90) = local_68;
      *(undefined4 *)(param_1 + 0x94) = 0x3f800000;
      puVar2 = local_a0;
      puVar5 = (undefined4 *)(param_1 + 0x58);
      for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar5 = puVar5 + 1;
      }
      puStack_e4 = (undefined4 *)(param_1 + 0x140);
      pfStack_e8 = (float *)0x44a88b;
      FUN_00446cc0();
      goto LAB_0044a8ad;
    }
  }
  puVar2 = (undefined4 *)(param_1 + 0x58);
  puVar5 = local_a0;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar5 = puVar5 + 1;
  }
  puStack_e4 = (undefined4 *)0x44a8ad;
  FUN_00410c90();
LAB_0044a8ad:
  local_c4 = param_1 + 0x58;
  uVar4 = 0;
  if (*(int *)(param_1 + 0x11c) - *(int *)(param_1 + 0x118) >> 2 != 0) {
    do {
      puStack_e4 = local_a0;
      pfStack_e8 = (float *)0x44a8d7;
      (**(code **)(**(int **)(*(int *)(param_1 + 0x118) + uVar4 * 4) + 0x20))();
      puStack_e4 = *(undefined4 **)(*(int *)(param_1 + 0x118) + uVar4 * 4);
      pfStack_e8 = (float *)0x44a8e9;
      FUN_0044a6a0();
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(*(int *)(param_1 + 0x11c) - *(int *)(param_1 + 0x118) >> 2));
  }
  if (((!bVar1) || (*(char *)(param_1 + 0x128) == '\0')) &&
     ((*(int *)(param_1 + 0x124) != 0 &&
      ((DAT_00a6f3a8 != 0 && (*(char *)(*(int *)(param_1 + 0x124) + 0xe8) != '\x05')))))) {
    local_c0 = local_70;
    uStack_bc = local_6c;
    uStack_b8 = local_68;
    puVar2 = local_a0;
    puVar5 = auStack_110;
    for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar5 = puVar5 + 1;
    }
    uStack_b4 = 0;
    FUN_00426600(local_60);
    if ((*param_2 <= 0.0) ||
       ((*(char *)(param_1 + 0x136) != '\0' && (*(char *)(param_1 + 0x135) == '\0')))) {
      puStack_e4 = local_60;
      pfStack_e8 = (float *)0x44a9ef;
      FUN_006484d0();
      uStack_20 = local_c0;
      puStack_e4 = (undefined4 *)auStack_50;
      uStack_1c = uStack_bc;
      uStack_18 = uStack_b8;
      uStack_14 = uStack_b4;
      pfStack_e8 = (float *)0x44aa2e;
      FUN_006afc90();
      iVar3 = *(int *)(param_1 + 0x124);
      puStack_e4 = (undefined4 *)0x44aa3b;
      FUN_006a39a0();
      puStack_e4 = &DAT_02dad250;
      pfStack_e8 = (float *)0x44aa51;
      (**(code **)(*(int *)(iVar3 + 0xe0) + 0x44))();
      iVar3 = *(int *)(param_1 + 0x124);
      pfStack_e8 = (float *)0x44aa5e;
      FUN_006a39a0();
      pfStack_e8 = (float *)&DAT_02dad250;
      puStack_ec = (undefined4 *)0x44aa74;
      (**(code **)(*(int *)(iVar3 + 0xe0) + 0x40))();
    }
    else {
      puStack_e4 = *(undefined4 **)(param_1 + 0x124);
      pfStack_e8 = param_2;
      puStack_ec = (undefined4 *)&DAT_0085f2f8;
      puStack_f0 = (undefined4 *)0x44a9af;
      fVar6 = (float10)FUN_004176f0();
      puStack_ec = local_60;
      puStack_f0 = &local_c0;
      pfStack_e8 = (float *)(float)((float10)1 / fVar6);
      iStack_f4 = 0x44a9d3;
      fStack_a4 = (float)pfStack_e8;
      FUN_00741be0();
    }
  }
  iVar3 = *(int *)(param_1 + 700);
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(param_1 + 0x88);
    *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)(param_1 + 0x8c);
    *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)(param_1 + 0x90);
    *(undefined4 *)(iVar3 + 0x30) = *(undefined4 *)(param_1 + 0x94);
  }
  if (*(int **)(param_1 + 0x150) != (int *)0x0) {
    puStack_e4 = (undefined4 *)local_c4;
    pfStack_e8 = (float *)0x44aabc;
    (**(code **)(**(int **)(param_1 + 0x150) + 0x5c))();
  }
  return;
}


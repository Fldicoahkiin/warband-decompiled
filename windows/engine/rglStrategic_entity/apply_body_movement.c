// rglStrategic_entity::apply_body_movement(float const&)  Windows 0x44a740

void __thiscall FUN_0044a740(int param_1,float *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float *pfVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  float *pfVar9;
  float afStack_110 [5];
  undefined4 uStack_fc;
  float local_a0 [4];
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
  undefined4 local_60 [16];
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
      iVar7 = *(int *)(param_1 + 0x124);
      pfVar5 = (float *)FUN_004265e0(local_60,(undefined4 *)(iVar7 + 0xf0));
      local_a0[0] = *pfVar5;
      local_a0[1] = pfVar5[1];
      local_a0[2] = pfVar5[2];
      local_a0[3] = pfVar5[3];
      puVar6 = (undefined4 *)FUN_004265e0(local_60,(undefined4 *)(iVar7 + 0x100));
      local_90 = *puVar6;
      local_8c = puVar6[1];
      local_88 = puVar6[2];
      local_84 = puVar6[3];
      uStack_fc = 0x44a7fc;
      puVar6 = (undefined4 *)FUN_004265e0(local_60,(undefined4 *)(iVar7 + 0x110));
      local_80 = *puVar6;
      local_7c = puVar6[1];
      local_78 = puVar6[2];
      local_74 = puVar6[3];
      local_70 = *(undefined4 *)(iVar7 + 0x120);
      local_6c = *(undefined4 *)(iVar7 + 0x124);
      local_68 = *(undefined4 *)(iVar7 + 0x128);
      *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(iVar7 + 0x120);
      *(undefined4 *)(param_1 + 0x8c) = local_6c;
      local_64 = 0x3f800000;
      *(undefined4 *)(param_1 + 0x90) = local_68;
      *(undefined4 *)(param_1 + 0x94) = 0x3f800000;
      pfVar5 = local_a0;
      pfVar9 = (float *)(param_1 + 0x58);
      for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
        *pfVar9 = *pfVar5;
        pfVar5 = pfVar5 + 1;
        pfVar9 = pfVar9 + 1;
      }
      FUN_00446cc0((float *)(param_1 + 0x58),(float *)(param_1 + 0x140));
      goto LAB_0044a8ad;
    }
  }
  pfVar5 = (float *)(param_1 + 0x58);
  pfVar9 = local_a0;
  for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
    *pfVar9 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    pfVar9 = pfVar9 + 1;
  }
  FUN_00410c90(local_a0);
LAB_0044a8ad:
  uVar8 = 0;
  if (*(int *)(param_1 + 0x11c) - *(int *)(param_1 + 0x118) >> 2 != 0) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x118) + uVar8 * 4) + 0x20))();
      FUN_0044a6a0();
      uVar8 = uVar8 + 1;
    } while (uVar8 < (uint)(*(int *)(param_1 + 0x11c) - *(int *)(param_1 + 0x118) >> 2));
  }
  uVar4 = local_68;
  uVar3 = local_6c;
  uVar2 = local_70;
  if (((!bVar1) || (*(char *)(param_1 + 0x128) == '\0')) &&
     ((*(int *)(param_1 + 0x124) != 0 &&
      ((DAT_00a6f3a8 != 0 && (*(char *)(*(int *)(param_1 + 0x124) + 0xe8) != '\x05')))))) {
    pfVar5 = local_a0;
    pfVar9 = afStack_110;
    for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
      *pfVar9 = *pfVar5;
      pfVar5 = pfVar5 + 1;
      pfVar9 = pfVar9 + 1;
    }
    FUN_00426600(local_60);
    if ((*param_2 <= 0.0) ||
       ((*(char *)(param_1 + 0x136) != '\0' && (*(char *)(param_1 + 0x135) == '\0')))) {
      FUN_006484d0();
      uStack_20 = uVar2;
      uStack_1c = uVar3;
      uStack_18 = uVar4;
      uStack_14 = 0;
      FUN_006afc90();
      iVar7 = *(int *)(param_1 + 0x124);
      FUN_006a39a0();
      (**(code **)(*(int *)(iVar7 + 0xe0) + 0x44))();
      iVar7 = *(int *)(param_1 + 0x124);
      FUN_006a39a0();
      (**(code **)(*(int *)(iVar7 + 0xe0) + 0x40))();
    }
    else {
      FUN_004176f0();
      FUN_00741be0();
    }
  }
  iVar7 = *(int *)(param_1 + 700);
  if (iVar7 != 0) {
    *(undefined4 *)(iVar7 + 0x24) = *(undefined4 *)(param_1 + 0x88);
    *(undefined4 *)(iVar7 + 0x28) = *(undefined4 *)(param_1 + 0x8c);
    *(undefined4 *)(iVar7 + 0x2c) = *(undefined4 *)(param_1 + 0x90);
    *(undefined4 *)(iVar7 + 0x30) = *(undefined4 *)(param_1 + 0x94);
  }
  if (*(int **)(param_1 + 0x150) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x150) + 0x5c))();
  }
  return;
}


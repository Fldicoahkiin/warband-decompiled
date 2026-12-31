// rglStrategic_entity::build_shadow_texture()  Windows 0x418c50

void __fastcall FUN_00418c50(void *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  float *pfVar5;
  float *pfVar6;
  undefined4 *puVar7;
  float local_178 [4];
  char local_168 [200];
  float local_a0 [16];
  float local_60;
  undefined4 local_5c;
  undefined4 local_58;
  float local_54;
  undefined4 local_50;
  float local_4c;
  float local_40 [16];
  
  uVar1 = 0x1c;
  if (DAT_0086bb20 != '\0') {
    uVar1 = 0x32;
  }
  if (*(int *)((int)param_1 + 0x2a8) == 0) {
    iVar2 = FUN_00440ca0(0x100,0x100,uVar1,0);
    *(int *)((int)param_1 + 0x2a8) = iVar2;
    if (iVar2 == 0) {
      return;
    }
    pcVar4 = "shadow_shader_new";
    if (DAT_0086bb20 == '\0') {
      pcVar4 = "shadow_shader";
    }
    FUN_00453000(pcVar4);
    iVar2 = *(int *)((int)param_1 + 0x2a8);
    uVar1 = FUN_0043d9f0(iVar2 + 0xa8);
    *(undefined4 *)(iVar2 + 0x14c) = uVar1;
    *(undefined4 *)(*(int *)((int)param_1 + 0x2a8) + 0xa4) = 0x108;
    *(undefined4 *)(*(int *)(*(int *)((int)param_1 + 0x2a8) + 0x150) + 0xac) = 0x20300000;
  }
  if (*(char *)(*(int *)(*(int *)((int)param_1 + 0x2a8) + 0x150) + 0xa0) == '\0') {
    FUN_00455890();
  }
  if (*(int *)((int)param_1 + 0x2a8) != 0) {
    if (*(int *)((int)param_1 + 0x2ac) == 0) {
      iVar2 = FUN_00624936(0x2b0);
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_004198c0();
      }
      *(int *)((int)param_1 + 0x2ac) = iVar2;
      *(undefined4 *)(iVar2 + 0x1f8) = 0x2000;
      if (DAT_008b8270 == 0) {
        *(undefined4 *)(*(int *)((int)param_1 + 0x2ac) + 0x48) = 1;
        *(undefined4 *)(*(int *)((int)param_1 + 0x2ac) + 0x4c) = 1;
        *(int *)(*(int *)((int)param_1 + 0x2ac) + 0x50) =
             *(int *)(*(int *)(*(int *)((int)param_1 + 0x2a8) + 0x150) + 0xb4) + -2;
        *(int *)(*(int *)((int)param_1 + 0x2ac) + 0x54) =
             *(int *)(*(int *)(*(int *)((int)param_1 + 0x2a8) + 0x150) + 0xb8) + -2;
        *(undefined1 *)(*(int *)((int)param_1 + 0x2ac) + 0x1f5) = 1;
        *(undefined4 *)(*(int *)((int)param_1 + 0x2ac) + 0x60) = 0;
        *(undefined4 *)(*(int *)((int)param_1 + 0x2ac) + 100) = 0;
        *(undefined4 *)(*(int *)((int)param_1 + 0x2ac) + 0x68) =
             *(undefined4 *)(*(int *)(*(int *)((int)param_1 + 0x2a8) + 0x150) + 0xb4);
        *(undefined4 *)(*(int *)((int)param_1 + 0x2ac) + 0x6c) =
             *(undefined4 *)(*(int *)(*(int *)((int)param_1 + 0x2a8) + 0x150) + 0xb8);
        *(undefined4 *)(*(int *)((int)param_1 + 0x2ac) + 0x70) = 0;
        *(undefined4 *)(*(int *)((int)param_1 + 0x2ac) + 0x74) = 0x3f800000;
      }
      else {
        *(undefined4 *)(*(int *)((int)param_1 + 0x2ac) + 0x48) = 0;
        *(undefined4 *)(*(int *)((int)param_1 + 0x2ac) + 0x4c) = 0;
        *(undefined4 *)(*(int *)((int)param_1 + 0x2ac) + 0x50) =
             *(undefined4 *)(*(int *)(*(int *)((int)param_1 + 0x2a8) + 0x150) + 0xb4);
        *(undefined4 *)(*(int *)((int)param_1 + 0x2ac) + 0x54) =
             *(undefined4 *)(*(int *)(*(int *)((int)param_1 + 0x2a8) + 0x150) + 0xb8);
        *(undefined1 *)(*(int *)((int)param_1 + 0x2ac) + 0x1f5) = 0;
      }
      *(undefined4 *)(*(int *)((int)param_1 + 0x2ac) + 0x58) = 0;
      *(undefined4 *)(*(int *)((int)param_1 + 0x2ac) + 0x5c) = 0x3f800000;
      *(undefined4 *)(*(int *)((int)param_1 + 0x2ac) + 0x1a4) = 1;
      *(undefined4 *)(*(int *)((int)param_1 + 0x2ac) + 0x1dc) = 0x8301;
      *(undefined4 *)(*(int *)((int)param_1 + 0x2ac) + 0x1e0) = 0;
    }
    FUN_00419510();
    local_50 = 0x3c23d70a;
    local_168[0] = '\0';
    local_4c = *(float *)((int)param_1 + 0xbc) * 5.0;
    local_178[0] = -*(float *)((int)param_1 + 0xbc);
    local_5c = *(undefined4 *)((int)param_1 + 0xbc);
    local_58 = *(undefined4 *)((int)param_1 + 0xbc);
    local_60 = local_178[0];
    local_54 = local_178[0];
    FUN_00417b70(local_168);
    FUN_004192a0(param_1,local_40,local_178);
    pfVar5 = local_40;
    pfVar6 = local_a0;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pfVar6 = *pfVar5;
      pfVar5 = pfVar5 + 1;
      pfVar6 = pfVar6 + 1;
    }
    FUN_00417b70(local_168);
    pcVar4 = local_168;
    puVar7 = (undefined4 *)(*(int *)((int)param_1 + 0x2ac) + 0x78);
    for (iVar2 = 0x4a; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar7 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      puVar7 = puVar7 + 1;
    }
    *(undefined4 *)(*(int *)((int)param_1 + 0x2ac) + 0x20) =
         *(undefined4 *)(*(int *)((int)param_1 + 0x2a8) + 0x150);
    if (*(int *)((int)param_1 + 0x2d4) != 0) {
      FUN_00419650(*(undefined4 *)((int)param_1 + 0x2ac),(int)param_1 + 0x58,(int)param_1 + 0x138);
    }
    local_178[0] = (float)((uint)local_178[0] & 0xffffff00);
    FUN_00418550(*(undefined4 *)((int)param_1 + 0x2ac),local_178);
    if ((((-1 < *(int *)((int)param_1 + 0x2b8)) &&
         (piVar3 = (int *)FUN_004195e0(*(int *)((int)param_1 + 0x2b8)), piVar3 != (int *)0x0)) &&
        (iVar2 = (**(code **)(*piVar3 + 4))(), iVar2 == 9)) && (piVar3[0xb5] != 0)) {
      FUN_00419650(*(undefined4 *)((int)param_1 + 0x2ac),piVar3 + 0x16,(int)param_1 + 0x138);
    }
  }
  return;
}


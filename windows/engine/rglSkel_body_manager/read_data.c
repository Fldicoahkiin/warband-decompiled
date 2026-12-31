// rglSkel_body_manager::read_data(rglString const&, rglString const&)  Windows 0x5b5e60

void __fastcall FUN_005b5e60(int param_1)

{
  int iVar1;
  int *piVar2;
  float10 fVar3;
  undefined1 *puVar4;
  undefined1 local_6c [4];
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_38 [4];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_14;
  undefined1 uStack_10;
  undefined1 uStack_f;
  undefined4 uStack_c;
  
  iVar1 = FUN_00467700(&DAT_00818420);
  if (iVar1 != 0) {
    FUN_00453000(iVar1);
  }
  iVar1 = FUN_00467930("bone_mass",&local_68);
  if (iVar1 == 0) {
    *(float *)(param_1 + 0x90) = (float)(double)CONCAT44(uStack_64,local_68);
  }
  iVar1 = FUN_00467930("bone_cone_min",&local_68);
  if (iVar1 == 0) {
    *(float *)(param_1 + 0x94) = (float)(double)CONCAT44(uStack_64,local_68);
  }
  iVar1 = FUN_00467930("bone_cone_max",&local_68);
  if (iVar1 == 0) {
    *(float *)(param_1 + 0x98) = (float)(double)CONCAT44(uStack_64,local_68);
  }
  iVar1 = FUN_00467930("bone_twist_limit_min",&local_68);
  if (iVar1 == 0) {
    *(float *)(param_1 + 0xd4) = (float)(double)CONCAT44(uStack_64,local_68);
  }
  iVar1 = FUN_00467930("bone_twist_limit_max",&local_68);
  if (iVar1 == 0) {
    *(float *)(param_1 + 0xd8) = (float)(double)CONCAT44(uStack_64,local_68);
  }
  iVar1 = FUN_00467930("socket_dir_x",&local_68);
  if (iVar1 == 0) {
    *(float *)(param_1 + 0xac) = (float)(double)CONCAT44(uStack_64,local_68);
  }
  iVar1 = FUN_00467930("socket_dir_y",&local_68);
  if (iVar1 == 0) {
    *(float *)(param_1 + 0xb0) = (float)(double)CONCAT44(uStack_64,local_68);
  }
  iVar1 = FUN_00467930("socket_dir_z",&local_68);
  if (iVar1 == 0) {
    *(float *)(param_1 + 0xb4) = (float)(double)CONCAT44(uStack_64,local_68);
  }
  iVar1 = FUN_00467930("rotate_side",&local_68);
  if (iVar1 == 0) {
    *(float *)(param_1 + 0x9c) = (float)(double)CONCAT44(uStack_64,local_68);
  }
  iVar1 = FUN_00467930("rotate_forward",&local_68);
  if (iVar1 == 0) {
    *(float *)(param_1 + 0xa0) = (float)(double)CONCAT44(uStack_64,local_68);
  }
  iVar1 = FUN_00467930("rotate_up",&local_68);
  if (iVar1 == 0) {
    *(float *)(param_1 + 0xa4) = (float)(double)CONCAT44(uStack_64,local_68);
  }
  iVar1 = FUN_00467930("bone_plane_min",&local_68);
  if (iVar1 == 0) {
    *(float *)(param_1 + 0xcc) = (float)(double)CONCAT44(uStack_64,local_68);
  }
  iVar1 = FUN_00467930("bone_plane_max",&local_68);
  if (iVar1 == 0) {
    *(float *)(param_1 + 0xd0) = (float)(double)CONCAT44(uStack_64,local_68);
  }
  iVar1 = FUN_00467930("plane_dir_x",&local_68);
  if (iVar1 == 0) {
    *(float *)(param_1 + 0xbc) = (float)(double)CONCAT44(uStack_64,local_68);
  }
  iVar1 = FUN_00467930("plane_dir_y",&local_68);
  if (iVar1 == 0) {
    *(float *)(param_1 + 0xc0) = (float)(double)CONCAT44(uStack_64,local_68);
  }
  iVar1 = FUN_00467930("plane_dir_z",&local_68);
  if (iVar1 == 0) {
    *(float *)(param_1 + 0xc4) = (float)(double)CONCAT44(uStack_64,local_68);
  }
  fVar3 = (float10)FUN_00623ff0();
  if ((float)fVar3 < 0.01) {
    local_68 = 0;
    *(float *)(param_1 + 0xac) = 0.0;
    uStack_64 = 0x3f800000;
    *(undefined4 *)(param_1 + 0xb0) = 0x3f800000;
    local_60 = 0;
    *(undefined4 *)(param_1 + 0xb4) = 0;
    *(undefined4 *)(param_1 + 0xb8) = local_5c;
  }
  FUN_0040f340((float *)(param_1 + 0xac));
  fVar3 = (float10)FUN_00623ff0();
  if ((float)fVar3 < 0.01) {
    local_68 = 0x3f800000;
    uStack_64 = 0;
    *(float *)(param_1 + 0xbc) = 1.0;
    local_60 = 0;
    *(undefined4 *)(param_1 + 0xc0) = 0;
    *(undefined4 *)(param_1 + 0xc4) = 0;
    *(undefined4 *)(param_1 + 200) = local_5c;
  }
  FUN_0040f340((float *)(param_1 + 0xbc));
  if (*(float *)(param_1 + 0xd8) == -1.0) {
    *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)(param_1 + 0xd4);
    *(float *)(param_1 + 0xd4) = -*(float *)(param_1 + 0xd4);
  }
  puVar4 = local_6c;
  FUN_00468420(&local_68,"Bodies");
  piVar2 = (int *)FUN_00467590(puVar4);
  if (((int *)*piVar2 != (int *)0x0) &&
     (iVar1 = (**(code **)(*(int *)*piVar2 + 0x14))(), iVar1 != 0)) {
    iVar1 = (**(code **)(*(int *)*piVar2 + 0x14))();
    while (iVar1 != 0) {
      uStack_f = 0;
      uStack_58 = 0;
      uStack_10 = 0;
      uStack_54 = 0;
      uStack_50 = 0;
      uStack_48 = 0;
      uStack_34 = 0;
      uStack_44 = 0;
      uStack_40 = 0;
      uStack_2c = 0;
      uStack_14 = 0x3d4ccccd;
      uStack_30 = 0;
      uStack_20 = 0;
      uStack_24 = 0;
      uStack_1c = 0;
      uStack_c = 0;
      FUN_005a9700(auStack_38);
      FUN_0056f850(iVar1);
      iVar1 = FUN_00466e20();
    }
  }
  FUN_005abc00();
  return;
}


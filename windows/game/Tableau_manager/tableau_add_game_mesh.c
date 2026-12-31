// Tableau_manager::tableau_add_game_mesh(int, rglMatrix_frame const&, rglVec3 const&, float const&, unsigned int const&)  Windows 0x555f60

void FUN_00555f60(undefined4 param_1,undefined4 *param_2,float *param_3,float *param_4,uint *param_5
                 )

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  float10 fVar8;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  iVar3 = FUN_0044b400(9);
  uVar4 = FUN_00555be0(param_1);
  fVar1 = *param_3;
  if ((((NAN(fVar1) || 0.99999 < fVar1 == (fVar1 == 0.99999)) || (1.00001 <= *param_3)) ||
      (param_3[1] < 0.99999)) ||
     (((1.00001 <= param_3[1] || (param_3[2] < 0.99999)) || (1.00001 <= param_3[2])))) {
    FUN_00444180(param_3,0,0x3f800000);
  }
  if (*param_5 != 0xffffffff) {
    local_4 = (float)*(byte *)((int)param_5 + 3) / 255.0;
    local_10 = (float)*(byte *)((int)param_5 + 2) / 255.0;
    local_c = (float)*(byte *)((int)param_5 + 1) / 255.0;
    local_8 = (float)(*param_5 & 0xff) / 255.0;
    if (DAT_008b8270 != 0) {
      fVar8 = (float10)FUN_006271c0();
      local_10 = (float)fVar8;
      fVar8 = (float10)FUN_006271c0();
      local_c = (float)fVar8;
      fVar8 = (float10)FUN_006271c0();
      local_8 = (float)fVar8;
    }
    uVar5 = FUN_0041ea90(&local_10);
    FUN_0045e470(uVar5);
  }
  if (*param_4 < 0.99) {
    fVar1 = 0.0;
    if (0.0 <= *param_4) {
      fVar1 = 1.0;
      fVar2 = *param_4;
      if (NAN(fVar2) || 1.0 < fVar2 == (fVar2 == 1.0)) {
        fVar1 = *param_4;
      }
    }
    FUN_00552d90(fVar1);
  }
  FUN_0050d4b0(uVar4);
  puVar7 = (undefined4 *)(iVar3 + 0x58);
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar7 = *param_2;
    param_2 = param_2 + 1;
    puVar7 = puVar7 + 1;
  }
  return;
}


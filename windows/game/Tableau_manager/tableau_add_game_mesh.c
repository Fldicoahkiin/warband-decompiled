// Tableau_manager::tableau_add_game_mesh(int, rglMatrix_frame const&, rglVec3 const&, float const&, unsigned int const&)  Windows 0x555f60

void FUN_00555f60(undefined4 param_1,undefined4 *param_2,float *param_3,float *param_4,uint *param_5
                 )

{
  float fVar1;
  float fVar2;
  void *this;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  float10 fVar7;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  this = (void *)FUN_0044b400(9);
  uVar3 = FUN_00555be0(param_1);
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
      fVar7 = (float10)FUN_006271c0();
      local_10 = (float)fVar7;
      fVar7 = (float10)FUN_006271c0();
      local_c = (float)fVar7;
      fVar7 = (float10)FUN_006271c0();
      local_8 = (float)fVar7;
    }
    uVar4 = FUN_0041ea90(&local_10);
    FUN_0045e470(uVar4);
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
  FUN_0050d4b0(this,uVar3);
  puVar6 = (undefined4 *)((int)this + 0x58);
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar6 = *param_2;
    param_2 = param_2 + 1;
    puVar6 = puVar6 + 1;
  }
  return;
}


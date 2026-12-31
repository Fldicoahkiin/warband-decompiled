// Tableau_manager::tableau_add_tableau_mesh(int, int, rglMatrix_frame const&, rglVec3 const&)  Windows 0x555ea0

void FUN_00555ea0(undefined1 param_1,undefined1 param_2,undefined4 *param_3,float *param_4)

{
  float fVar1;
  void *this;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  this = (void *)FUN_0044b400(9);
  uVar2 = FUN_00555dc0(&param_1,&param_2);
  fVar1 = *param_4;
  if ((((NAN(fVar1) || 0.99999 < fVar1 == (fVar1 == 0.99999)) || (1.00001 <= *param_4)) ||
      (param_4[1] < 0.99999)) ||
     (((1.00001 <= param_4[1] || (param_4[2] < 0.99999)) || (1.00001 <= param_4[2])))) {
    FUN_00444180(param_4,0,0x3f800000);
  }
  FUN_0050d4b0(this,uVar2);
  puVar4 = (undefined4 *)((int)this + 0x58);
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *param_3;
    param_3 = param_3 + 1;
    puVar4 = puVar4 + 1;
  }
  return;
}


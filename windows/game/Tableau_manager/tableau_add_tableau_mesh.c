// Tableau_manager::tableau_add_tableau_mesh(int, int, rglMatrix_frame const&, rglVec3 const&)  Windows 0x555ea0

void FUN_00555ea0(undefined1 param_1,undefined1 param_2,undefined4 *param_3,float *param_4)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar2 = FUN_0044b400(9);
  uVar3 = FUN_00555dc0(&param_1,&param_2);
  fVar1 = *param_4;
  if ((((NAN(fVar1) || 0.99999 < fVar1 == (fVar1 == 0.99999)) || (1.00001 <= *param_4)) ||
      (param_4[1] < 0.99999)) ||
     (((1.00001 <= param_4[1] || (param_4[2] < 0.99999)) || (1.00001 <= param_4[2])))) {
    FUN_00444180(param_4,0,0x3f800000);
  }
  FUN_0050d4b0(uVar3);
  puVar5 = (undefined4 *)(iVar2 + 0x58);
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *param_3;
    param_3 = param_3 + 1;
    puVar5 = puVar5 + 1;
  }
  return;
}


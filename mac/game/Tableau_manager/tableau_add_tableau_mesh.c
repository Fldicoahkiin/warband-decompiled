// Tableau_manager::tableau_add_tableau_mesh(int, int, rglMatrix_frame const&, rglVec3 const&)  macOS 0x100ae7136

void FUN_100ae7136(undefined4 param_1,undefined4 param_2,undefined8 *param_3,float *param_4)

{
  long lVar1;
  undefined8 uVar2;
  undefined4 local_38;
  undefined4 local_34;
  
  _local_38 = CONCAT44(param_2,param_1);
  lVar1 = FUN_100a45afc(*(undefined8 *)(DAT_101846c90 + -8),9);
  uVar2 = FUN_10095e87c(&DAT_101846c70,&local_38,&local_34);
  if ((((*param_4 < 0.99999) || (1.00001 <= *param_4)) || (param_4[1] < 0.99999)) ||
     (((1.00001 <= param_4[1] || (param_4[2] < 0.99999)) || (1.00001 <= param_4[2])))) {
    FUN_100901314(0x3f800000,uVar2,param_4,0);
  }
  FUN_1009018aa(lVar1,uVar2);
  *(undefined8 *)(lVar1 + 0xa0) = param_3[7];
  *(undefined8 *)(lVar1 + 0x98) = param_3[6];
  *(undefined8 *)(lVar1 + 0x90) = param_3[5];
  *(undefined8 *)(lVar1 + 0x88) = param_3[4];
  *(undefined8 *)(lVar1 + 0x80) = param_3[3];
  *(undefined8 *)(lVar1 + 0x78) = param_3[2];
  uVar2 = *param_3;
  *(undefined8 *)(lVar1 + 0x70) = param_3[1];
  *(undefined8 *)(lVar1 + 0x68) = uVar2;
  return;
}


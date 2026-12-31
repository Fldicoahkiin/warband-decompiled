// rglWindow_manager::set_overlay_mesh_position(rglVec2 const&, int)  macOS 0x100a1abf2

void FUN_100a1abf2(float *param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 auVar2 [12];
  float fVar3;
  float fVar4;
  float local_38;
  float local_34;
  float local_28;
  float local_24;
  
  DAT_10383efd8 = *param_1;
  DAT_10383efdc = param_1[1];
  DAT_10383efe0 = 1.0;
  fVar3 = 0.95;
  if (0.95 < DAT_10383efd8) {
LAB_100a1ac39:
    DAT_10383efd8 = fVar3;
  }
  else {
    fVar3 = 0.05;
    if (DAT_10383efd8 < 0.05) goto LAB_100a1ac39;
  }
  if (DAT_10383adc0 == 0) goto LAB_100a1ad31;
  FUN_1008dc9c4(DAT_10383adc0,&local_38,&local_28,0);
  fVar3 = 0.011;
  if (DAT_10383efd8 + local_38 < 0.011) {
LAB_100a1aca0:
    DAT_10383efd8 = fVar3 - local_38;
  }
  else {
    fVar3 = 0.989;
    local_38 = local_28;
    if (0.989 < DAT_10383efd8 + local_28) goto LAB_100a1aca0;
  }
  fVar4 = 0.011;
  fVar3 = local_34;
  if ((DAT_10383efdc + local_34 < 0.011) ||
     (fVar4 = 0.739, fVar3 = local_24, 0.739 < DAT_10383efdc + local_24)) {
    DAT_10383efdc = fVar4 - fVar3;
  }
  if (0.728 < local_24 - local_34) {
    DAT_10383efe0 = 0.728 / (local_24 - local_34);
    DAT_10383efdc = 0.011 - local_34 * DAT_10383efe0;
  }
LAB_100a1ad31:
  if ((((param_2 == 1) || ((uVar1 = 0, param_2 == 2 && (DAT_1012c4678 == 1)))) &&
      (uVar1 = 1, DAT_10383f000 != '\0')) && ((DAT_10383f001 != '\0' || (DAT_10384a018 <= 0.5)))) {
    fVar3 = (float)DAT_10383ad98 / ((float)DAT_10383ad9c / DAT_10383ad60);
    auVar2 = ZEXT812(0x3f800000);
    if (auVar2._0_4_ <= fVar3) {
      auVar2._4_8_ = auVar2._4_8_;
      auVar2._0_4_ = fVar3;
    }
    DAT_10383efd8 = (DAT_10383efd8 + -0.5) * auVar2._0_4_ + 0.5;
  }
  DAT_1012c4678 = uVar1;
  return;
}


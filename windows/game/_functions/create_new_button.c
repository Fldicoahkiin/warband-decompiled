// create_new_button(rglContainer_widget*, rglString const&, float, float, float, rglString const&, rglString const&, float, float, float)  Windows 0x5c53d0

int * FUN_005c53d0(undefined4 param_1,undefined4 param_2,float param_3,float param_4,float param_5,
                  undefined4 param_6,float param_7,float param_8)

{
  float fVar1;
  int *piVar2;
  undefined1 auStack_2a [2];
  int *piVar3;
  float local_4;
  
  fVar1 = param_5 * param_8;
  piVar2 = (int *)FUN_00624936(0x2e0);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    FUN_004593b0();
    piVar2[0xb4] = 0;
    *(undefined1 *)((int)piVar2 + 0x1f2) = 0;
    *piVar2 = (int)rglSimple_button::vftable;
    *(undefined1 *)(piVar2 + 0xb6) = 0;
    piVar2[0xb7] = 0;
  }
  FUN_00456bf0();
  (**(code **)(*piVar2 + 0x74))();
  param_7 = param_4 / param_8;
  FUN_0043d1e0(param_5);
  FUN_0041c2b0();
  FUN_004dbfc0();
  (**(code **)(*piVar2 + 0x94))();
  FUN_0043d1e0(param_4);
  FUN_0041c2b0();
  FUN_004dbfc0();
  (**(code **)(*piVar2 + 0x94))(3);
  param_3 = -1.7075907e+38;
  (**(code **)(*piVar2 + 0xc0))(&param_3);
  FUN_0057b780();
  param_3 = 5.60519e-45 - (local_4 * param_4) / param_3;
  (**(code **)(*piVar2 + 0x7c))(auStack_2a + 2);
  piVar3 = (int *)0x0;
  (**(code **)(*piVar2 + 0x80))(auStack_2a + 6);
  (**(code **)(*piVar2 + 200))(auStack_2a + -6,fVar1);
  (**(code **)(*piVar3 + 0xf0))(piVar2);
  return piVar2;
}


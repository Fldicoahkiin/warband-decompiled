// create_simple_text(rglContainer_widget*, rglString const&, float, float, float, float)  Windows 0x57e730

int * FUN_0057e730(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,
                  int *param_5,undefined4 param_6)

{
  int iVar1;
  int *piVar2;
  undefined4 unaff_retaddr;
  undefined4 uStack_10;
  int *local_8;
  undefined4 local_4;
  
  uStack_10 = (int **)0x2d0;
  iVar1 = FUN_00624936();
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    uStack_10 = (int **)0x57e74c;
    piVar2 = (int *)FUN_004593b0();
  }
  uStack_10 = &local_8;
  local_8 = param_3;
  local_4 = param_4;
  FUN_00456bf0();
  local_8 = param_5;
  uStack_10 = &local_8;
  local_4 = param_6;
  (**(code **)(*piVar2 + 0x74))();
  local_8 = (int *)((float)param_5 * 0.7);
  (**(code **)(*piVar2 + 0x7c))((int)register0x00000010 + -0xc);
  (**(code **)(*piVar2 + 200))(&uStack_10,unaff_retaddr);
  (**(code **)(*(int *)((float)param_5 * 0.7) + 0xf0))(piVar2);
  return piVar2;
}


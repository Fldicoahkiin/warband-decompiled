// widget_create_combo_label(rglContainer_widget*, rglString const&, float const&, float const&, float const&)  Windows 0x5647e0

int * FUN_005647e0(int *param_1,undefined4 param_2,float *param_3,float *param_4,float *param_5)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  undefined1 *puVar4;
  undefined1 auStack_1c8 [132];
  undefined4 uStack_144;
  int *piStack_140;
  float *pfStack_13c;
  float local_128;
  float local_124;
  undefined1 local_120 [144];
  undefined1 local_90 [144];
  
  pfStack_13c = (float *)0x398;
  piStack_140 = (int *)0x5647f4;
  iVar2 = FUN_00624936();
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    pfStack_13c = (float *)param_2;
    piStack_140 = (int *)0x56480a;
    piVar3 = (int *)FUN_00564380();
  }
  if (((*param_3 == -1.0) && (*param_4 == -1.0)) && (*param_5 == 0.0)) {
    pfStack_13c = (float *)&DAT_007c50e0;
    piStack_140 = (int *)0x56485f;
    FUN_00452e60();
    puVar4 = auStack_1c8;
    FUN_004544a0(local_90,local_120);
    FUN_004544a0(puVar4,param_2);
    FUN_00562ec0();
    pfStack_13c = (float *)0x5648a2;
    FUN_00452ed0();
    pfStack_13c = (float *)0x5648ab;
    FUN_00452ed0();
  }
  else {
    local_128 = *param_3;
    pfStack_13c = &local_128;
    local_124 = *param_4;
    piStack_140 = (int *)0x5648c7;
    FUN_00456bf0();
    local_128 = *param_5;
    local_124 = *param_5;
    pfStack_13c = &local_128;
    piStack_140 = (int *)0x5648e1;
    (**(code **)(*piVar3 + 0x7c))();
  }
  pcVar1 = *(code **)(*piVar3 + 0x74);
  piVar3[0x65] = (int)((float)piVar3[0xa4] * 50.0);
  pfStack_13c = &local_128;
  piVar3[0x66] = (int)((float)piVar3[0xa5] * 50.0);
  local_128 = (float)piVar3[0xa4] * 50.0 * 0.04 * 8.2;
  local_124 = (float)piVar3[0xa5] * 50.0 * 0.04;
  piStack_140 = (int *)0x56493f;
  (*pcVar1)();
  piStack_140 = (int *)0x564946;
  FUN_0045d5a0();
  uStack_144 = 0x564953;
  piStack_140 = piVar3;
  (**(code **)(*param_1 + 0xf0))();
  return piVar3;
}


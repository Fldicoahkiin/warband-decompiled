// widget_create_check_box(rglContainer_widget*, rglString const&, rglString const&, float const&, float const&, float const&)  Windows 0x59b7a0

int * FUN_0059b7a0(int *param_1,undefined4 param_2,undefined4 param_3,float *param_4,float *param_5,
                  float *param_6)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  undefined1 *puVar5;
  undefined1 auStack_1c8 [128];
  undefined4 uStack_148;
  int *piStack_144;
  float *pfStack_140;
  float *pfStack_13c;
  float local_128;
  float local_124;
  undefined1 local_120 [144];
  undefined1 local_90 [144];
  
  pfStack_13c = (float *)0x388;
  pfStack_140 = (float *)0x59b7b4;
  iVar2 = FUN_00624936();
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    pfStack_13c = (float *)param_2;
    pfStack_140 = (float *)0x59b7ca;
    piVar3 = (int *)FUN_0059ae20();
  }
  if (((*param_4 == -1.0) && (*param_5 == -1.0)) && (*param_6 == 0.0)) {
    pfStack_13c = (float *)&DAT_007c50e0;
    pfStack_140 = (float *)0x59b81f;
    FUN_00452e60();
    puVar5 = auStack_1c8;
    FUN_004544a0(local_90,local_120);
    FUN_004544a0(puVar5,param_2);
    FUN_00457160();
    pfStack_13c = (float *)0x59b862;
    FUN_00452ed0();
    pfStack_13c = (float *)0x59b86b;
    FUN_00452ed0();
  }
  else {
    local_128 = *param_4;
    local_124 = *param_5;
    pfStack_13c = &local_128;
    pfStack_140 = (float *)0x59b887;
    FUN_00456bf0();
    local_128 = *param_6;
    local_124 = *param_6;
    pfStack_13c = &local_128;
    pfStack_140 = (float *)0x59b8a1;
    (**(code **)(*piVar3 + 0x7c))();
  }
  pfStack_13c = (float *)&DAT_007c50dc;
  local_128 = (float)piVar3[0xa4] * 50.0;
  piVar3[0x65] = (int)local_128;
  local_124 = (float)piVar3[0xa5] * 50.0;
  piVar3[0x66] = (int)local_124;
  pfStack_140 = (float *)0x59b8e1;
  FUN_00452e60();
  pfStack_13c = (float *)local_120;
  pfStack_140 = (float *)0x59b8f4;
  cVar1 = FUN_004531c0();
  pfStack_13c = (float *)0x59b8ff;
  FUN_00452ed0();
  pfStack_13c = (float *)param_3;
  if (cVar1 == '\0') {
    pcVar4 = *(code **)(*piVar3 + 200);
  }
  else {
    iVar2 = *piVar3;
    pfStack_140 = (float *)0x59b910;
    pfStack_13c = (float *)FUN_0045b0b0();
    pcVar4 = *(code **)(iVar2 + 200);
  }
  pfStack_140 = &local_128;
  piStack_144 = (int *)0x59b92f;
  (*pcVar4)();
  uStack_148 = 0x59b93d;
  piStack_144 = piVar3;
  (**(code **)(*param_1 + 0xf0))();
  return piVar3;
}


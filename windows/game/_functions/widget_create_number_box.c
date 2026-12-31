// widget_create_number_box(rglContainer_widget*, rglString const&, int const&, int const&, float const&, float const&, float const&, float const&, int const&)  Windows 0x5645e0

int * FUN_005645e0(int *param_1,int *param_2,float *param_3,float *param_4,float *param_5,
                  float *param_6)

{
  int iVar1;
  int *piVar2;
  undefined4 unaff_retaddr;
  undefined1 *puVar3;
  undefined1 auStack_1d0 [128];
  undefined4 uStack_150;
  undefined1 *puStack_14c;
  int *piStack_148;
  undefined *puStack_144;
  undefined1 *puStack_140;
  undefined4 uStack_13c;
  undefined4 local_128;
  undefined1 auStack_98 [148];
  int *piStack_4;
  
  uStack_13c = (int *)0x3a0;
  puStack_140 = (undefined1 *)0x5645f4;
  iVar1 = FUN_00624936();
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    uStack_13c = param_2;
    puStack_140 = (undefined1 *)0x56460a;
    piVar2 = (int *)FUN_005642b0();
  }
  uStack_13c = &local_128;
  local_128 = 0xffffffff;
  puStack_140 = (undefined1 *)0x564628;
  (**(code **)(*piVar2 + 0xbc))();
  puStack_140 = auStack_1d0 + 0xa4;
  puStack_144 = (undefined *)0x56463d;
  (**(code **)(*piVar2 + 0xc0))();
  piVar2[0xad] = *param_1;
  piVar2[0xae] = *param_2;
  if ((((*param_3 == -1.0) && (*param_4 == -1.0)) && (*param_5 == 0.0)) && (*param_6 == 0.0)) {
    puStack_144 = &DAT_007c50e0;
    piStack_148 = (int *)0x5646c0;
    FUN_00452e60();
    puVar3 = auStack_1d0;
    FUN_004544a0(auStack_98,&local_128);
    FUN_004544a0(puVar3,unaff_retaddr);
    FUN_00562ec0();
    puStack_144 = (undefined *)0x56470a;
    FUN_00452ed0();
    puStack_144 = (undefined *)0x564713;
    FUN_00452ed0();
  }
  else {
    puStack_144 = auStack_1d0 + 0xa0;
    piStack_148 = (int *)0x564731;
    FUN_00456bf0();
    puStack_144 = auStack_1d0 + 0xa0;
    piStack_148 = (int *)0x564755;
    (**(code **)(*piVar2 + 0x84))();
    piStack_148 = (int *)(auStack_1d0 + 0x9c);
    puStack_14c = (undefined1 *)0x56476f;
    (**(code **)(*piVar2 + 0x7c))();
    puStack_14c = auStack_1d0 + 0x98;
    uStack_150 = 0x564789;
    (**(code **)(*piVar2 + 0x74))();
  }
  puStack_144 = (undefined *)0x564790;
  FUN_0045d0c0();
  puStack_144 = auStack_1d0 + 0xa0;
  piStack_148 = (int *)0x5647c0;
  (**(code **)(*piVar2 + 0x74))();
  puStack_14c = (undefined1 *)0x5647ce;
  piStack_148 = piVar2;
  (**(code **)(*piStack_4 + 0xf0))();
  return piVar2;
}


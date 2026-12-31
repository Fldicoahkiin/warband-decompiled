// create_scrollable_widget(rglContainer_widget*, rglVec2 const&, rglVec2 const&, rglScrollbar_widget*)  Windows 0x5dd2e0

int * FUN_005dd2e0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined1 local_120 [144];
  undefined1 local_90 [144];
  
  iVar2 = FUN_00624936(0x778);
  if (iVar2 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    FUN_00452e60(&DAT_00813dd4);
    uVar3 = FUN_004544a0(local_90,local_120);
    piVar4 = (int *)FUN_004646c0(uVar3);
    FUN_00452ed0();
    FUN_00452ed0();
  }
  if (param_4 != 0) {
    piVar4[0x1d5] = param_4;
  }
  pcVar1 = *(code **)(*piVar4 + 0xf0);
  piVar4[0x1d8] = param_1;
  (*pcVar1)(param_1);
  FUN_00456bf0(param_1);
  (**(code **)(*piVar4 + 0x74))(param_2);
  FUN_00456fd0();
  return piVar4;
}


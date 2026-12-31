// create_scrollable_widget(rglContainer_widget*, rglString const&, rglScrollbar_widget*)  Windows 0x5dd3c0

int * FUN_005dd3c0(int param_1,undefined4 param_2,int param_3)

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
  if (param_3 != 0) {
    piVar4[0x1d5] = param_3;
  }
  pcVar1 = *(code **)(*piVar4 + 0xf0);
  piVar4[0x1d8] = param_1;
  (*pcVar1)(param_1);
  FUN_004536e0(param_1);
  FUN_00457160();
  return piVar4;
}


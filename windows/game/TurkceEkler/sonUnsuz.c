// TurkceEkler::sonUnsuz(rglString const&)  Windows 0x499ab0

undefined4 FUN_00499ab0(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uStack_128;
  int iStack_124;
  undefined1 auStack_120 [12];
  int iStack_114;
  undefined1 auStack_90 [144];
  
  cVar1 = FUN_00453050(&DAT_007c0dd8);
  if (cVar1 != '\0') {
    FUN_00452e60(&DAT_007c0dd8);
    return param_1;
  }
  FUN_004994b0(auStack_120,param_2);
  cVar1 = FUN_00498d70(auStack_120);
  if (cVar1 == '\0') {
    cVar1 = FUN_00498bf0(auStack_120);
    if (cVar1 == '\0') {
      FUN_004536e0(auStack_120);
      FUN_00452ed0();
      return param_1;
    }
  }
  iStack_124 = *(int *)(param_2 + 0xc) - iStack_114;
  uStack_128 = 0;
  uVar2 = FUN_00453c40(auStack_90,&uStack_128,&iStack_124);
  FUN_00499ab0(param_1,uVar2);
  FUN_00452ed0();
  FUN_00452ed0();
  return param_1;
}


// widget_create_text_box(rglContainer_widget*, rglString const&, rglString const&, float const&, float const&, float const&)  Windows 0x5befb0

int * FUN_005befb0(int *param_1,undefined4 param_2,undefined4 param_3,float *param_4,float *param_5,
                  float *param_6)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  undefined1 *puVar5;
  undefined1 auStack_1c8 [100];
  undefined4 uStack_164;
  int *piStack_160;
  undefined4 *puStack_15c;
  undefined4 **ppuStack_158;
  float **ppfStack_154;
  undefined4 **ppuStack_150;
  undefined4 uStack_14c;
  char *pcStack_148;
  undefined4 uStack_144;
  float *pfStack_140;
  undefined4 *puStack_13c;
  undefined4 local_128;
  float local_124;
  undefined1 local_120 [144];
  undefined1 local_90 [128];
  undefined4 uStack_10;
  
  puStack_13c = (undefined4 *)0x2f8;
  pfStack_140 = (float *)0x5befc4;
  iVar2 = FUN_00624936();
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    puStack_13c = (undefined4 *)0x5befd2;
    piVar3 = (int *)FUN_0045a980();
  }
  if (((*param_4 == -1.0) && (*param_5 == -1.0)) && (*param_6 == 0.0)) {
    puStack_13c = (undefined4 *)&DAT_007c50e0;
    pfStack_140 = (float *)0x5bf027;
    FUN_00452e60();
    puVar5 = auStack_1c8;
    FUN_004544a0(local_90,local_120);
    FUN_004544a0(puVar5,param_2);
    FUN_00457160();
    puStack_13c = (undefined4 *)0x5bf071;
    FUN_00452ed0();
    puStack_13c = (undefined4 *)0x5bf07a;
    FUN_00452ed0();
  }
  else {
    local_128 = *param_4;
    puStack_13c = &local_128;
    local_124 = *param_5;
    pfStack_140 = (float *)0x5bf096;
    FUN_00456bf0();
    local_128 = *param_6;
    local_124 = *param_6;
    puStack_13c = &local_128;
    pfStack_140 = (float *)0x5bf0b0;
    (**(code **)(*piVar3 + 0x7c))();
  }
  puStack_13c = &local_128;
  local_128 = ((float)piVar3[0xa4] / 0.02) * 0.29;
  local_124 = local_128 * 0.15;
  pfStack_140 = (float *)0x5bf0de;
  (**(code **)(*piVar3 + 0x74))();
  pfStack_140 = (float *)0x813d74;
  uStack_144 = 0x5bf0ec;
  FUN_00452e60();
  iVar2 = *piVar3;
  pfStack_140 = &local_124;
  uStack_144 = 0x5bf0fd;
  FUN_0043d1e0();
  pfStack_140 = (float *)0x5bf104;
  pfStack_140 = (float *)FUN_0041c2b0();
  uStack_144 = 4;
  pcStack_148 = (char *)0x5bf111;
  (**(code **)(iVar2 + 0x90))();
  pcStack_148 = (char *)0x5bf11a;
  FUN_00452ed0();
  pcStack_148 = "party_button_down";
  uStack_14c = 0x5bf128;
  FUN_00452e60();
  iVar2 = *piVar3;
  pcStack_148 = local_120 + -0xc;
  uStack_14c = 0x5bf139;
  FUN_0043d1e0();
  pcStack_148 = (char *)0x5bf140;
  pcStack_148 = (char *)FUN_0041c2b0();
  uStack_14c = 3;
  ppuStack_150 = (undefined4 **)0x5bf14d;
  (**(code **)(iVar2 + 0x90))();
  ppuStack_150 = (undefined4 **)0x5bf156;
  FUN_00452ed0();
  ppuStack_150 = &puStack_13c;
  puStack_13c = (undefined4 *)(((float)piVar3[0xa4] / 0.02) * 0.261);
  ppfStack_154 = (float **)0x5bf184;
  (**(code **)(*piVar3 + 0x74))();
  ppfStack_154 = &pfStack_140;
  pfStack_140 = (float *)(((float)piVar3[0xa4] / 0.02) * 0.027);
  puStack_13c = (undefined4 *)(((float)piVar3[0xa4] / 0.02) * 0.018);
  ppuStack_158 = (undefined4 **)0x5bf1b7;
  (**(code **)(*piVar3 + 0x80))();
  ppuStack_158 = (undefined4 **)&DAT_007c50dc;
  *(undefined1 *)((int)piVar3 + 0x2e9) = 1;
  puStack_15c = (undefined4 *)0x5bf1cc;
  FUN_00452e60();
  ppuStack_158 = &puStack_13c;
  puStack_15c = (undefined4 *)0x5bf1df;
  cVar1 = FUN_004531c0();
  ppuStack_158 = (undefined4 **)0x5bf1ea;
  FUN_00452ed0();
  ppuStack_158 = (undefined4 **)uStack_10;
  if (cVar1 == '\0') {
    pcVar4 = *(code **)(*piVar3 + 200);
  }
  else {
    iVar2 = *piVar3;
    puStack_15c = (undefined4 *)0x5bf1fb;
    ppuStack_158 = (undefined4 **)FUN_0045b0b0();
    pcVar4 = *(code **)(iVar2 + 200);
  }
  puStack_15c = &uStack_144;
  piStack_160 = (int *)0x5bf215;
  (*pcVar4)();
  uStack_164 = 0x5bf223;
  piStack_160 = piVar3;
  (**(code **)(*param_1 + 0xf0))();
  return piVar3;
}


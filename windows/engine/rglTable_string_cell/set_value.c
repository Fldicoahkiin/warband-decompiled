// rglTable_string_cell::set_value(rglString const&)  Windows 0x595e10

void __thiscall FUN_00595e10(int *param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  float10 fVar3;
  float afStack_12c [3];
  undefined1 local_120 [12];
  int iStack_114;
  undefined1 auStack_90 [144];
  
  FUN_004536e0(param_2);
  (**(code **)(*param_1 + 0xd0))();
  fVar3 = (float10)FUN_0045bfe0(local_120,param_1 + 0xa4);
  afStack_12c[0] = (float)fVar3;
  bVar1 = (float)param_1[0x6b] < afStack_12c[0] + (float)param_1[0xa2];
  if (bVar1) {
    FUN_00452e60(&DAT_00819940);
    FUN_00453740(auStack_90);
    FUN_00452ed0();
  }
  if ((float)param_1[0x6b] < (float)param_1[0xa2] + afStack_12c[0]) {
    do {
      if (iStack_114 < 5) break;
      afStack_12c[0] = (float)(iStack_114 + -4);
      afStack_12c[1] = 0.0;
      puVar2 = (undefined4 *)FUN_00453c40(auStack_90,afStack_12c + 1,afStack_12c);
      FUN_00452fb0(local_120,puVar2);
      FUN_00452ed0();
      FUN_00452e60(&DAT_00819940);
      FUN_00453740(auStack_90);
      FUN_00452ed0();
      fVar3 = (float10)FUN_0045bfe0(local_120,param_1 + 0xa4);
      afStack_12c[0] = (float)fVar3;
    } while ((float)param_1[0x6b] < afStack_12c[0] + (float)param_1[0xa2]);
  }
  if ((bVar1) && (afStack_12c[0] <= (float)param_1[0x6b])) {
    (**(code **)(*param_1 + 200))(afStack_12c + 1,local_120);
    FUN_00452ed0();
    return;
  }
  (**(code **)(*param_1 + 200))(afStack_12c + 1,param_2);
  FUN_00452ed0();
  return;
}


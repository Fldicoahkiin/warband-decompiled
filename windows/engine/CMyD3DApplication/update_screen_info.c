// CMyD3DApplication::update_screen_info()  Windows 0x586c60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00586c60(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  float10 fVar4;
  char local_9d;
  float local_9c;
  double local_98;
  undefined1 local_90 [144];
  
  cVar1 = DAT_00870be8;
  if ((DAT_00870be8 == '\0') || ((DAT_00870be9 == '\0' && (_DAT_0086152c < _DAT_0087aa80)))) {
    local_9d = '\0';
  }
  else {
    local_9d = '\x01';
  }
  DAT_0086cd80 = *(int *)(param_1 + 0x278);
  DAT_0086cd84 = *(int *)(param_1 + 0x27c);
  local_9c = (float)DAT_0086cd84 / (float)DAT_0086cd80;
  local_98 = (double)local_9c;
  fVar4 = (float10)FUN_00623ff0();
  _DAT_0086cd8c = (float)fVar4;
  _DAT_0086cd88 = 1.0 / _DAT_0086cd8c;
  _DAT_0087aa80 = (float)((float10)local_98 / (float10)0.75);
  if ((cVar1 == '\0') || ((DAT_00870be9 == '\0' && (_DAT_0086152c < _DAT_0087aa80)))) {
    cVar1 = '\0';
  }
  else {
    cVar1 = '\x01';
  }
  if (cVar1 != local_9d) {
    local_9c = _DAT_0086cd8c;
    if (cVar1 == '\0') {
      FUN_00452e60("ui_widescreen_mode_off");
      uVar2 = FUN_0045b0b0(local_90);
      FUN_00452ed0();
    }
    else {
      FUN_00452e60("ui_widescreen_mode_on");
      uVar2 = FUN_0045b0b0(local_90);
      FUN_00452ed0();
    }
    local_9c = -NAN;
    local_9d = '\0';
    FUN_00462a70(uVar2,&local_9c,&local_9d);
    piVar3 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))(&DAT_007bf1fc);
    piVar3 = (int *)(**(code **)(*piVar3 + 0x2c))(uVar2);
    (**(code **)(*piVar3 + 0x28))(&DAT_007bf1fc);
  }
  return;
}


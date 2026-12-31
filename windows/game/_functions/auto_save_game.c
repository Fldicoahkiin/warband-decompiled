// auto_save_game()  Windows 0x5b7220

void FUN_005b7220(void)

{
  undefined4 uVar1;
  undefined1 local_95;
  undefined4 local_94;
  undefined1 local_90 [144];
  
  if (*(int *)(DAT_008b82a0 + 0x70c) == 0) {
    local_94 = 0xffffffff;
    FUN_00452e60("ui_autosaving");
    uVar1 = FUN_0045b0b0(local_90);
    local_95 = 0;
    FUN_00462a70(uVar1,&local_94,&local_95);
    FUN_00452ed0();
    FUN_00552020(0xffffffff,0);
  }
  return;
}


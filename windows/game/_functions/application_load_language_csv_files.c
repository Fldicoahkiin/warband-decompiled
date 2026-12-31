// application_load_language_csv_files()  Windows 0x5ba8f0

void FUN_005ba8f0(void)

{
  undefined4 *puVar1;
  undefined1 local_95;
  undefined4 local_94;
  undefined1 local_90 [144];
  
  FUN_005996d0();
  FUN_00452e60(&DAT_007c0dd8);
  FUN_005ac1f0(local_90);
  FUN_00452ed0();
  FUN_005ac1f0(&DAT_02dab540);
  puVar1 = (undefined4 *)FUN_00407060();
  FUN_00551890(*puVar1);
  local_95 = 0;
  local_94 = 0xffff0000;
  FUN_00452e60("Language files are loaded...");
  FUN_00462a70(local_90,&local_94,&local_95);
  FUN_00452ed0();
  return;
}


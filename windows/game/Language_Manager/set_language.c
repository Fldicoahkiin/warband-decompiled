// Language_Manager::set_language(rglString, bool)  Windows 0x578950

undefined4 __thiscall
FUN_00578950(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  char cVar1;
  undefined4 *puVar2;
  FILE *_File;
  char *pcVar3;
  char in_stack_00000094;
  undefined1 local_90 [144];
  
  if (3 < param_5 - param_2) {
    FUN_004536e0(&param_2);
    puVar2 = (undefined4 *)FUN_00571720(local_90);
    FUN_00452fb0(&param_2,puVar2);
    FUN_00452ed0();
  }
  cVar1 = FUN_00453140((void *)(param_1 + 0x29e20));
  if (cVar1 != '\0') {
    FUN_00452ed0();
    return 0;
  }
  FUN_00452fb0((void *)(param_1 + 0x29e20),&param_2);
  cVar1 = FUN_00453050(&DAT_007c0b30);
  *(bool *)(param_1 + 0x29eb0) = cVar1 != '\0';
  if (in_stack_00000094 != '\0') {
    _File = (FILE *)FUN_004dd0c0("language.txt",&DAT_007c07e4);
    pcVar3 = (char *)FUN_00452f50(0);
    FID_conflict__fputc((int)*pcVar3,_File);
    pcVar3 = (char *)FUN_00452f50(1);
    FID_conflict__fputc((int)*pcVar3,_File);
    if (*(int *)(param_1 + 0x29e2c) == 3) {
      pcVar3 = (char *)FUN_00452f50(2);
      FID_conflict__fputc((int)*pcVar3,_File);
    }
    _fclose(_File);
  }
  FUN_00452ed0();
  return 1;
}


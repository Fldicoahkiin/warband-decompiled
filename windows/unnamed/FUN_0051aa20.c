// FUN_0051aa20  Windows 0x51aa20

void FUN_0051aa20(void)

{
  undefined4 uVar1;
  undefined4 local_308;
  CHAR local_304 [260];
  CHAR local_200 [512];
  
  FUN_00404380(local_304,0x104,&DAT_007c0dd8);
  local_308 = 0x104;
  FUN_004dd370(local_304,&local_308);
  CreateDirectoryA(local_304,(LPSECURITY_ATTRIBUTES)0x0);
  uVar1 = FUN_00452f30();
  FUN_00404380(local_200,0x200,&DAT_00812250,local_304,uVar1);
  CreateDirectoryA(local_200,(LPSECURITY_ATTRIBUTES)0x0);
  return;
}


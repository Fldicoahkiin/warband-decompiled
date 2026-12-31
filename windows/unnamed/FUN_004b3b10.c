// FUN_004b3b10  Windows 0x4b3b10

void __fastcall FUN_004b3b10(void *param_1)

{
  char cVar1;
  undefined4 local_c;
  int local_8 [2];
  
  if ((*(char *)((int)param_1 + 0x5f28) != '\0') &&
     (*(undefined1 *)((int)param_1 + 0x5f28) = 0, *(int *)((int)param_1 + 0x28) == 0)) {
    FUN_004a38d0(param_1,local_8,0);
    if (-1 < local_8[0]) {
      cVar1 = FUN_00490d70();
      if (((cVar1 != '\0') && (*(int *)((int)param_1 + 0x5dfc) == 1)) &&
         (*(int *)((int)param_1 + 0x5e00) == 0)) {
        local_c = 0x1b7;
        local_8[0] = 1;
        FUN_004abb90(local_8,&local_c);
      }
    }
  }
  return;
}


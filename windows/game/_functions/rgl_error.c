// rgl_error(char const*, ...)  Windows 0x455da0

undefined4 FUN_00455da0(char *param_1,char param_2)

{
  DWORD DVar1;
  HWND hWnd;
  int iVar2;
  char local_200 [2];
  CHAR aCStack_1fe [510];
  
  __vsnprintf(local_200,0x200,param_1,&param_2);
  (**(code **)(PTR_vftable_008617a0 + 0x28))();
  (**(code **)(PTR_vftable_008617a0 + 0x28))();
  FUN_00455c30();
  DVar1 = GetCurrentThreadId();
  if (DVar1 == DAT_008b85a0) {
    iVar2 = 0;
    hWnd = (HWND)FUN_0056edc0();
    ShowWindow(hWnd,iVar2);
    FUN_00459100(1);
  }
  DAT_0086c29c = 1;
  MessageBoxA((HWND)0x0,local_200 + -8,"RGL ERROR",0x10);
  _printf("Error: %s",local_200 + -8);
  iVar2 = FUN_0062893e();
  _fflush((FILE *)(iVar2 + 0x20));
                    /* WARNING: Subroutine does not return */
  _exit(-1);
}


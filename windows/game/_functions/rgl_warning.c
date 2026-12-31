// rgl_warning(char const*, ...)  Windows 0x455e60

void FUN_00455e60(char *param_1,char param_2)

{
  DWORD DVar1;
  HWND pHVar2;
  int *piVar3;
  int iVar4;
  undefined4 local_204;
  char local_200 [512];
  
  local_204 = CONCAT31(local_204._1_3_,DAT_0086cd90);
  DVar1 = GetCurrentThreadId();
  if (DVar1 == DAT_008b85a0) {
    iVar4 = 0;
    pHVar2 = (HWND)FUN_0056edc0();
    ShowWindow(pHVar2,iVar4);
    FUN_00459100(1);
  }
  __vsnprintf(local_200,0x200,param_1,&param_2);
  MessageBoxA((HWND)0x0,local_200,"RGL WARNING",0x10);
  DVar1 = GetCurrentThreadId();
  if (DVar1 == DAT_008b85a0) {
    iVar4 = 5;
    pHVar2 = (HWND)FUN_0056edc0();
    ShowWindow(pHVar2,iVar4);
    FUN_00459100(local_204);
  }
  piVar3 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))("\nrgl_warning: ");
  (**(code **)(*piVar3 + 0x28))(&local_204);
  return;
}


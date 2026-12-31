// FUN_00590cc0  Windows 0x590cc0

void __fastcall FUN_00590cc0(int param_1)

{
  int *piVar1;
  int iVar2;
  HWND hWnd;
  undefined4 uVar3;
  code *pcVar4;
  int local_84;
  undefined1 local_80 [128];
  
  if (*(HWND *)(param_1 + 0x390) != (HWND)0x0) {
    hWnd = GetDlgItem(*(HWND *)(param_1 + 0x390),0x438);
    pcVar4 = SendMessageA_exref;
    SendMessageA(hWnd,0x184,0,0);
    iVar2 = DAT_008b829c;
    local_84 = FUN_00475010((int *)(DAT_008b829c + 0xc75c));
    if (local_84 < *(int *)(iVar2 + 0xc75c)) {
      while( true ) {
        iVar2 = local_84;
        FUN_0057a110(local_80);
        uVar3 = (*pcVar4)(hWnd,0x180,0,local_80);
        (*pcVar4)(hWnd,0x19a,uVar3,iVar2);
        piVar1 = (int *)(DAT_008b829c + 0xc75c);
        FUN_00474fd0(&local_84);
        if (*piVar1 <= local_84) break;
        pcVar4 = SendMessageA_exref;
      }
    }
  }
  return;
}


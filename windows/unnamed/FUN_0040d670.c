// FUN_0040d670  Windows 0x40d670

void __fastcall FUN_0040d670(undefined4 *param_1)

{
  uint uVar1;
  char cVar2;
  HWND pHVar3;
  WPARAM wParam;
  LRESULT LVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  code *pcVar9;
  uint uVar10;
  CHAR local_34 [49];
  undefined1 local_3;
  
  if (*(char *)(param_1 + 2) == '\0') {
    pHVar3 = GetDlgItem((HWND)*param_1,0x3ea);
    pcVar9 = SendMessageA_exref;
    wParam = SendMessageA(pHVar3,0x147,0,0);
    if ((-1 < (int)wParam) && (LVar4 = SendMessageA(pHVar3,0x150,wParam,0), LVar4 != 0)) {
      uVar5 = FUN_0040c900(0x3ec);
      param_1[0x14] = uVar5 & 0xffff;
      param_1[0x15] = uVar5 >> 0x10;
      uVar6 = FUN_0040c900(0x3eb);
      pHVar3 = GetDlgItem((HWND)*param_1,0x3ee);
      SendMessageA(pHVar3,0x14b,0,0);
      uVar10 = 0;
      if (*(int *)(*(int *)(LVar4 + 0x450) + 0xc) != 0) {
        do {
          puVar7 = (uint *)FUN_0040ed20(uVar10);
          uVar1 = puVar7[2];
          if (((puVar7[3] == uVar6) && (*puVar7 == (uVar5 & 0xffff))) &&
             (puVar7[1] == uVar5 >> 0x10)) {
            if (uVar1 == 0) {
              lstrcpyA(local_34,"Default Rate");
            }
            else {
              __snprintf(local_34,0x32,"%d Hz",uVar1);
            }
            local_3 = 0;
            cVar2 = FUN_0040c940(0x3ee,local_34);
            if ((cVar2 == '\0') && (FUN_0040c870(0x3ee,uVar1,local_34), param_1[0x16] == uVar1)) {
              FUN_0040cd50(0x3ee,uVar1);
            }
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < *(uint *)(*(int *)(LVar4 + 0x450) + 0xc));
        pcVar9 = SendMessageA_exref;
      }
      pHVar3 = GetDlgItem((HWND)*param_1,0x3ee);
      iVar8 = (*pcVar9)(pHVar3,0x147,0,0);
      if (iVar8 < 0) {
        pHVar3 = GetDlgItem((HWND)*param_1,0x3ee);
        iVar8 = (*pcVar9)(pHVar3,0x146,0,0);
        if (iVar8 != 0) {
          FUN_0040c8b0(0x3ee,0);
        }
      }
    }
  }
  return;
}


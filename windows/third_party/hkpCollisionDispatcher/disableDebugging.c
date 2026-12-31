// hkpCollisionDispatcher::disableDebugging()  Windows 0x689e60

void __fastcall FUN_00689e60(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x1e30);
  if (iVar1 != 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645d20(iVar1);
    uVar2 = *(undefined4 *)(param_1 + 0x1e34);
    TlsGetValue(DAT_02dad240);
    FUN_00645d20(uVar2);
    uVar2 = *(undefined4 *)(param_1 + 0x1e38);
    TlsGetValue(DAT_02dad240);
    FUN_00645d20(uVar2);
    uVar2 = *(undefined4 *)(param_1 + 0x1e3c);
    TlsGetValue(DAT_02dad240);
    FUN_00645d20(uVar2);
    *(undefined4 *)(param_1 + 0x1e30) = 0;
    *(undefined4 *)(param_1 + 0x1e34) = 0;
    *(undefined4 *)(param_1 + 0x1e38) = 0;
    *(undefined4 *)(param_1 + 0x1e3c) = 0;
  }
  return;
}


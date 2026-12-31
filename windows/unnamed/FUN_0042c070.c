// FUN_0042c070  Windows 0x42c070

int __fastcall FUN_0042c070(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 0x18af94);
  *piVar1 = 0;
  iVar2 = (**(code **)(*DAT_00a6ed00 + 0x68))(DAT_00a6ed00,0x180000,0x208,0,0,piVar1,0);
  if ((iVar2 < 0) || (*piVar1 == 0)) {
    FUN_00455b50("Unable to restore vertex buffer for mesh instancing, instancing is now disabled");
    DAT_00861a18 = 0;
    FUN_0043e550();
    return iVar2;
  }
  *(undefined1 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
  _memset((void *)(param_1 + 0x24),0,0x180000);
  *(undefined4 *)(param_1 + 0x180024) = 0;
  return 0;
}


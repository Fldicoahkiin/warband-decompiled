// hkpCollisionDispatcher::~hkpCollisionDispatcher()  Windows 0x68a490

void __fastcall FUN_0068a490(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  *param_1 = hkpCollisionDispatcher::vftable;
  FUN_00689e60();
  piVar2 = param_1 + 3;
  iVar1 = 8;
  do {
    iVar3 = 8;
    do {
      if (*piVar2 != 0) {
        FUN_00644830();
      }
      piVar2 = piVar2 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = param_1[0x78b];
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[0x789],iVar1 * 8,0x18);
  }
  *param_1 = hkBaseObject::vftable;
  return;
}


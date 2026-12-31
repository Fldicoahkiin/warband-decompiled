// hkpPhysicsSystemWithContacts::~hkpPhysicsSystemWithContacts()  Windows 0x744aa0

void __fastcall FUN_00744aa0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[0x12];
  iVar2 = 0;
  *param_1 = hkpPhysicsSystemWithContacts::vftable;
  if (0 < iVar1) {
    do {
      FUN_00644830();
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  iVar1 = param_1[0x13];
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[0x11],iVar1 * 4,0x18);
  }
  FUN_006ae000();
  return;
}


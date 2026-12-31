// hkMemoryResourceContainer::~hkMemoryResourceContainer()  Windows 0x6595f0

void __fastcall FUN_006595f0(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  *param_1 = hkMemoryResourceContainer::vftable;
  if (0 < (int)param_1[6]) {
    do {
      FUN_00644830();
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)param_1[6]);
  }
  iVar1 = 0;
  if (0 < (int)param_1[9]) {
    do {
      FUN_00644830();
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)param_1[9]);
  }
  iVar1 = param_1[3];
  if ((iVar1 != 0) && (*(char *)(param_1 + 2) != '\0')) {
    TlsGetValue(DAT_02dad240);
    FUN_00645d20(iVar1);
  }
  iVar1 = param_1[10];
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[8],iVar1 * 4,0x18);
  }
  iVar1 = param_1[7];
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[5],iVar1 * 4,0x18);
  }
  *param_1 = hkBaseObject::vftable;
  return;
}


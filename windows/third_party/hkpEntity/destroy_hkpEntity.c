// hkpEntity::~hkpEntity()  Windows 0x6a47d0

void __fastcall FUN_006a47d0(undefined4 *param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  LPVOID pvVar5;
  
  puVar2 = (undefined4 *)param_1[0x25];
  *param_1 = hkpEntity::vftable;
  if (puVar2 != (undefined4 *)0x0) {
    FUN_006a3910(puVar2 + 2);
    (**(code **)*puVar2)(1);
    param_1[0x25] = 0;
  }
  FUN_006c9bd0(param_1);
  puVar2 = (undefined4 *)param_1[0x37];
  if (puVar2 != (undefined4 *)0x0) {
    FUN_006a27f0();
    pvVar5 = TlsGetValue(DAT_02dad240);
    if (*(int *)((int)pvVar5 + 0x44) < *(int *)((int)pvVar5 + 0x34)) {
      *(int *)((int)pvVar5 + 0x44) = *(int *)((int)pvVar5 + 0x44) + 1;
      *puVar2 = *(undefined4 *)((int)pvVar5 + 0x40);
      *(undefined4 **)((int)pvVar5 + 0x40) = puVar2;
    }
    else {
      FUN_00645620(1,puVar2,4);
    }
  }
  if (param_1[0x84] != 0) {
    FUN_00644830();
  }
  param_1[0x84] = 0;
  uVar1 = *(ushort *)((int)param_1 + 0x20e);
  if ((uVar1 & 0x8000) == 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[0x82],uVar1 * 4,0x18);
  }
  uVar1 = *(ushort *)((int)param_1 + 0x206);
  if ((uVar1 & 0x8000) == 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[0x80],uVar1 * 4,0x18);
  }
  FUN_006bdb10();
  uVar3 = param_1[0x31];
  if (-1 < (int)uVar3) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[0x2f],uVar3 & 0x3fffffff,0x18);
  }
  iVar4 = param_1[0x2e];
  if (-1 < iVar4) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[0x2c],iVar4 * 4,0x18);
  }
  uVar1 = *(ushort *)((int)param_1 + 0xae);
  if ((uVar1 & 0x8000) == 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[0x2a],(uVar1 & 0x3fff) * 0x30,0x18);
  }
  FUN_006a1e80();
  return;
}


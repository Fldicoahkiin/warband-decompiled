// hkpConstraintInstance::~hkpConstraintInstance()  Windows 0x6aed00

void __fastcall FUN_006aed00(undefined4 *param_1)

{
  ushort uVar1;
  ushort *puVar2;
  ushort *puVar3;
  
  *param_1 = hkpConstraintInstance::vftable;
  FUN_006d5580(param_1);
  if (param_1[5] != 0) {
    FUN_00644830();
  }
  if (param_1[6] != 0) {
    FUN_00644830();
  }
  puVar2 = (ushort *)param_1[4];
  if (puVar2 != (ushort *)0x0) {
    uVar1 = *puVar2;
    while (0x16 < uVar1) {
      puVar3 = *(ushort **)(puVar2 + 10);
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(puVar2,puVar2[8],0x2c);
      puVar2 = puVar3;
      uVar1 = *puVar3;
    }
  }
  if (param_1[3] != 0) {
    FUN_00644830();
  }
  uVar1 = *(ushort *)((int)param_1 + 0x26);
  if ((uVar1 & 0x8000) == 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[8],uVar1 * 4,0x18);
  }
  *param_1 = hkBaseObject::vftable;
  return;
}


// hkMemoryMeshShape::~hkMemoryMeshShape()  Windows 0x664150

void __fastcall FUN_00664150(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = param_1[3];
  *param_1 = hkMemoryMeshShape::vftable;
  if (0 < iVar4) {
    iVar3 = 0;
    do {
      iVar1 = param_1[2];
      FUN_00644830();
      if (*(int *)(iVar1 + iVar3 + 4) != 0) {
        FUN_00644830();
      }
      iVar3 = iVar3 + 0x20;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  iVar4 = param_1[10];
  if (-1 < iVar4) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[8],iVar4 * 4,0x18);
  }
  uVar2 = param_1[7];
  if (-1 < (int)uVar2) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[5],(uVar2 & 0x3fffffff) * 2,0x18);
  }
  iVar4 = param_1[4];
  if (-1 < iVar4) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[2],iVar4 << 5,0x18);
  }
  *param_1 = hkBaseObject::vftable;
  return;
}


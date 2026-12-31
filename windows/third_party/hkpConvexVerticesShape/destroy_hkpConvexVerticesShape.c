// hkpConvexVerticesShape::~hkpConvexVerticesShape()  Windows 0x675050

void __fastcall FUN_00675050(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  
  *param_1 = hkpConvexVerticesShape::vftable;
  if (param_1[0x17] != 0) {
    FUN_00644830();
  }
  iVar1 = param_1[0x16];
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[0x14],iVar1 << 4,0x18);
  }
  uVar2 = param_1[0x12];
  if (-1 < (int)uVar2) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[0x10],(uVar2 & 0x3fffffff) * 0x30,0x18);
  }
  *param_1 = hkBaseObject::vftable;
  return;
}


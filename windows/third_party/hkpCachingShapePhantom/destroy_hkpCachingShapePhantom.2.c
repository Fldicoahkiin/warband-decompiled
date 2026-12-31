// hkpCachingShapePhantom::~hkpCachingShapePhantom()  Windows 0x6c15e0

void __fastcall FUN_006c15e0(undefined4 *param_1)

{
  int iVar1;
  undefined **local_18;
  undefined2 local_12;
  
  iVar1 = param_1[0x55];
  *param_1 = hkpCachingShapePhantom::vftable;
  local_12 = 1;
  local_18 = hkpConstraintOwner::vftable;
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    (**(code **)(**(int **)(param_1[0x54] + iVar1 * 8) + 0x1c))(&local_18);
  }
  param_1[0x55] = 0;
  iVar1 = param_1[0x56];
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[0x54],iVar1 * 8,0x18);
  }
  FUN_006b42a0();
  return;
}


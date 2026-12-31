// rglTexture::~rglTexture()  Windows 0x43b0b0

undefined4 * __thiscall FUN_0043b0b0(undefined4 *param_1,byte param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((param_2 & 2) == 0) {
    *param_1 = rglTexture::vftable;
    FUN_00454990();
    *param_1 = rglResource::vftable;
    FUN_00452ed0();
    if ((param_2 & 1) != 0) {
      FUN_00624159(param_1);
    }
    return param_1;
  }
  iVar1 = param_1[-1];
  puVar2 = param_1 + iVar1 * 0x40;
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    puVar2 = puVar2 + -0x40;
    *puVar2 = rglTexture::vftable;
    FUN_00454990();
    *puVar2 = rglResource::vftable;
    FUN_00452ed0();
  }
  if ((param_2 & 1) != 0) {
    FUN_00625b52(param_1 + -1);
  }
  return param_1 + -1;
}


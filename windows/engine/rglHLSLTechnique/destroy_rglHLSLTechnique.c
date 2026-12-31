// rglHLSLTechnique::~rglHLSLTechnique()  Windows 0x43c810

undefined4 * __thiscall FUN_0043c810(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if ((param_2 & 2) == 0) {
    param_1[0x2a] = 0;
    param_1[0x2b] = 0;
    param_1[0x2c] = 0;
    param_1[0x2d] = 0;
    param_1[0x2e] = 0;
    *(undefined1 *)(param_1 + 0x28) = 0;
    *param_1 = rglResource::vftable;
    FUN_00452ed0();
    if ((param_2 & 1) != 0) {
      FUN_00624159(param_1);
    }
  }
  else {
    iVar2 = param_1[-1];
    puVar1 = param_1 + -1;
    puVar3 = param_1 + iVar2 * 0x2f;
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      puVar3[-5] = 0;
      puVar3[-4] = 0;
      puVar3[-3] = 0;
      puVar3[-2] = 0;
      puVar3[-1] = 0;
      *(undefined1 *)(puVar3 + -7) = 0;
      puVar3[-0x2f] = rglResource::vftable;
      FUN_00452ed0();
      puVar3 = puVar3 + -0x2f;
    }
    param_1 = puVar1;
    if ((param_2 & 1) != 0) {
      FUN_00625b52(puVar1);
      return puVar1;
    }
  }
  return param_1;
}


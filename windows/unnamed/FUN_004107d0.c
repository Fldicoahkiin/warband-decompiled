// FUN_004107d0  Windows 0x4107d0

undefined4 * __fastcall FUN_004107d0(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = param_1[2];
  if (*(int *)(iVar1 + 0x10) == 0) {
    FUN_004105d0();
  }
  puVar2 = *(undefined4 **)(iVar1 + 0x10);
  *(undefined4 *)(iVar1 + 0x10) = *puVar2;
  puVar2[7] = 0x3f800000;
  puVar2[8] = 0x3f800000;
  *puVar2 = 0;
  *(undefined1 *)(puVar2 + 6) = 0;
  puVar2[9] = 0;
  puVar2[1] = 0;
  puVar2[10] = 0;
  puVar2[2] = 0;
  puVar2[0xb] = 0;
  puVar2[3] = 0;
  puVar2[0xc] = 0;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[0xe] = 0;
  puVar2[0xf] = 0;
  puVar2[0xd] = 0;
  puVar2[0x10] = 0;
  if (*param_1 == 0) {
    param_1[3] = param_1[3] + 1;
    *param_1 = (int)puVar2;
    param_1[1] = (int)puVar2;
    return puVar2;
  }
  *(undefined4 **)param_1[1] = puVar2;
  param_1[3] = param_1[3] + 1;
  param_1[1] = (int)puVar2;
  return puVar2;
}


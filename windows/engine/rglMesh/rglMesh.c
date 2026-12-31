// rglMesh::rglMesh()  Windows 0x41c030

undefined4 * __fastcall FUN_0041c030(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_40 [16];
  
  *param_1 = rglResource::vftable;
  FUN_00452e40(param_1 + 1);
  param_1[0x25] = 0;
  param_1[0x26] = 0xffffffff;
  param_1[0x27] = 0;
  *param_1 = rglMesh::vftable;
  FUN_00452e40(param_1 + 0x29);
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x77] = 0;
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x85] = 0;
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  param_1[0x97] = 0xffffffff;
  param_1[0x98] = 0xffffffff;
  param_1[0x99] = 0;
  param_1[0x9a] = 2;
  *(undefined1 *)(param_1 + 0x9b) = 1;
  param_1[0x9c] = 0xffffffff;
  param_1[0x9f] = 0xffffffff;
  param_1[0x9e] = 0;
  param_1[0xa0] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x9d) = 0;
  param_1[0xa1] = 0xffffffff;
  param_1[0xa2] = 0xffffffff;
  param_1[0xa3] = 0;
  param_1[0xa4] = 2;
  *(undefined1 *)(param_1 + 0xa5) = 1;
  param_1[0xa6] = 0xffffffff;
  param_1[0xa9] = 0xffffffff;
  param_1[0xa8] = 0;
  param_1[0xaa] = 0xffffffff;
  *(undefined1 *)(param_1 + 0xa7) = 0;
  FUN_00419b50();
  param_1[0x81] = 0xbf800000;
  param_1[0x82] = 0xbf800000;
  param_1[0x28] = 0;
  *(undefined1 *)(param_1 + 0x7a) = 1;
  *(undefined1 *)((int)param_1 + 0x1e9) = 1;
  param_1[0x54] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  *(undefined1 *)(param_1 + 0x50) = 0;
  param_1[0x51] = 0xffffffff;
  param_1[0x52] = 0xffffffff;
  puVar1 = (undefined4 *)FUN_004146c0(local_40);
  puVar3 = param_1 + 0x86;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar1 = (undefined4 *)FUN_004146c0(local_40);
  puVar3 = param_1 + 0xbb;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  param_1[0x96] = 0xffff;
  puVar1 = (undefined4 *)FUN_004146c0(local_40);
  puVar3 = param_1 + 0xab;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined1 *)(param_1 + 0x55) = 0;
  puVar1 = (undefined4 *)FUN_004146c0(local_40);
  puVar3 = param_1 + 0x56;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  param_1[0x53] = 0;
  param_1[0xcb] = 0x80;
  param_1[0xce] = 0;
  param_1[0xcf] = 0;
  *(undefined1 *)(param_1 + 0xdd) = 0;
  param_1[0x80] = 0;
  if (param_1[0xa3] != 0) {
    param_1[0xa3] = 0;
    *(undefined1 *)((int)param_1 + 0x375) = 0;
  }
  if (param_1[0x99] != 0) {
    param_1[0x99] = 0;
    *(undefined1 *)((int)param_1 + 0x375) = 0;
  }
  *(undefined1 *)((int)param_1 + 0x375) = 0;
  param_1[0x7b] = 0xffffffff;
  return param_1;
}


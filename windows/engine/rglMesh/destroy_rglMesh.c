// rglMesh::~rglMesh()  Windows 0x4203e0

void __fastcall FUN_004203e0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  *param_1 = rglMesh::vftable;
  if (DAT_0086c130 == '\0') {
    if (param_1[0x4d] != 0) {
      piVar1 = (int *)(param_1[0x4d] + 0x16c);
      *piVar1 = *piVar1 + -1;
    }
    uVar3 = 0;
    if ((int)(param_1[0x7e] - param_1[0x7d]) >> 2 != 0) {
      do {
        iVar2 = *(int *)(param_1[0x7d] + uVar3 * 4);
        if (iVar2 != 0) {
          if (*(int *)(iVar2 + 0x10) != 0) {
            FUN_00624159(*(int *)(iVar2 + 0x10));
          }
          *(undefined4 *)(iVar2 + 0x10) = 0;
          *(undefined4 *)(iVar2 + 0x14) = 0;
          *(undefined4 *)(iVar2 + 0x18) = 0;
          FUN_00624159(iVar2);
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < (uint)((int)(param_1[0x7e] - param_1[0x7d]) >> 2));
    }
    iVar2 = param_1[0x80];
    if (iVar2 != 0) {
      FUN_0041ea30();
      FUN_00624159(iVar2);
      param_1[0x80] = 0;
    }
    if (param_1[0xce] != 0) {
      FUN_00625b52(param_1[0xce]);
      param_1[0xce] = 0;
    }
  }
  if (param_1[0x83] != 0) {
    FUN_0041b540(3);
  }
  if (param_1[0x84] != 0) {
    FUN_00625b52(param_1[0x84]);
  }
  if (param_1[0x7d] != 0) {
    FUN_00624159(param_1[0x7d]);
  }
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  if (param_1[0x77] != 0) {
    FUN_00624159(param_1[0x77]);
  }
  param_1[0x77] = 0;
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  if (param_1[0x73] != 0) {
    FUN_0040a030(param_1[0x73],param_1[0x74],param_1 + 0x72,param_1);
    FUN_00624159(param_1[0x73]);
  }
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  if (param_1[0x6f] != 0) {
    FUN_00624159(param_1[0x6f]);
  }
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  if (param_1[0x6b] != 0) {
    FUN_00624159(param_1[0x6b]);
  }
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  if (param_1[0x67] != 0) {
    FUN_00624159(param_1[0x67]);
  }
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  FUN_00452ed0();
  *param_1 = rglResource::vftable;
  FUN_00452ed0();
  return;
}


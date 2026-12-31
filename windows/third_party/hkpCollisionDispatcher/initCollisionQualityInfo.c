// hkpCollisionDispatcher::initCollisionQualityInfo(hkpCollisionDispatcher::InitCollisionQualityInfo&)  Windows 0x689890

void __thiscall FUN_00689890(int param_1,float *param_2)

{
  undefined2 uVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  
  *(float *)(param_1 + 0x1e44) = param_2[2];
  pfVar5 = (float *)(param_1 + 0x1c60);
  *(float *)(param_1 + 0x1e40) = param_2[3];
  fVar2 = *param_2 * 0.5 * param_2[2] * param_2[2];
  *(undefined1 *)(param_1 + 0x1c9e) = *(undefined1 *)((int)param_2 + 0x2b);
  *pfVar5 = param_2[1];
  *(float *)(param_1 + 0x1c64) = param_2[1];
  *(float *)(param_1 + 0x1c6c) = param_2[1];
  if (*(char *)((int)param_2 + 0x29) != '\0') {
    *(float *)(param_1 + 0x1c6c) = fVar2 * -2.0;
  }
  *(float *)(param_1 + 0x1c68) = param_2[1];
  if (*(char *)((int)param_2 + 0x2a) != '\0') {
    *(float *)(param_1 + 0x1c68) = fVar2 * -1.0;
  }
  *(undefined4 *)(param_1 + 0x1c70) = 0;
  *(undefined4 *)(param_1 + 0x1c94) = 0x7f7fffee;
  *(undefined1 *)(param_1 + 0x1c74) = 0;
  uVar1 = *(undefined2 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0x1c78) = 0xe02d78ec;
  *(undefined2 *)(param_1 + 0x1c9c) = uVar1;
  *(undefined4 *)(param_1 + 0x1c7c) = 0xe02d78ec;
  *(undefined4 *)(param_1 + 0x1c88) = 0xdf0ac723;
  *(undefined4 *)(param_1 + 0x1c8c) = 0xdf0ac723;
  *(undefined4 *)(param_1 + 0x1c90) = 0x5e8ac723;
  *(undefined4 *)(param_1 + 0x1c80) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x1c84) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x1c98) = 0x3f800000;
  pfVar4 = pfVar5;
  pfVar6 = (float *)(param_1 + 0x1de0);
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pfVar6 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    pfVar6 = pfVar6 + 1;
  }
  pfVar4 = pfVar5;
  pfVar6 = (float *)(param_1 + 0x1ca0);
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pfVar6 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    pfVar6 = pfVar6 + 1;
  }
  pfVar4 = pfVar5;
  pfVar6 = (float *)(param_1 + 0x1ce0);
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pfVar6 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    pfVar6 = pfVar6 + 1;
  }
  pfVar4 = pfVar5;
  pfVar6 = (float *)(param_1 + 0x1d20);
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pfVar6 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    pfVar6 = pfVar6 + 1;
  }
  pfVar4 = (float *)(param_1 + 0x1d60);
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pfVar4 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    pfVar4 = pfVar4 + 1;
  }
  *(float *)(param_1 + 0x1dec) = param_2[1];
  *(float *)(param_1 + 0x1de4) = param_2[1];
  *(float *)(param_1 + 0x1de8) = param_2[1];
  if (*(char *)(param_2 + 10) != '\0') {
    *(undefined4 *)(param_1 + 0x1cb8) = 0xbf000000;
    *(float *)(param_1 + 0x1cbc) = -0.5 / (param_2[4] - 1.0);
    *(undefined4 *)(param_1 + 0x1cc8) = 0xbe800000;
    fVar2 = -0.35 / (param_2[4] - 1.0);
    *(float *)(param_1 + 0x1ccc) = fVar2;
    *(float *)(param_1 + 0x1cd0) = fVar2 * -0.3;
    *(float *)(param_1 + 0x1cd4) = *(float *)(param_1 + 0x1cbc) * -1.0;
    *(float *)(param_1 + 0x1cc0) = 5.0 / param_2[3];
    *(float *)(param_1 + 0x1cc4) = 0.005 / param_2[3];
    *(float *)(param_1 + 0x1cd8) = (*(float *)(param_1 + 0x1cbc) * -2.0) / param_2[3];
    *(undefined2 *)(param_1 + 0x1cdc) = *(undefined2 *)((int)param_2 + 0x22);
    *(undefined4 *)(param_1 + 0x1cb0) = 1;
    *(undefined1 *)(param_1 + 0x1cb4) = 1;
    if (*(char *)(param_2 + 10) != '\0') {
      *(undefined4 *)(param_1 + 0x1cf8) = 0xbf000000;
      *(float *)(param_1 + 0x1cfc) = -0.5 / (param_2[5] - 1.0);
      *(undefined4 *)(param_1 + 0x1d08) = 0xbe800000;
      fVar2 = -0.35 / (param_2[5] - 1.0);
      *(float *)(param_1 + 0x1d0c) = fVar2;
      *(float *)(param_1 + 0x1d10) = fVar2 * -0.3;
      *(float *)(param_1 + 0x1d14) = *(float *)(param_1 + 0x1cfc) * -1.0;
      *(float *)(param_1 + 0x1d00) = 5.0 / param_2[3];
      *(float *)(param_1 + 0x1d04) = 0.005 / param_2[3];
      *(float *)(param_1 + 0x1d18) = (*(float *)(param_1 + 0x1cfc) * -2.0) / param_2[3];
      *(undefined2 *)(param_1 + 0x1d1c) = *(undefined2 *)((int)param_2 + 0x22);
      *(undefined4 *)(param_1 + 0x1cf0) = 1;
      if (*(char *)(param_2 + 10) != '\0') {
        *(undefined4 *)(param_1 + 0x1d38) = 0xbf000000;
        *(float *)(param_1 + 0x1d3c) = -0.5 / (param_2[6] - 1.0);
        *(undefined4 *)(param_1 + 0x1d48) = 0xbe800000;
        fVar2 = -0.35 / (param_2[6] - 1.0);
        *(float *)(param_1 + 0x1d4c) = fVar2;
        *(float *)(param_1 + 0x1d50) = fVar2 * -0.3;
        fVar2 = *(float *)(param_1 + 0x1d3c) * -1.0;
        *(float *)(param_1 + 0x1d54) = fVar2;
        *(float *)(param_1 + 0x1d40) = 5.0 / param_2[3];
        *(float *)(param_1 + 0x1d44) = 0.005 / param_2[3];
        *(float *)(param_1 + 0x1d58) = fVar2 / param_2[3];
        *(undefined2 *)(param_1 + 0x1d5c) = *(undefined2 *)(param_2 + 9);
        *(undefined4 *)(param_1 + 0x1d30) = 1;
      }
    }
  }
  *(float *)(param_1 + 0x1d60) = param_2[1];
  if (*(char *)(param_2 + 10) != '\0') {
    *(undefined4 *)(param_1 + 0x1d78) = 0xbecccccd;
    *(float *)(param_1 + 0x1d7c) = -0.6 / (param_2[7] - 1.0);
    *(undefined4 *)(param_1 + 0x1d88) = 0xbe4ccccd;
    fVar2 = -0.42 / (param_2[7] - 1.0);
    *(float *)(param_1 + 0x1d8c) = fVar2;
    *(float *)(param_1 + 0x1d90) = fVar2 * -0.3;
    fVar2 = *(float *)(param_1 + 0x1d7c) * -1.0;
    *(float *)(param_1 + 0x1d94) = fVar2;
    *(float *)(param_1 + 0x1d80) = 5.0 / param_2[3];
    *(float *)(param_1 + 0x1d84) = 0.005 / param_2[3];
    *(float *)(param_1 + 0x1d98) = fVar2 / param_2[3];
    *(undefined2 *)(param_1 + 0x1d9c) = *(undefined2 *)((int)param_2 + 0x26);
    *(undefined4 *)(param_1 + 0x1d70) = 1;
  }
  pfVar5 = (float *)(param_1 + 0x1d60);
  pfVar4 = (float *)(param_1 + 0x1da0);
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pfVar4 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    pfVar4 = pfVar4 + 1;
  }
  *(float *)(param_1 + 0x1dac) = param_2[1];
  *(float *)(param_1 + 0x1da8) = param_2[1];
  _memset((undefined1 *)(param_1 + 0x1bb0),1,100);
  *(undefined1 *)(param_1 + 0x1bb0) = 0;
  *(undefined1 *)(param_1 + 0x1bb1) = 0;
  *(undefined1 *)(param_1 + 0x1bb9) = 3;
  *(undefined1 *)(param_1 + 0x1bb2) = 1;
  *(undefined1 *)(param_1 + 0x1bb3) = 2;
  *(undefined1 *)(param_1 + 0x1bb4) = 4;
  *(undefined1 *)(param_1 + 0x1bb5) = 5;
  *(undefined1 *)(param_1 + 0x1bb6) = 4;
  *(undefined1 *)(param_1 + 0x1bb8) = 6;
  *(undefined1 *)(param_1 + 0x1bba) = 0;
  *(undefined1 *)(param_1 + 0x1bbb) = 0;
  *(undefined1 *)(param_1 + 0x1bc3) = 3;
  *(undefined1 *)(param_1 + 0x1bbc) = 1;
  *(undefined1 *)(param_1 + 0x1bbd) = 1;
  *(undefined1 *)(param_1 + 0x1bbe) = 3;
  *(undefined1 *)(param_1 + 0x1bbf) = 3;
  *(undefined1 *)(param_1 + 0x1bc0) = 3;
  *(undefined1 *)(param_1 + 0x1bc2) = 3;
  *(undefined1 *)(param_1 + 0x1c0a) = 3;
  *(undefined1 *)(param_1 + 0x1c0b) = 3;
  *(undefined1 *)(param_1 + 0x1c13) = 3;
  *(undefined1 *)(param_1 + 0x1c0c) = 1;
  *(undefined1 *)(param_1 + 0x1c0d) = 1;
  *(undefined1 *)(param_1 + 0x1c0e) = 3;
  *(undefined1 *)(param_1 + 0x1c0f) = 3;
  *(undefined1 *)(param_1 + 0x1c10) = 3;
  *(undefined1 *)(param_1 + 0x1c12) = 3;
  *(undefined1 *)(param_1 + 0x1bc4) = 1;
  *(undefined1 *)(param_1 + 0x1bc5) = 1;
  *(undefined1 *)(param_1 + 0x1bcd) = 1;
  *(undefined1 *)(param_1 + 0x1bc6) = 1;
  *(undefined1 *)(param_1 + 0x1bc7) = 1;
  *(undefined1 *)(param_1 + 0x1bc8) = 1;
  *(undefined1 *)(param_1 + 0x1bc9) = 1;
  *(undefined1 *)(param_1 + 0x1bca) = 3;
  *(undefined1 *)(param_1 + 0x1bcc) = 1;
  *(undefined1 *)(param_1 + 0x1bce) = 2;
  *(undefined1 *)(param_1 + 0x1bcf) = 1;
  *(undefined1 *)(param_1 + 0x1bd7) = 1;
  *(undefined1 *)(param_1 + 0x1bd0) = 1;
  *(undefined1 *)(param_1 + 0x1bd1) = 1;
  *(undefined1 *)(param_1 + 0x1bd2) = 1;
  *(undefined1 *)(param_1 + 0x1bd3) = 1;
  *(undefined1 *)(param_1 + 0x1bd4) = 3;
  *(undefined1 *)(param_1 + 0x1bd6) = 1;
  *(undefined1 *)(param_1 + 0x1bd8) = 4;
  *(undefined1 *)(param_1 + 0x1bd9) = 3;
  *(undefined1 *)(param_1 + 0x1be1) = 3;
  *(undefined1 *)(param_1 + 0x1bda) = 1;
  *(undefined1 *)(param_1 + 0x1bdb) = 1;
  *(undefined1 *)(param_1 + 0x1bdc) = 1;
  *(undefined1 *)(param_1 + 0x1bdd) = 3;
  *(undefined1 *)(param_1 + 0x1bde) = 3;
  *(undefined1 *)(param_1 + 0x1be0) = 3;
  *(undefined1 *)(param_1 + 0x1be2) = 5;
  *(undefined1 *)(param_1 + 0x1be3) = 3;
  *(undefined1 *)(param_1 + 0x1beb) = 3;
  *(undefined1 *)(param_1 + 0x1be4) = 1;
  *(undefined1 *)(param_1 + 0x1be5) = 1;
  *(undefined1 *)(param_1 + 0x1be6) = 3;
  *(undefined1 *)(param_1 + 0x1be7) = 3;
  *(undefined1 *)(param_1 + 0x1be8) = 3;
  *(undefined1 *)(param_1 + 0x1bea) = 3;
  *(undefined1 *)(param_1 + 0x1bec) = 4;
  *(undefined1 *)(param_1 + 0x1c02) = 1;
  *(undefined1 *)(param_1 + 0x1c03) = 1;
  *(undefined1 *)(param_1 + 0x1bed) = 3;
  *(undefined1 *)(param_1 + 0x1bf5) = 3;
  *(undefined1 *)(param_1 + 0x1bee) = 3;
  *(undefined1 *)(param_1 + 0x1bef) = 3;
  *(undefined1 *)(param_1 + 0x1bf0) = 3;
  *(undefined1 *)(param_1 + 0x1bf1) = 3;
  *(undefined1 *)(param_1 + 0x1bf2) = 3;
  *(undefined1 *)(param_1 + 0x1bf4) = 3;
  *(undefined1 *)(param_1 + 0x1c00) = 6;
  *(undefined1 *)(param_1 + 0x1c01) = 3;
  *(undefined1 *)(param_1 + 0x1c09) = 3;
  *(undefined1 *)(param_1 + 0x1c04) = 3;
  *(undefined1 *)(param_1 + 0x1c05) = 3;
  *(undefined1 *)(param_1 + 0x1c06) = 3;
  *(undefined1 *)(param_1 + 0x1c08) = 3;
  return;
}


// rglMesh::scale_vertices(rglVec3 const&, bool, float)  Windows 0x444180

uint __thiscall FUN_00444180(int param_1,float *param_2,char param_3,float param_4)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  
  FUN_0041c530();
  pfVar2 = *(float **)(param_1 + 0x1bc);
  if (pfVar2 < *(float **)(param_1 + 0x1c0)) {
    do {
      pfVar1 = pfVar2 + 6;
      *pfVar2 = *pfVar2 * *param_2;
      pfVar2[1] = pfVar2[1] * param_2[1];
      pfVar2[2] = param_2[2] * pfVar2[2];
      pfVar2[3] = pfVar2[3] * *param_2;
      pfVar2[4] = pfVar2[4] * param_2[1];
      pfVar2[5] = pfVar2[5] * param_2[2];
      pfVar2 = pfVar1;
    } while (pfVar1 < *(float **)(param_1 + 0x1c0));
  }
  if ((param_3 != '\0') && ((*(int *)(param_1 + 0x1a0) - *(int *)(param_1 + 0x19c)) / 0x48 == 4)) {
    iVar3 = *(int *)(param_1 + 0x19c);
    param_4 = (*(float *)(iVar3 + 0x34) - *(float *)(iVar3 + 0xc4)) * param_4;
    *(float *)(iVar3 + 0x34) = *(float *)(iVar3 + 0xc4) + param_4;
    *(float *)(*(int *)(param_1 + 0x19c) + 0x7c) =
         param_4 + *(float *)(*(int *)(param_1 + 0x19c) + 0xc4);
  }
  uVar6 = 0;
  if (*(int *)(param_1 + 0x214) != 0) {
    iVar3 = 0;
    do {
      pfVar2 = *(float **)(*(int *)(param_1 + 0x20c) + 4 + iVar3);
      if (pfVar2 != *(float **)(*(int *)(param_1 + 0x20c) + iVar3 + 8)) {
        do {
          pfVar1 = pfVar2 + 3;
          *pfVar2 = *param_2 * *pfVar2;
          pfVar2[1] = pfVar2[1] * param_2[1];
          pfVar2[2] = pfVar2[2] * param_2[2];
          pfVar2 = pfVar1;
        } while (pfVar1 != *(float **)(iVar3 + 8 + *(int *)(param_1 + 0x20c)));
      }
      uVar6 = uVar6 + 1;
      iVar3 = iVar3 + 0x20;
    } while (uVar6 < *(uint *)(param_1 + 0x214));
  }
  iVar4 = *(int *)(param_1 + 0x1a0) - *(int *)(param_1 + 0x19c);
  iVar3 = iVar4 >> 0x1f;
  uVar6 = 0;
  if (iVar4 / 0x48 + iVar3 != iVar3) {
    iVar3 = 0;
    do {
      *(float *)(iVar3 + 0x24 + *(int *)(param_1 + 0x19c)) =
           *(float *)(iVar3 + 0x24 + *(int *)(param_1 + 0x19c)) * *param_2;
      *(float *)(iVar3 + 0x28 + *(int *)(param_1 + 0x19c)) =
           *(float *)(iVar3 + 0x28 + *(int *)(param_1 + 0x19c)) * param_2[1];
      *(float *)(iVar3 + 0x2c + *(int *)(param_1 + 0x19c)) =
           *(float *)(iVar3 + 0x2c + *(int *)(param_1 + 0x19c)) * param_2[2];
      FUN_0040f340((float *)(iVar3 + 0x24 + *(int *)(param_1 + 0x19c)));
      *(float *)(iVar3 + *(int *)(param_1 + 0x19c)) =
           *param_2 * *(float *)(iVar3 + *(int *)(param_1 + 0x19c));
      *(float *)(iVar3 + 4 + *(int *)(param_1 + 0x19c)) =
           *(float *)(iVar3 + 4 + *(int *)(param_1 + 0x19c)) * param_2[1];
      pfVar2 = (float *)(iVar3 + 8 + *(int *)(param_1 + 0x19c));
      *pfVar2 = param_2[2] * *pfVar2;
      FUN_0040f340((float *)(*(int *)(param_1 + 0x19c) + iVar3));
      uVar6 = uVar6 + 1;
      iVar3 = iVar3 + 0x48;
    } while (uVar6 < (uint)((*(int *)(param_1 + 0x1a0) - *(int *)(param_1 + 0x19c)) / 0x48));
  }
  cVar5 = *param_2 < 0.0;
  if (param_2[1] < 0.0) {
    cVar5 = cVar5 + '\x01';
  }
  if (param_2[2] < 0.0) {
    cVar5 = cVar5 + '\x01';
  }
  if ((cVar5 == '\x01') || (cVar5 == '\x03')) {
    FUN_004405b0();
  }
  *(undefined1 *)(param_1 + 0x26c) = 1;
  *(float *)(param_1 + 0x340) = *param_2 * *(float *)(param_1 + 0x340);
  *(float *)(param_1 + 0x344) = *(float *)(param_1 + 0x344) * param_2[1];
  *(float *)(param_1 + 0x348) = *(float *)(param_1 + 0x348) * param_2[2];
  *(float *)(param_1 + 0x350) = *param_2 * *(float *)(param_1 + 0x350);
  *(float *)(param_1 + 0x354) = *(float *)(param_1 + 0x354) * param_2[1];
  *(float *)(param_1 + 0x358) = param_2[2] * *(float *)(param_1 + 0x358);
  uVar6 = FUN_0041edc0();
  uVar7 = 0;
  if ((DAT_008b8270 != 0) && (cVar5 != '\0')) {
    iVar3 = *(int *)(param_1 + 0x1a0) - *(int *)(param_1 + 0x19c);
    uVar6 = iVar3 * 0x38e38e39;
    if (iVar3 / 0x48 + (iVar3 >> 0x1f) != iVar3 >> 0x1f) {
      _param_3 = 0;
      do {
        iVar3 = *(int *)(param_1 + 0x19c) + _param_3;
        *(float *)(iVar3 + 0xc) = *(float *)(iVar3 + 0xc) * *param_2;
        *(float *)(iVar3 + 0x10) = *(float *)(iVar3 + 0x10) * param_2[1];
        *(float *)(iVar3 + 0x14) = *(float *)(iVar3 + 0x14) * param_2[2];
        FUN_0040f340((float *)(iVar3 + 0xc));
        pfVar2 = (float *)(iVar3 + 0x18);
        *pfVar2 = *param_2 * *pfVar2;
        *(float *)(iVar3 + 0x1c) = *(float *)(iVar3 + 0x1c) * param_2[1];
        *(float *)(iVar3 + 0x20) = param_2[2] * *(float *)(iVar3 + 0x20);
        FUN_0040f340(pfVar2);
        _param_3 = _param_3 + 0x48;
        uVar6 = (*(int *)(param_1 + 0x1a0) - *(int *)(param_1 + 0x19c)) / 0x48;
        uVar7 = uVar7 + 1;
      } while (uVar7 < uVar6);
    }
  }
  return uVar6;
}


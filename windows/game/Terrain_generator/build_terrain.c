// Terrain_generator::build_terrain(rglScene*, Ground_paint*, bool)  Windows 0x510ee0

/* WARNING: Removing unreachable block (ram,0x00510f7b) */

void __thiscall FUN_00510ee0(uint *param_1,uint param_2,int *param_3,char param_4)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int local_18;
  float local_10;
  float local_c;
  undefined4 local_8;
  uint local_4;
  
  FUN_004ff000();
  iVar4 = (param_1[5] & DAT_0085f3b8 - 1U) + 2;
  fVar1 = (float)iVar4;
  if (iVar4 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  DAT_0085f3a0 = *param_1 & DAT_0085f4a0 - 1U & DAT_0085f4a0 - 1U;
  param_1[0x3e4810] = (uint)fVar1;
  (&DAT_00f93111)[(int)param_1] = (byte)((char)DAT_0085f3b0 - 1U & (byte)(param_1[3] >> 0x1f)) != 0;
  uVar3 = param_1[3] & DAT_0085f3f8 - 1U;
  fVar1 = (float)(int)uVar3;
  if ((int)uVar3 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  param_1[0x27c] = (uint)fVar1;
  param_1[0x27d] = (uint)(float)(param_1[3] >> 10 & DAT_0085f3f8 - 1U);
  param_1[0x3e480f] = param_2;
  uVar3 = FUN_00624870();
  param_1[0x27e] = uVar3;
  uVar2 = FUN_00624870();
  param_1[0x27f] = uVar2;
  if (0xfa < (int)uVar3) {
    param_1[0x27e] = 0xfa;
  }
  if (0xfa < (int)uVar2) {
    param_1[0x27f] = 0xfa;
  }
  if ((int)param_1[0x27e] < 0x28) {
    param_1[0x27e] = 0x28;
  }
  if ((int)param_1[0x27f] < 0x28) {
    param_1[0x27f] = 0x28;
  }
  param_1[0x27c] = (uint)((float)(int)param_1[0x27e] * (float)param_1[0x3e4810]);
  param_1[0x27d] = (uint)((float)(int)param_1[0x27f] * (float)param_1[0x3e4810]);
  local_10 = 0.0;
  local_c = 0.0;
  local_8 = 0;
  param_1[0x3e4c22] = 0;
  param_1[0x3e4c23] = 0;
  param_1[0x3e4c24] = 0;
  param_1[0x3e4c25] = local_4;
  FUN_004ff5a0();
  local_18 = 0;
  if (-1 < (int)param_1[0x27f]) {
    do {
      param_2 = 0;
      if (-1 < (int)param_1[0x27e]) {
        do {
          local_10 = (float)(int)param_2 * (float)param_1[0x3e4810];
          local_c = (float)param_1[0x3e4810] * (float)local_18;
          local_8 = 0;
          FUN_004fee90(&local_10);
          param_2 = param_2 + 1;
        } while ((int)param_2 <= (int)param_1[0x27e]);
      }
      local_18 = local_18 + 1;
    } while (local_18 <= (int)param_1[0x27f]);
  }
  iVar4 = 0;
  if (0 < (int)param_1[0x27f]) {
    do {
      iVar5 = 0;
      if (0 < (int)param_1[0x27e]) {
        do {
          FUN_004fef60();
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)param_1[0x27e]);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)param_1[0x27f]);
  }
  FUN_00508170();
  DAT_0085f3a0 = param_1[1] & DAT_0085f4a0 - 1U;
  FUN_0056b0e0();
  FUN_005004a0();
  FUN_005053b0();
  FUN_005007d0();
  FUN_005009e0();
  FUN_00500cd0();
  FUN_00501020();
  if ((param_3 != (int *)0x0) && (param_4 != '\0')) {
    if (DAT_008619a4 == 0) {
      FUN_00500160(param_3);
    }
    else {
      FUN_00500050(param_3);
    }
  }
  DAT_0085f3a0 = (param_1[2] & DAT_0085f4a0 - 1U) * 0x343fd + 0x269ec3;
  param_1[0x3e4c3f] = (uint)(((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 1000.0)
  ;
  DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
  param_1[0x3e4c40] = (uint)(((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 1000.0)
  ;
  DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
  param_1[0x3e4c41] = (uint)(((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 1000.0)
  ;
  if ((param_3 != (int *)0x0) && (iVar4 = 0, 0 < *param_3)) {
    do {
      FUN_00501470(param_3,iVar4);
      iVar4 = iVar4 + 1;
    } while (iVar4 < *param_3);
  }
  FUN_005053b0();
  FUN_00500e70();
  FUN_0056b6b0();
  FUN_004ffe60();
  FUN_005043f0(param_1 + 0x3e4915,0);
  FUN_005043f0(param_1 + 0x3e4811,1);
  FUN_005043f0(param_1 + 0x3e4b1d,3);
  FUN_005043f0(param_1 + 0x3e4a19,2);
  FUN_005011b0();
  FUN_00503c40(param_1[0x3e480f]);
  local_10 = 0.0;
  local_c = 0.0;
  local_8 = 0;
  FUN_00419010(&local_10,param_1 + 0x3e4c26,param_1 + 0x3e4c2a);
  FUN_0050f5a0();
  FUN_00507650();
  return;
}


// Meta_mission::apply_mission_result(int, int)  Windows 0x5af970

void __thiscall FUN_005af970(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int local_24;
  int aiStack_20 [8];
  
  iVar3 = param_1[7];
  if ((param_2 & 1) != 0) {
    *(undefined1 *)(param_1 + 8) = 1;
  }
  if ((param_2 & 2) != 0) {
    *(undefined1 *)(param_1 + 8) = 1;
  }
  if ((param_2 & 4) != 0) {
    param_1[0xf] = param_1[0xf] | 1;
  }
  if ((param_2 & 0x10) != 0) {
    FUN_0054b850(0);
  }
  if ((param_2 & 0x20) != 0) {
    FUN_0054b850(1);
  }
  if ((param_2 & 0x1000) == 0) {
    if ((param_2 & 0x2000) != 0) {
      param_1[4] = param_1[4] | 4;
    }
  }
  else {
    param_1[4] = param_1[4] & 0xfffffffb;
  }
  if ((param_2 & 0x4000) == 0) {
    if ((param_2 & 0x8000) != 0) {
      param_1[4] = param_1[4] | 8;
    }
  }
  else {
    param_1[4] = param_1[4] & 0xfffffff7;
  }
  if ((param_2 & 0x40) != 0) {
    param_1[4] = param_1[4] | 0xa0;
    *(undefined1 *)(param_1 + 0xb2) = 1;
  }
  if (((param_1[5] == 3) || (param_1[5] == 4)) && ((*(byte *)(param_1 + 4) & 0x10) == 0)) {
    uVar4 = (int)param_2 >> 8 & 0xf;
    if (8 < uVar4) {
      uVar4 = 8 - uVar4;
    }
    iVar1 = FUN_00548c80(*(undefined4 *)(DAT_008b82a0 + 0x6cc),param_1[param_1[0x4e]],
                         param_1[1 - param_1[0x4e]]);
    param_1[7] = iVar1 + uVar4;
    uVar5 = 0x110;
    FUN_004a6120(*(undefined4 *)(DAT_008b82a0 + 0x6cc));
    FUN_00559ec0(uVar5);
    iVar1 = param_1[param_1[0x4e]];
    iVar2 = FUN_00548280(iVar1);
    if (iVar2 != 0) {
      uVar5 = 0x110;
      FUN_004a6120(iVar1);
      FUN_00559ec0(uVar5);
    }
    if (param_1[5] == 4) {
      iVar1 = param_1[1 - param_1[0x4e]];
      iVar2 = FUN_00548280(iVar1);
      if (iVar2 != 0) {
        uVar5 = 0x110;
        FUN_004a6120(iVar1);
        FUN_00559ec0(uVar5);
      }
    }
    if (6 < param_1[7]) {
      param_1[7] = 6;
    }
    local_24 = 0;
    param_1[0x9f] = param_1[7] - iVar3;
    iVar3 = DAT_008b82a0;
    while( true ) {
      uVar4 = *(uint *)(iVar3 + 0x6cc);
      iVar1 = iVar3;
      if (*(uint *)(iVar3 + 0x140c4) <= uVar4) {
        FUN_00455da0("Hash vector failed at index %d",(char)uVar4);
        iVar1 = DAT_008b82a0;
      }
      uVar4 = FUN_004a1f70(uVar4);
      if (*(int *)(*(int *)(*(int *)(iVar3 + 0x140b8) + ((int)uVar4 >> 4) * 4) + 0x250 +
                  (uVar4 & 0xf) * 0x5d28) <= local_24) break;
      iVar3 = iVar1;
      if (*(uint *)(iVar1 + 0x140c4) <= *(uint *)(iVar1 + 0x6cc)) {
        FUN_00455da0("Hash vector failed at index %d",(char)*(uint *)(iVar1 + 0x6cc));
        iVar3 = DAT_008b82a0;
      }
      local_24 = local_24 + 1;
    }
    aiStack_20[6] = 0;
    aiStack_20[4] = 0;
    aiStack_20[2] = 0;
    aiStack_20[0] = 0;
    FUN_005486a0(param_1[param_1[0x4e]],aiStack_20 + 6,aiStack_20 + 4,aiStack_20 + 2,aiStack_20);
    iVar3 = aiStack_20[0];
    iVar1 = -aiStack_20[0];
    if (param_1[5] == 4) {
      aiStack_20[7] = 0;
      aiStack_20[5] = 0;
      aiStack_20[3] = 0;
      aiStack_20[1] = 0;
      FUN_005486a0(param_1[1 - param_1[0x4e]],aiStack_20 + 7,aiStack_20 + 5,aiStack_20 + 3,
                   aiStack_20 + 1);
    }
    if ((((*(byte *)(param_1 + 4) & 0x80) != 0) || ((char)param_1[0xb2] != '\0')) &&
       (((param_2 & 0x2000000) != 0 || ((iVar3 == 0 || iVar1 < 0 && (param_1[0xb1] < 1)))))) {
      param_1[0x59] = 0x143;
      param_1[6] = 1;
      *(undefined1 *)(param_1 + 8) = 1;
    }
  }
  FUN_0055e980(*(undefined4 *)(DAT_008b82a0 + 0x6cc));
  if (-1 < *param_1) {
    FUN_0055e980(*param_1);
  }
  if (-1 < param_1[1]) {
    FUN_0055e980(param_1[1]);
  }
  if (((char)param_1[8] != '\0') && (*(char *)((int)param_1 + 0x21) == '\0')) {
    param_1[0xf] = param_1[0xf] | 0x200;
    *(undefined1 *)((int)param_1 + 0x21) = 1;
    *(undefined1 *)(DAT_008b82a0 + 0x14108) = 0;
  }
  return;
}


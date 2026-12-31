// FUN_00663ef0  Windows 0x663ef0

undefined4 * __thiscall FUN_00663ef0(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  void *_Dst;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int local_8;
  
  iVar3 = 0;
  *param_1 = hkMemoryMeshShape::vftable;
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0x80000000;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0x80000000;
  iVar5 = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0x80000000;
  param_1[0xb] = 0;
  if (0 < param_3) {
    puVar7 = (undefined4 *)(param_2 + 0xc);
    local_8 = param_3;
    do {
      iVar1 = FUN_00664260(*(undefined1 *)(puVar7 + -1),*puVar7);
      if (*(char *)(puVar7 + 1) == '\x01') {
        iVar3 = iVar3 + iVar1;
      }
      else if (*(char *)(puVar7 + 1) == '\x02') {
        iVar5 = iVar5 + iVar1;
      }
      puVar7 = puVar7 + 8;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  if ((int)(param_1[7] & 0x3fffffff) < iVar3) {
    iVar1 = (param_1[7] & 0x3fffffff) * 2;
    if (iVar1 <= iVar3) {
      iVar1 = iVar3;
    }
    FUN_00645390(param_1 + 5,iVar1,2);
  }
  if ((int)(param_1[10] & 0x3fffffff) < iVar5) {
    iVar3 = (param_1[10] & 0x3fffffff) * 2;
    if (iVar3 <= iVar5) {
      iVar3 = iVar5;
    }
    FUN_00645390(param_1 + 8,iVar3,4);
  }
  if ((int)(param_1[4] & 0x3fffffff) < param_3) {
    iVar3 = (param_1[4] & 0x3fffffff) * 2;
    if (iVar3 <= param_3) {
      iVar3 = param_3;
    }
    FUN_00645390(param_1 + 2,iVar3,0x20);
  }
  param_1[3] = param_3;
  if (param_3 < 1) {
    return param_1;
  }
  puVar4 = (undefined1 *)(param_2 + 8);
  do {
    puVar6 = (undefined4 *)(puVar4 + param_1[2] + (-8 - param_2));
    puVar7 = (undefined4 *)(puVar4 + -8);
    puVar8 = puVar6;
    for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    FUN_00644790();
    if (puVar6[1] != 0) {
      FUN_00644790();
    }
    if (puVar4[8] == '\x01') {
      iVar1 = FUN_00664260(*puVar4,*(undefined4 *)(puVar4 + 4));
      iVar5 = param_1[6];
      iVar3 = iVar5 + iVar1;
      if ((int)(param_1[7] & 0x3fffffff) < iVar3) {
        iVar2 = (param_1[7] & 0x3fffffff) * 2;
        if (iVar2 <= iVar3) {
          iVar2 = iVar3;
        }
        FUN_00645390(param_1 + 5,iVar2,2);
      }
      param_1[6] = iVar3;
      _Dst = (void *)(param_1[5] + iVar5 * 2);
LAB_00664106:
      _memcpy(_Dst,*(void **)(puVar4 + 0xc),iVar1 * 2);
      puVar6[5] = _Dst;
    }
    else if (puVar4[8] == '\x02') {
      iVar1 = FUN_00664260(*puVar4,*(undefined4 *)(puVar4 + 4));
      iVar5 = param_1[9];
      iVar3 = iVar5 + iVar1;
      if ((int)(param_1[10] & 0x3fffffff) < iVar3) {
        iVar2 = (param_1[10] & 0x3fffffff) * 2;
        if (iVar2 <= iVar3) {
          iVar2 = iVar3;
        }
        FUN_00645390(param_1 + 8,iVar2,4);
      }
      param_1[9] = iVar3;
      _Dst = (void *)(param_1[8] + iVar5 * 4);
      iVar1 = iVar1 * 2;
      goto LAB_00664106;
    }
    puVar4 = puVar4 + 0x20;
    param_3 = param_3 + -1;
    if (param_3 == 0) {
      return param_1;
    }
  } while( true );
}


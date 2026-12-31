// loadMOPP(std::vector<rglVec3, std::allocator<rglVec3>> const&, std::vector<int, std::allocator<int>> const&, bool)  Windows 0x427340

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00427340(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int local_64;
  uint local_60;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 local_40 [60];
  
  TlsGetValue(DAT_02dad240);
  iVar1 = FUN_00645ab0(0x44,0x28);
  *(undefined2 *)(iVar1 + 4) = 0x44;
  iVar2 = FUN_0066b180(_DAT_008670d8);
  iVar1 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 4;
  uVar3 = *(uint *)(iVar2 + 0x20) & 0x3fffffff;
  if ((int)uVar3 < iVar1) {
    iVar6 = uVar3 * 2;
    if (iVar6 <= iVar1) {
      iVar6 = iVar1;
    }
    FUN_00645390((int *)(iVar2 + 0x18),iVar6,0x10);
  }
  *(int *)(iVar2 + 0x1c) = iVar1;
  local_64 = 0;
  if (3 < iVar1) {
    iVar6 = *(int *)(iVar2 + 0x18);
    iVar8 = -iVar6;
    local_60 = (iVar1 - 4U >> 2) + 1;
    local_64 = local_60 * 4;
    puVar4 = (undefined4 *)(iVar6 + 8);
    while( true ) {
      puVar5 = puVar4 + 0x10;
      puVar4[-2] = *(undefined4 *)((int)puVar4 + *(int *)(param_1 + 4) + iVar8 + -8);
      puVar4[-1] = *(undefined4 *)((int)puVar4 + *(int *)(param_1 + 4) + iVar8 + -4);
      *puVar4 = *(undefined4 *)((int)puVar4 + *(int *)(param_1 + 4) + iVar8);
      puVar4[1] = *(undefined4 *)((int)puVar4 + *(int *)(param_1 + 4) + iVar8 + 4);
      puVar4[2] = *(undefined4 *)((int)puVar4 + *(int *)(param_1 + 4) + iVar8 + 8);
      puVar4[3] = *(undefined4 *)((int)puVar4 + *(int *)(param_1 + 4) + iVar8 + 0xc);
      puVar4[4] = *(undefined4 *)((int)puVar4 + *(int *)(param_1 + 4) + iVar8 + 0x10);
      puVar4[5] = *(undefined4 *)((int)puVar4 + *(int *)(param_1 + 4) + iVar8 + 0x14);
      puVar4[6] = *(undefined4 *)((*(int *)(param_1 + 4) - iVar6) + -0x28 + (int)puVar5);
      puVar4[7] = *(undefined4 *)((int)puVar4 + *(int *)(param_1 + 4) + iVar8 + 0x1c);
      puVar4[8] = *(undefined4 *)((int)puVar4 + *(int *)(param_1 + 4) + iVar8 + 0x20);
      puVar4[9] = *(undefined4 *)((int)puVar4 + *(int *)(param_1 + 4) + iVar8 + 0x24);
      local_60 = local_60 + -1;
      puVar4[10] = *(undefined4 *)((*(int *)(param_1 + 4) - iVar6) + -0x18 + (int)puVar5);
      puVar4[0xb] = *(undefined4 *)((int)puVar4 + *(int *)(param_1 + 4) + iVar8 + 0x2c);
      puVar4[0xc] = *(undefined4 *)((int)puVar4 + *(int *)(param_1 + 4) + iVar8 + 0x30);
      puVar4[0xd] = *(undefined4 *)((int)puVar4 + *(int *)(param_1 + 4) + iVar8 + 0x34);
      if (local_60 == 0) break;
      puVar4 = puVar5;
    }
  }
  if (local_64 < iVar1) {
    iVar6 = *(int *)(iVar2 + 0x18);
    iVar9 = iVar1 - local_64;
    iVar8 = local_64 * 0x10;
    puVar4 = (undefined4 *)(iVar6 + 8 + local_64 * 0x10);
    do {
      *(undefined4 *)(iVar6 + iVar8) = *(undefined4 *)(iVar8 + *(int *)(param_1 + 4));
      puVar4[-1] = *(undefined4 *)(iVar8 + 4 + *(int *)(param_1 + 4));
      iVar9 = iVar9 + -1;
      *puVar4 = *(undefined4 *)(iVar8 + 8 + *(int *)(param_1 + 4));
      puVar4[1] = *(undefined4 *)(iVar8 + 0xc + *(int *)(param_1 + 4));
      iVar8 = iVar8 + 0x10;
      puVar4 = puVar4 + 4;
    } while (iVar9 != 0);
  }
  local_60 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2;
  if (local_60 == 0) {
    iVar1 = iVar1 / 3;
    piVar10 = (int *)(iVar2 + 0x24);
    uVar3 = *(uint *)(iVar2 + 0x2c) & 0x3fffffff;
    if ((int)uVar3 < iVar1) {
      iVar6 = uVar3 * 2;
      if (iVar6 <= iVar1) {
        iVar6 = iVar1;
      }
      FUN_00645390(piVar10,iVar6,0x10);
    }
    *(int *)(iVar2 + 0x28) = iVar1;
    if (0 < iVar1) {
      iVar6 = 2;
      iVar8 = 0;
      do {
        *(int *)(iVar8 + *piVar10) = iVar6 + -2;
        *(int *)(iVar8 + 4 + *piVar10) = iVar6 + -1;
        *(int *)(iVar8 + 8 + *piVar10) = iVar6;
        iVar6 = iVar6 + 3;
        iVar8 = iVar8 + 0x10;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  else {
    piVar10 = (int *)(iVar2 + 0x24);
    local_60 = local_60 / 3;
    uVar3 = *(uint *)(iVar2 + 0x2c) & 0x3fffffff;
    if (uVar3 < local_60) {
      uVar3 = uVar3 * 2;
      if (uVar3 <= local_60) {
        uVar3 = local_60;
      }
      FUN_00645390(piVar10,uVar3,0x10);
    }
    *(uint *)(iVar2 + 0x28) = local_60;
    if (local_60 != 0) {
      iVar6 = 0;
      iVar1 = 0;
      do {
        *(undefined4 *)(iVar6 + *piVar10) = *(undefined4 *)(iVar1 + *(int *)(param_2 + 4));
        *(undefined4 *)(iVar6 + 4 + *piVar10) = *(undefined4 *)(iVar1 + 4 + *(int *)(param_2 + 4));
        *(undefined4 *)(iVar6 + 8 + *piVar10) = *(undefined4 *)(iVar1 + 8 + *(int *)(param_2 + 4));
        iVar1 = iVar1 + 0xc;
        iVar6 = iVar6 + 0x10;
        local_60 = local_60 - 1;
      } while (local_60 != 0);
    }
  }
  FUN_0066ac70();
  local_50 = 0x3dcccccd;
  local_4c = 0x3dcccccd;
  local_48 = 0x3dcccccd;
  local_44 = 0;
  FUN_0066acc0(&local_50);
  if (iVar2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = iVar2 + 0x10;
  }
  uVar7 = FUN_0066ab60(iVar1,local_40,0);
  TlsGetValue(DAT_02dad240);
  iVar1 = FUN_00645ab0(0x40,0x28);
  *(undefined2 *)(iVar1 + 4) = 0x40;
  uVar7 = FUN_0066a1f0(iVar2,uVar7);
  FUN_00644830();
  FUN_00644830();
  return uVar7;
}


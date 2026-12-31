// hkpSimpleContactConstraintData::allocateContactPoint(hkpConstraintOwner&, hkContactPoint**, hkpContactPointProperties**)  Windows 0x6decd0

void __thiscall FUN_006decd0(int param_1,undefined4 param_2,int *param_3,undefined4 *param_4)

{
  ushort *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  char local_15;
  undefined4 local_14;
  int local_10;
  int local_c;
  uint local_8;
  uint local_4;
  
  iVar3 = *(int *)(param_1 + 0x28);
  puVar1 = (ushort *)(iVar3 + 0x10);
  *puVar1 = *puVar1 | 4;
  uVar5 = (uint)*(ushort *)(iVar3 + 4);
  local_14 = *(undefined4 *)(param_1 + 0x28);
  local_15 = '\0';
  iVar3 = FUN_006df680(local_14,&local_15);
  *(int *)(param_1 + 0x28) = iVar3;
  uVar4 = (uint)*(byte *)(iVar3 + 10);
  puVar2 = (undefined4 *)(uVar4 * uVar5 + 0x30 + (uint)*(ushort *)(iVar3 + 6) * 0x20 + iVar3);
  *puVar2 = 0;
  local_c = 0;
  puVar2[1] = 0;
  *(undefined1 *)((int)puVar2 + 0xf) = 1;
  if (((uVar5 != 0) && ((*(byte *)((int)puVar2 + (0xf - uVar4)) & 2) == 0)) &&
     (*(char *)((int)puVar2 + (0xe - uVar4)) == '\0')) {
    *(undefined1 *)((int)puVar2 + 0xf) = 3;
  }
  *param_3 = uVar5 * 0x20 + 0x30 + iVar3;
  *param_4 = puVar2;
  uVar4 = uVar5 + 1 & 1;
  local_10 = ((int)(uVar5 + 1) >> 1) * 0x70 + 0xa0 + uVar4 * 0x30;
  bVar6 = uVar5 == 1;
  if (bVar6) {
    local_c = 0x20;
  }
  local_4 = (uint)bVar6;
  local_8 = (uint)bVar6;
  local_8 = local_8 + 1;
  if (uVar4 == 0) {
    local_c = local_c + 0x40;
  }
  else {
    local_c = local_c + 0x30;
  }
  local_4 = local_4 + 1;
  FUN_006c96b0(*(undefined4 *)(param_1 + 0x24),&local_10);
  if (local_15 != '\0') {
    FUN_006d3a20(*(undefined4 *)(param_1 + 0x24),local_14,*(undefined4 *)(param_1 + 0x28),
                 *(undefined2 *)(iVar3 + 2));
    *(uint *)(param_1 + 0x2c) = (uint)*(ushort *)(iVar3 + 2);
  }
  FUN_006df470(uVar5);
  return;
}


// rglMesh::update_sorting_key()  Windows 0x41ef60

void __fastcall FUN_0041ef60(int param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  if (*(char *)(param_1 + 0x375) == '\0') {
    iVar2 = *(int *)(param_1 + 0x134);
    *(undefined1 *)(param_1 + 0x375) = 1;
    if ((*(uint *)(iVar2 + 0xa4) & 0x10000) != 0) {
      *(undefined4 *)(param_1 + 0x330) = 0;
      *(undefined4 *)(param_1 + 0x334) = 0;
      return;
    }
    uVar6 = *(uint *)(iVar2 + 0xa4) & 0x700;
    if ((uVar6 == 0) || (uVar6 == 0x700)) {
      bVar7 = false;
      if (uVar6 == 0x700) {
        bVar7 = (*(uint *)(param_1 + 0x144) & 0xff000000) != 0xff000000;
      }
    }
    else {
      bVar7 = true;
    }
    iVar4 = ((*(uint *)(iVar2 + 0xa4) >> 0x18) - 8 & 0xf) * 0x1000000;
    if (bVar7) {
      iVar4 = iVar4 + 0x4000000;
    }
    *(int *)(param_1 + 0x330) = *(int *)(param_1 + 0x32c) * 0x400000 + iVar4;
    *(undefined4 *)(param_1 + 0x334) = 0;
    if (*(char *)(param_1 + 0x1e8) == '\0') {
      iVar4 = *(int *)(*(int *)(param_1 + 0xa0) + 0x28c);
    }
    else {
      iVar4 = *(int *)(param_1 + 0x28c);
    }
    iVar3 = param_1;
    if (*(char *)(param_1 + 0x1e9) == '\0') {
      iVar3 = *(int *)(param_1 + 0xa0);
    }
    uVar6 = *(int *)(iVar3 + 0x25c) << 0x13;
    *(uint *)(param_1 + 0x330) = *(uint *)(param_1 + 0x330) | uVar6;
    *(uint *)(param_1 + 0x334) = *(uint *)(param_1 + 0x334) | (int)uVar6 >> 0x1f;
    uVar5 = iVar4 * 0x100000;
    puVar1 = (uint *)(param_1 + 0x330);
    uVar6 = *puVar1;
    *puVar1 = *puVar1 + uVar5;
    *(int *)(param_1 + 0x334) =
         *(int *)(param_1 + 0x334) + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar6,uVar5);
    uVar5 = *(int *)(iVar3 + 0x270) * 0x40000;
    puVar1 = (uint *)(param_1 + 0x330);
    uVar6 = *puVar1;
    *puVar1 = *puVar1 + uVar5;
    *(int *)(param_1 + 0x334) =
         *(int *)(param_1 + 0x334) + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar6,uVar5);
    uVar5 = *(int *)(*(int *)(iVar2 + 0x14c) + 0xa4) * 0x400;
    puVar1 = (uint *)(param_1 + 0x330);
    uVar6 = *puVar1;
    *puVar1 = *puVar1 + uVar5;
    *(int *)(param_1 + 0x334) =
         *(int *)(param_1 + 0x334) + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar6,uVar5);
    uVar5 = *(uint *)(iVar2 + 0xa0);
    puVar1 = (uint *)(param_1 + 0x330);
    uVar6 = *puVar1;
    *puVar1 = *puVar1 + uVar5;
    *(int *)(param_1 + 0x334) =
         *(int *)(param_1 + 0x334) + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar6,uVar5);
    if (((iVar2 != 0) && (*(int *)(iVar2 + 0x14c) != 0)) &&
       ((*(uint *)(*(int *)(iVar2 + 0x14c) + 0xa0) & 0x2000) != 0)) {
      uVar6 = *(uint *)(iVar3 + 0x278) & 0x80000007;
      if ((int)uVar6 < 0) {
        uVar6 = (uVar6 - 1 | 0xfffffff8) + 1;
      }
      puVar1 = (uint *)(param_1 + 0x330);
      uVar5 = *puVar1;
      *puVar1 = *puVar1 + uVar6;
      *(int *)(param_1 + 0x334) =
           *(int *)(param_1 + 0x334) + ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar5,uVar6);
      uVar5 = *(int *)(*(int *)(iVar2 + 0x14c) + 0xa4) * 100;
      puVar1 = (uint *)(param_1 + 0x330);
      uVar6 = *puVar1;
      *puVar1 = *puVar1 + uVar5;
      *(int *)(param_1 + 0x334) =
           *(int *)(param_1 + 0x334) + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar6,uVar5);
    }
  }
  return;
}


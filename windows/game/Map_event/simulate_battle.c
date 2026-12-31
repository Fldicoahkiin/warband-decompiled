// Map_event::simulate_battle()  Windows 0x55f490

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0055f490(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int local_40c;
  int local_408;
  int local_404;
  uint local_400 [128];
  uint local_200 [128];
  
  DAT_00dd1080 = *(int *)(param_1 + 0xd8);
  _DAT_00dd1084 = DAT_00dd1080 >> 0x1f;
  _DAT_00dd1088 = *(int *)(param_1 + 0xd4);
  _DAT_00dd108c = _DAT_00dd1088 >> 0x1f;
  iVar3 = 0;
  DAT_00dd10c0 = 0;
  DAT_00dd10c4 = 0;
  local_404 = param_1;
  FUN_0051c2e0(0xfffffffb);
  if (DAT_00dd10c0 == 0 && DAT_00dd10c4 == 0) {
    FUN_00488650(6,*(undefined4 *)(param_1 + 0xd8),*(undefined4 *)(param_1 + 0xd4));
  }
  local_408 = 0;
  FUN_00548a20(*(undefined4 *)(param_1 + 0xd4),local_200,&local_408);
  local_40c = 0;
  FUN_00548a20(*(undefined4 *)(param_1 + 0xd8),local_400,&local_40c);
  iVar4 = DAT_008b82a0;
  if (0 < local_40c) {
    do {
      uVar2 = local_400[iVar3];
      if (((uVar2 < *(uint *)(iVar4 + 0x140c4)) && (uVar1 = FUN_004a1f70(uVar2), -1 < (int)uVar1))
         && (*(int *)(*(int *)(*(int *)(iVar4 + 0x140b8) + (uVar1 >> 4) * 4) + 4 +
                     (uVar1 & 0xf) * 0x5d28) == 1)) {
        FUN_0055e980(uVar2);
        iVar4 = DAT_008b82a0;
        uVar2 = local_400[iVar3];
        if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar2) {
          FUN_00455da0("Hash vector failed at index %d",(char)uVar2);
        }
        uVar2 = FUN_004a1f70(uVar2);
        *(undefined1 *)
         (*(int *)(*(int *)(iVar4 + 0x140b8) + ((int)uVar2 >> 4) * 4) + 0x260 +
         (uVar2 & 0xf) * 0x5d28) = 1;
        iVar4 = DAT_008b82a0;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < local_40c);
    param_1 = local_404;
  }
  iVar3 = 0;
  if (0 < local_408) {
    do {
      uVar2 = local_200[iVar3];
      if (((uVar2 < *(uint *)(iVar4 + 0x140c4)) && (uVar1 = FUN_004a1f70(uVar2), -1 < (int)uVar1))
         && (*(int *)(*(int *)(*(int *)(iVar4 + 0x140b8) + (uVar1 >> 4) * 4) + 4 +
                     (uVar1 & 0xf) * 0x5d28) == 1)) {
        FUN_0055e980(uVar2);
        iVar4 = DAT_008b82a0;
        uVar2 = local_200[iVar3];
        if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar2) {
          FUN_00455da0("Hash vector failed at index %d",(char)uVar2);
        }
        uVar2 = FUN_004a1f70(uVar2);
        *(undefined1 *)
         (*(int *)(*(int *)(iVar4 + 0x140b8) + ((int)uVar2 >> 4) * 4) + 0x260 +
         (uVar2 & 0xf) * 0x5d28) = 1;
        iVar4 = DAT_008b82a0;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < local_408);
    param_1 = local_404;
  }
  if (DAT_00dd10c0 != 0 || DAT_00dd10c4 != 0) {
    FUN_0055ece0();
    FUN_00488650(0x1f,*(undefined4 *)(param_1 + 0xd8),*(undefined4 *)(param_1 + 0xd4));
  }
  return;
}


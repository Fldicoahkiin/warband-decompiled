// Agent::drop_item(int const&, int const&)  macOS 0x100a879f8

void FUN_100a879f8(long param_1,uint *param_2,uint *param_3)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  byte bVar6;
  uint uVar7;
  long lVar8;
  bool bVar9;
  undefined4 local_3e4;
  uint *local_3e0;
  uint *local_3d8;
  undefined1 local_3d0 [8];
  undefined1 *local_3c8;
  undefined1 local_3b8 [128];
  int local_338 [128];
  undefined4 local_138 [64];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  lVar8 = (long)(int)*param_2;
  piVar1 = (int *)(param_1 + 0x9a4 + lVar8 * 8);
  local_3e0 = param_3;
  local_3d8 = param_2;
  if (*(int *)(param_1 + 0xc) == *(int *)(DAT_1018450c8 + 0xd0)) {
    FUN_1009b8738(piVar1,local_138);
    FUN_100ab16ee(local_3d0,"ui_dropping");
    lVar3 = FUN_100919c3a(&DAT_1014652a0,local_3d0);
    lVar4 = lVar3 + 8;
    if (*(long *)(lVar3 + 8) != 0) {
      lVar4 = *(long *)(lVar3 + 8);
    }
    FUN_1008ee48e(local_338,0x200,lVar4,local_138);
    if (local_3c8 != local_3b8) {
      _free(local_3c8);
    }
    FUN_100ab16ee(local_3d0,local_338);
    local_3e4 = 0xffffffff;
    FUN_100a1fcde(local_3d0,&local_3e4,0);
    if (local_3c8 != local_3b8) {
      _free(local_3c8);
    }
  }
  uVar5 = *(ulong *)(DAT_1028261e8 + 0xcb0 + (long)*piVar1 * 0xd28);
  bVar6 = (byte)uVar5;
  uVar7 = (uint)uVar5 & 0xff;
  if (uVar7 == 7) {
    if ((*(ushort *)(param_1 + 0x9a8 + lVar8 * 8) & 0xfffe) != 0) {
      local_338[0] = 0;
      FUN_100a876c2(param_1,local_3d8);
      goto LAB_100a87cd0;
    }
LAB_100a87b72:
    iVar2 = FUN_1008db542(piVar1);
    if (iVar2 <= (int)(uint)*(byte *)(param_1 + 0x9a8 + lVar8 * 8)) goto LAB_100a87cd0;
  }
  else if ((2 < uVar7 - 2) && ((0x11 < bVar6 || ((0x30300UL >> (uVar5 & 0x3f) & 1) == 0))))
  goto LAB_100a87b72;
  local_338[0] = 0;
  FUN_100a876c2(param_1,local_3d8);
  if (((bVar6 < 0x12) && ((0x30300UL >> (uVar5 & 0x3f) & 1) != 0)) && (*local_3e0 != uVar7)) {
    uVar5 = 0;
    do {
      if (((*local_3d8 != uVar5) &&
          (lVar8 = (long)*(int *)(param_1 + 0x9a4 + uVar5 * 8), -1 < lVar8)) &&
         (uVar7 == *(byte *)(DAT_1028261e8 + 0xcb0 + lVar8 * 0xd28))) goto LAB_100a87cd0;
      bVar9 = uVar5 < 3;
      uVar5 = uVar5 + 1;
    } while (bVar9);
    local_338[0] = 0;
    lVar8 = -4;
    do {
      lVar4 = (long)*(int *)(param_1 + 0x9c4 + lVar8 * 8);
      if (-1 < lVar4) {
        if ((byte)(bVar6 - 0x10) < 2) {
          if (*(char *)(DAT_1028261e8 + 0xcb0 + lVar4 * 0xd28) == '\x12') goto LAB_100a87ca6;
        }
        else if (bVar6 == 9) {
          if (*(char *)(DAT_1028261e8 + 0xcb0 + lVar4 * 0xd28) == '\x06') goto LAB_100a87ca6;
        }
        else if ((bVar6 == 8) && (*(char *)(DAT_1028261e8 + 0xcb0 + lVar4 * 0xd28) == '\x05')) {
LAB_100a87ca6:
          local_138[0] = 0x3f800000;
          FUN_100a876c2(param_1,local_338,local_138);
        }
      }
      local_338[0] = (int)lVar8 + 5;
      lVar8 = lVar8 + 1;
    } while (lVar8 != 0);
  }
LAB_100a87cd0:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


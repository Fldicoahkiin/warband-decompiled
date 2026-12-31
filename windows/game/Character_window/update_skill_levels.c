// Character_window::update_skill_levels()  Windows 0x58c990

/* WARNING: Removing unreachable block (ram,0x0058ca22) */
/* WARNING: Removing unreachable block (ram,0x0058cb44) */

void __fastcall FUN_0058c990(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int local_2a4;
  int local_2a0;
  int local_29c [2];
  undefined1 auStack_294 [144];
  undefined1 auStack_204 [4];
  undefined1 local_200 [512];
  
  if ((*(char *)(param_1 + 0x5dc) != '\0') && (local_29c[0] = 0, 0 < *(int *)(param_1 + 0x3e0))) {
    puVar5 = (undefined4 *)(param_1 + 0x1e8);
    local_2a0 = param_1;
    do {
      uVar1 = puVar5[0x54];
      uVar4 = uVar1 & 0x80000007;
      if ((int)uVar4 < 0) {
        uVar4 = (uVar4 - 1 | 0xfffffff8) + 1;
      }
      uVar4 = *(uint *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0x280 +
                       (*(int *)(local_2a0 + 0x14) * 0x3f2 +
                       ((int)(uVar1 + ((int)uVar1 >> 0x1f & 7U)) >> 3)) * 4) >>
              ((char)uVar4 * '\x04' & 0x1fU) & 0xf;
      if ((int)(&DAT_02da3594)[uVar1 * 0x71] < (int)uVar4) {
        uVar4 = (&DAT_02da3594)[uVar1 * 0x71];
      }
      iVar2 = FUN_0048b5d0(local_2a0 + 0x14,puVar5 + 0x54,1);
      FUN_00404380(local_200,0x200,&DAT_007c0be4,iVar2);
      if ((int)uVar4 < iVar2) {
        local_2a4 = -0xff6700;
LAB_0058ca9b:
        (**(code **)(*(int *)*puVar5 + 0xbc))(&local_2a4);
      }
      else {
        if ((int)uVar4 <= iVar2) {
          local_2a4 = -0x1000000;
          goto LAB_0058ca9b;
        }
        local_2a4 = -0x670000;
        (**(code **)(*(int *)*puVar5 + 0xbc))(&local_2a4);
      }
      FUN_00452e60(auStack_204);
      (**(code **)(*(int *)*puVar5 + 200))(local_29c,auStack_294);
      FUN_00452ed0();
      (**(code **)(*(int *)puVar5[0x2a] + 0xd8))();
      uVar1 = puVar5[0x54];
      iVar2 = *(int *)(local_2a0 + 0x14) * 0xfc8 + *(int *)(DAT_008b82a0 + 0x140f0);
      if (0 < *(int *)(iVar2 + 700)) {
        uVar4 = uVar1 & 0x80000007;
        if ((int)uVar4 < 0) {
          uVar4 = (uVar4 - 1 | 0xfffffff8) + 1;
        }
        uVar4 = *(uint *)(iVar2 + 0x280 + ((int)(uVar1 + ((int)uVar1 >> 0x1f & 7U)) >> 3) * 4) >>
                ((char)uVar4 * '\x04' & 0x1fU) & 0xf;
        if ((int)(&DAT_02da3594)[uVar1 * 0x71] < (int)uVar4) {
          uVar4 = (&DAT_02da3594)[uVar1 * 0x71];
        }
        if ((int)uVar4 < (int)(&DAT_02da3594)[uVar1 * 0x71]) {
          local_2a4 = *(int *)(iVar2 + 0x270 + ((&DAT_02da35a0)[uVar1 * 0x71] & 0xf) * 4);
          iVar2 = DAT_00a6f350;
          if (DAT_00a6f350 < 2) {
            iVar2 = 1;
          }
          iVar3 = FUN_0048b460(uVar1);
          if (iVar3 < local_2a4 / iVar2) {
            (**(code **)(*(int *)puVar5[0x2a] + 0xdc))();
          }
        }
      }
      local_29c[0] = local_29c[0] + 1;
      puVar5 = puVar5 + 1;
    } while (local_29c[0] < *(int *)(local_2a0 + 0x3e0));
  }
  return;
}


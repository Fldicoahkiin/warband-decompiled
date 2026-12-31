// Mission::fix_mission_objects_visibility()  Windows 0x5088c0

void __fastcall FUN_005088c0(uint param_1)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  uint local_4;
  
  if (DAT_008619a4 != 0) {
    if (*(int *)(param_1 + 0xc82c) != 0) {
      if ((*(int *)(DAT_008b82a0 + 0x19538) == 0) && (*(int *)(DAT_008b82a0 + 0x1938c) != 0)) {
        uVar2 = 1;
      }
      else {
        uVar2 = 0;
      }
      *(undefined1 *)(*(int *)(param_1 + 0xc82c) + 0x134) = uVar2;
    }
    local_4 = param_1;
    local_4 = FUN_00475010();
    if ((int)local_4 < *(int *)(param_1 + 0xc75c)) {
      do {
        iVar3 = *(int *)(*(int *)(param_1 + 0xc778) + (local_4 >> 4) * 4) + (local_4 & 0xf) * 0x298;
        iVar1 = *(int *)(iVar3 + 0x1ac);
        if ((iVar1 == 0) || (iVar1 == 10)) {
          if ((*(uint *)(*(int *)(iVar3 + 0x1b0) * 0xf0 + 0x90 + DAT_008b8560) & 0x4000) != 0) {
            if ((*(int *)(DAT_008b82a0 + 0x1938c) == 0) || (*(int *)(DAT_008b82a0 + 0x19538) != 0))
            {
              *(undefined1 *)(*(int *)(iVar3 + 0x254) + 0x134) = 0;
            }
            else {
              *(undefined1 *)(*(int *)(iVar3 + 0x254) + 0x134) = 1;
            }
          }
        }
        else if (iVar1 == 1) {
          if ((*(int *)(DAT_008b82a0 + 0x1938c) == 0) || (*(int *)(DAT_008b82a0 + 0x19538) != 0)) {
            *(undefined1 *)(*(int *)(iVar3 + 0x254) + 0x134) = 0;
          }
          else {
            *(undefined1 *)(*(int *)(iVar3 + 0x254) + 0x134) = 1;
          }
        }
        else if (iVar1 == 5) {
          if ((*(int *)(DAT_008b82a0 + 0x1938c) == 0) || (*(int *)(DAT_008b82a0 + 0x19538) != 0)) {
            *(undefined1 *)(*(int *)(iVar3 + 0x254) + 0x134) = 0;
          }
          else {
            *(undefined1 *)(*(int *)(iVar3 + 0x254) + 0x134) = 1;
          }
        }
        FUN_00474fd0(&local_4);
      } while ((int)local_4 < *(int *)(param_1 + 0xc75c));
    }
  }
  return;
}


// Mission::fix_mission_objects_visibility()  Windows 0x5088c0

void __fastcall FUN_005088c0(uint param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  uint local_4;
  
  if (DAT_008619a4 != 0) {
    if (*(int *)(param_1 + 0xc82c) != 0) {
      if ((*(int *)(DAT_008b82a0 + 0x19538) == 0) && (*(int *)(DAT_008b82a0 + 0x1938c) != 0)) {
        uVar3 = 1;
      }
      else {
        uVar3 = 0;
      }
      *(undefined1 *)(*(int *)(param_1 + 0xc82c) + 0x134) = uVar3;
    }
    piVar1 = (int *)(param_1 + 0xc75c);
    local_4 = param_1;
    local_4 = FUN_00475010(piVar1);
    if ((int)local_4 < *piVar1) {
      do {
        iVar4 = *(int *)(*(int *)(param_1 + 0xc778) + (local_4 >> 4) * 4) + (local_4 & 0xf) * 0x298;
        iVar2 = *(int *)(iVar4 + 0x1ac);
        if ((iVar2 == 0) || (iVar2 == 10)) {
          if ((*(uint *)(*(int *)(iVar4 + 0x1b0) * 0xf0 + 0x90 + DAT_008b8560) & 0x4000) != 0) {
            if ((*(int *)(DAT_008b82a0 + 0x1938c) == 0) || (*(int *)(DAT_008b82a0 + 0x19538) != 0))
            {
              *(undefined1 *)(*(int *)(iVar4 + 0x254) + 0x134) = 0;
            }
            else {
              *(undefined1 *)(*(int *)(iVar4 + 0x254) + 0x134) = 1;
            }
          }
        }
        else if (iVar2 == 1) {
          if ((*(int *)(DAT_008b82a0 + 0x1938c) == 0) || (*(int *)(DAT_008b82a0 + 0x19538) != 0)) {
            *(undefined1 *)(*(int *)(iVar4 + 0x254) + 0x134) = 0;
          }
          else {
            *(undefined1 *)(*(int *)(iVar4 + 0x254) + 0x134) = 1;
          }
        }
        else if (iVar2 == 5) {
          if ((*(int *)(DAT_008b82a0 + 0x1938c) == 0) || (*(int *)(DAT_008b82a0 + 0x19538) != 0)) {
            *(undefined1 *)(*(int *)(iVar4 + 0x254) + 0x134) = 0;
          }
          else {
            *(undefined1 *)(*(int *)(iVar4 + 0x254) + 0x134) = 1;
          }
        }
        FUN_00474fd0(&local_4);
      } while ((int)local_4 < *piVar1);
    }
  }
  return;
}


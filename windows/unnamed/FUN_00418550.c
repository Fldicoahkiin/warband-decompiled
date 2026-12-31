// FUN_00418550  Windows 0x418550

void __thiscall FUN_00418550(int param_1,int param_2,undefined1 *param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  float10 fVar6;
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  if (*(char *)(param_1 + 0x134) != '\0') {
    uVar5 = 0;
    bVar1 = false;
    if (*(int *)(param_1 + 0x10c) - *(int *)(param_1 + 0x108) >> 2 != 0) {
      do {
        if (*(int *)(*(int *)(param_1 + 0x108) + uVar5 * 4) != 0) {
          FUN_00422b00(param_2,param_1 + 0x58);
          iVar2 = *(int *)(*(int *)(param_1 + 0x108) + uVar5 * 4);
          if ((*(int *)(iVar2 + 0x134) != 0) &&
             ((*(uint *)(*(int *)(*(int *)(iVar2 + 0x134) + 0x14c) + 0xa0) & 0x100) != 0)) {
            if (*(char *)(iVar2 + 0x1e9) == '\0') {
              iVar2 = FUN_00417a40();
            }
            else {
              iVar2 = iVar2 + 0x1b8;
            }
            iVar4 = *(int *)(iVar2 + 8) - *(int *)(iVar2 + 4);
            iVar2 = iVar4 >> 0x1f;
            if (iVar4 / 0x18 + iVar2 != iVar2) {
              *param_3 = 1;
              if ((*(uint *)(param_2 + 0x1dc) & 0x4000) == 0) {
                iVar2 = FUN_00417a40();
                uVar3 = FUN_0040f400(local_18,*(undefined4 *)(iVar2 + 4));
                iVar2 = FUN_0040f400(local_c,uVar3);
                *(undefined4 *)(param_3 + 4) = *(undefined4 *)(iVar2 + 8);
                bVar1 = true;
              }
              fVar6 = (float10)FUN_004179d0(&DAT_007c1570);
              *(float *)(*(int *)(*(int *)(param_1 + 0x108) + uVar5 * 4) + 0x14c) =
                   (float)(fVar6 * (float10)0.75);
            }
          }
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uint)(*(int *)(param_1 + 0x10c) - *(int *)(param_1 + 0x108) >> 2));
    }
    uVar5 = 0;
    if (*(int *)(param_1 + 0xfc) - *(int *)(param_1 + 0xf8) >> 2 != 0) {
      do {
        if (*(int *)(*(int *)(param_1 + 0xf8) + uVar5 * 4) != 0) {
          FUN_00417ad0(param_1 + 0x138);
          FUN_00423c30(param_2,param_1 + 0x58);
          iVar2 = *(int *)(*(int *)(param_1 + 0xf8) + uVar5 * 4);
          if ((*(int *)(iVar2 + 0x98) != 0) &&
             ((*(int *)(iVar2 + 0x50) - *(int *)(iVar2 + 0x4c) & 0xfffffffcU) != 0)) {
            iVar2 = **(int **)(iVar2 + 0x4c);
            if ((*(int *)(iVar2 + 0x134) != 0) &&
               ((*(uint *)(*(int *)(*(int *)(iVar2 + 0x134) + 0x14c) + 0xa0) & 0x100) != 0)) {
              if (*(char *)(iVar2 + 0x1e9) == '\0') {
                iVar2 = FUN_00417a40();
              }
              else {
                iVar2 = iVar2 + 0x1b8;
              }
              iVar4 = *(int *)(iVar2 + 8) - *(int *)(iVar2 + 4);
              iVar2 = iVar4 >> 0x1f;
              if (iVar4 / 0x18 + iVar2 != iVar2) {
                *param_3 = 1;
                if ((*(uint *)(param_2 + 0x1dc) & 0x4000) == 0) {
                  iVar2 = FUN_00417a40();
                  uVar3 = FUN_0040f400(local_c,*(undefined4 *)(iVar2 + 4));
                  iVar2 = FUN_0040f400(local_18,uVar3);
                  *(undefined4 *)(param_3 + 4) = *(undefined4 *)(iVar2 + 8);
                  bVar1 = true;
                }
                fVar6 = (float10)FUN_004179d0(&DAT_007c1570);
                *(float *)(**(int **)(*(int *)(*(int *)(param_1 + 0xf8) + uVar5 * 4) + 0x4c) + 0x14c
                          ) = (float)(fVar6 * (float10)0.75);
              }
            }
          }
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uint)(*(int *)(param_1 + 0xfc) - *(int *)(param_1 + 0xf8) >> 2));
    }
    if ((bVar1) && (*(int *)(param_2 + 0x200) != 0)) {
      *(undefined4 *)(*(int *)(param_2 + 0x200) + 0x24) = *(undefined4 *)(param_3 + 4);
    }
  }
  return;
}


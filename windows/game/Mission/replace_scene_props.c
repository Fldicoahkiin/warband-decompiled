// Mission::replace_scene_props(int, int)  Windows 0x549390

void __thiscall FUN_00549390(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = FUN_00475010((int *)(param_1 + 0xc75c));
  if ((int)uVar4 < *(int *)(param_1 + 0xc75c)) {
    do {
      iVar5 = (uVar4 & 0xf) * 0x298;
      iVar2 = (uVar4 >> 4) * 4;
      iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0xc778) + iVar2) + 0x1ac + iVar5);
      if (((iVar1 == 0) || (iVar1 == 10)) &&
         (cVar3 = FUN_00453140(param_2 * 0xf0 + DAT_008b8560), cVar3 != '\0')) {
        *(int *)(*(int *)(*(int *)(param_1 + 0xc778) + iVar2) + 0x1b0 + iVar5) = param_3;
        FUN_00452fb0((void *)(*(int *)(*(int *)(param_1 + 0xc778) + iVar2) + 0x1b4 + iVar5),
                     (undefined4 *)(param_3 * 0xf0 + DAT_008b8560));
      }
      iVar1 = *(int *)(param_1 + 0xc75c);
      uVar4 = uVar4 + 1;
      if (iVar1 <= (int)uVar4) {
        return;
      }
      do {
        if (*(int *)(*(int *)(*(int *)(param_1 + 0xc778) + (uVar4 >> 4) * 4) + 4 +
                    (uVar4 & 0xf) * 0x298) != 0) break;
        uVar4 = uVar4 + 1;
      } while ((int)uVar4 < iVar1);
    } while ((int)uVar4 < iVar1);
  }
  return;
}


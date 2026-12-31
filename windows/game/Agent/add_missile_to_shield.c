// Agent::add_missile_to_shield(Missile*, rglMatrix_frame const&)  Windows 0x4dc9c0

void __thiscall FUN_004dc9c0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar2 = param_2;
  iVar1 = *(int *)(param_1 + 0x834);
  if ((-1 < iVar1) && (iVar3 = *(int *)(param_2 + 0x2040), -1 < iVar3)) {
    if (*(char *)(iVar3 * 0xc38 + 0xbd0 + DAT_008b8554) != '\n') {
      iVar3 = *(int *)(param_2 + 0x2048);
    }
    if (((-1 < iVar3) && ((*(uint *)(iVar3 * 0xc38 + 0xbd8 + DAT_008b8554) & 0xff000) != 0x10000))
       && (iVar3 = FUN_004d95a0(), iVar3 != 0)) {
      if (*(int *)(param_1 + 0x75c + iVar1 * 4) == 0) {
        iVar4 = FUN_00624936(0x174);
        if (iVar4 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = FUN_004418c0();
        }
        *(undefined4 *)(param_1 + 0x75c + iVar1 * 4) = uVar5;
        iVar4 = FUN_00624936(0x378);
        if (iVar4 == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = FUN_0041c030();
        }
        *(undefined4 *)(iVar4 + 0x134) = *(undefined4 *)(**(int **)(iVar3 + 0x4c) + 0x134);
        FUN_0041beb0(0,iVar4);
        param_2 = 0xc;
        FUN_004c50a0(&param_2,*(undefined4 *)(param_1 + 0x75c + iVar1 * 4));
        FUN_004ca190();
      }
      if (*(int *)(param_1 + 0x75c + iVar1 * 4) != 0) {
        if (*(char *)(*(int *)(iVar2 + 0x2040) * 0xc38 + 0xbd0 + DAT_008b8554) == '\b') {
          FUN_004dbfc0(0x3f5eb852);
        }
        FUN_004600a0(**(undefined4 **)(iVar3 + 0x4c),param_3);
      }
      FUN_0043ea00();
      FUN_00624159(iVar3);
    }
  }
  return;
}


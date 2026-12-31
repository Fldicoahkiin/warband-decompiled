// Loading_window::check(float)  Windows 0x619ef0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00619ef0(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined1 auStack_19a [2];
  undefined1 local_198 [8];
  undefined4 local_190 [36];
  char local_100 [256];
  
  FUN_00452e40(local_190);
  cVar2 = FUN_00619a50((undefined4 *)(param_1 + 0x150),param_1 + 0x154,local_190);
  __snprintf(local_100,0x100,"%d",*(undefined4 *)(param_1 + 0x150));
  (**(code **)(**(int **)(param_1 + 0x140) + 200))(local_198,local_190);
  if (cVar2 != '\0') {
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 == 0) {
      (**(code **)(PTR_vftable_008617a0 + 0x28))("Switching to menu window...\n");
      *(undefined4 *)(DAT_008b82a0 + 0x1436c) = 0;
      *(undefined4 *)(DAT_00dd9b1c + 0x14) = 0;
      *(undefined4 *)(DAT_00dd9b38 + 0x18) = 0xb;
      uVar3 = 0x12;
    }
    else if (iVar1 == 1) {
      uVar3 = 6;
    }
    else if (iVar1 == 2) {
      FUN_00488650(1,0,0);
      *(undefined4 *)(DAT_00dd9b64 + 0x18) = *(undefined4 *)(DAT_00dd9afc + 0x18);
      uVar3 = 0x1d;
    }
    else {
      if (iVar1 == 3) {
        FUN_00488650(1,0,0);
        *(undefined4 *)(DAT_008b82a0 + 0x1436c) = 3;
        _DAT_008b8298 = *(undefined4 *)(DAT_008b82a0 + 0x1436c);
        _DAT_008b8294 = 0xffffffff;
        DAT_008b8290 = 0;
        FUN_00608bf0(auStack_19a + -7);
        FUN_00452ed0();
        return;
      }
      if (iVar1 != 4) goto LAB_0061a09f;
      FUN_00488650(1,0,0);
      if (((DAT_00dd817c == '\0') || (DAT_00dd9ccc - DAT_00dd9cc8 >> 8 == 0)) || (DAT_00dd9cc0 < 0))
      {
        uVar3 = 0x19;
      }
      else {
        DAT_00dd8048 = 1;
        *(undefined4 *)(DAT_00dd9b58 + 0x18) = 0x19;
        uVar3 = 0x1a;
      }
    }
    FUN_00551890(uVar3);
  }
LAB_0061a09f:
  FUN_00452ed0();
  return;
}


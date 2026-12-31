// rglWindow_manager::clear_all()  Windows 0x45c160

/* WARNING: Removing unreachable block (ram,0x0045c28f) */

void __fastcall FUN_0045c160(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  bool bVar4;
  
  DAT_00dd83c0 = 1;
  *(undefined4 *)(param_1 + 0xaa4) = 0x3f400000;
  *(undefined1 *)(param_1 + 0xe85c) = 0;
  *(undefined1 *)(param_1 + 0xe85d) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  uVar3 = (&DAT_008b84c8)[*(int *)(param_1 + 0xaa8) * 2];
  iVar1 = (&DAT_008b84cc)[*(int *)(param_1 + 0xaa8) * 2];
  *(uint *)(param_1 + 0xab0) = uVar3 - 100000;
  *(uint *)(param_1 + 0xab4) = iVar1 - (uint)(uVar3 < 100000);
  uVar3 = (&DAT_008b84c8)[*(int *)(param_1 + 0xab8) * 2];
  iVar1 = (&DAT_008b84cc)[*(int *)(param_1 + 0xab8) * 2];
  *(uint *)(param_1 + 0xac0) = uVar3 - 100000;
  *(uint *)(param_1 + 0xac4) = iVar1 - (uint)(uVar3 < 100000);
  uVar3 = (&DAT_008b84c8)[*(int *)(param_1 + 0xac8) * 2];
  iVar1 = (&DAT_008b84cc)[*(int *)(param_1 + 0xac8) * 2];
  *(uint *)(param_1 + 0xad0) = uVar3 - 100000;
  *(uint *)(param_1 + 0xad4) = iVar1 - (uint)(uVar3 < 100000);
  uVar3 = (&DAT_008b84c8)[*(int *)(param_1 + 0xaf8) * 2];
  iVar1 = (&DAT_008b84cc)[*(int *)(param_1 + 0xaf8) * 2];
  *(uint *)(param_1 + 0xb00) = uVar3 - 100000;
  *(uint *)(param_1 + 0xb04) = iVar1 - (uint)(uVar3 < 100000);
  uVar3 = 0;
  if (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2 != 0) {
    do {
      if (*(int *)(*(int *)(param_1 + 4) + uVar3 * 4) != 0) {
        puVar2 = *(undefined4 **)(*(int *)(param_1 + 4) + uVar3 * 4);
        if (puVar2 != (undefined4 *)0x0) {
          (**(code **)*puVar2)(1);
        }
        *(undefined4 *)(*(int *)(param_1 + 4) + uVar3 * 4) = 0;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2));
  }
  if (*(int *)(param_1 + 4) != *(int *)(param_1 + 8)) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 4);
  }
  iVar1 = *(int *)(param_1 + 0xaec);
  if (iVar1 != 0) {
    FUN_0043ea00();
    FUN_00624159(iVar1);
    *(undefined4 *)(param_1 + 0xaec) = 0;
  }
  *(undefined4 *)(param_1 + 0xaec) = 0;
  FUN_00456dc0(0,1);
  if (*(undefined4 **)(param_1 + 0xb08) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0xb08))(1);
  }
  *(undefined4 *)(param_1 + 0xb08) = 0;
  *(undefined4 *)(param_1 + 0x4934) = 0;
  *(undefined1 *)(param_1 + 0x4939) = 0;
  *(undefined4 *)(param_1 + 0x47c0) = 0;
  *(undefined4 *)(param_1 + 0x4448) = 0;
  bVar4 = DAT_00861a30 != 0;
  *(undefined4 *)(param_1 + 0xaf0) = 0xbf800000;
  *(undefined1 *)(param_1 + 0x4941) = 0;
  *(undefined1 *)(param_1 + 0x4942) = 0;
  *(undefined4 *)(param_1 + 0x220) = 0;
  *(bool *)(param_1 + 0x4940) = bVar4;
  *(undefined1 *)(param_1 + 0x4943) = 1;
  *(undefined1 *)(param_1 + 0xae9) = 1;
  return;
}


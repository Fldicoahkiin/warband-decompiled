// rglSound_manager::reset()  Windows 0x450ee0

void __fastcall FUN_00450ee0(int param_1)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 local_4;
  
  puVar2 = (undefined1 *)(param_1 + 0x1068);
  puVar1 = (undefined4 *)(param_1 + 0x1004);
  iVar4 = 2;
  do {
    puVar1[-2] = 0;
    puVar2[-0x1c] = 0;
    *puVar1 = 0;
    puVar1[0x17] = 0xffffffff;
    *puVar2 = 0;
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x106c) = 0;
  *(undefined1 *)(param_1 + 0x1090) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0xffffffff;
  FUN_0046b610(1);
  puVar3 = (undefined4 *)(param_1 + 0xe6c);
  puVar1 = (undefined4 *)(param_1 + 0x50);
  iVar4 = 100;
  do {
    puVar1[-2] = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[5] = 0x3f800000;
    puVar1[3] = 0;
    puVar1[-1] = 0xffffffff;
    *puVar1 = 0;
    puVar1[4] = local_4;
    puVar1[6] = 0;
    *puVar3 = 0;
    puVar1 = puVar1 + 9;
    puVar3 = puVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  FUN_0046b630(1);
  return;
}


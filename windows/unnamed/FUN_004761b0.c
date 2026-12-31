// FUN_004761b0  Windows 0x4761b0

/* WARNING: Removing unreachable block (ram,0x00476297) */

void __fastcall FUN_004761b0(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 local_4;
  
  *(undefined4 *)(param_1 + 0xf214) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xf220) = 0xffffffff;
  *(undefined2 *)(param_1 + 0xf358) = 0;
  *(undefined2 *)(param_1 + 0xf35a) = 0;
  *(undefined4 *)(param_1 + 0xf348) = 0;
  *(undefined4 *)(param_1 + 0xf330) = 0;
  *(undefined4 *)(param_1 + 0xf334) = 0;
  *(undefined2 *)(param_1 + 0xf35c) = 0;
  *(undefined4 *)(param_1 + 0xf338) = 0;
  *(undefined4 *)(param_1 + 0xf340) = 0;
  *(undefined1 *)(param_1 + 0xf211) = 0;
  *(undefined1 *)(param_1 + 0xf3a0) = 0;
  *(undefined1 *)(param_1 + 0xf218) = 0;
  *(undefined4 *)(param_1 + 0xf21c) = 2;
  *(undefined4 *)(param_1 + 0xf224) = 0;
  *(undefined4 *)(param_1 + 0xf228) = 0;
  *(undefined4 *)(param_1 + 0xf22c) = 0;
  *(undefined4 *)(param_1 + 0xf33c) = local_4;
  *(undefined4 *)(param_1 + 0xf344) = 0;
  FUN_0048a690();
  if (*(int *)(param_1 + 0xf280) != *(int *)(param_1 + 0xf284)) {
    *(int *)(param_1 + 0xf284) = *(int *)(param_1 + 0xf280);
  }
  puVar1 = *(undefined4 **)(param_1 + 0xf1d0);
  if (*(undefined4 **)(param_1 + 0xf1cc) != puVar1) {
    uVar2 = FUN_004a1ff0(puVar1,puVar1,*(undefined4 **)(param_1 + 0xf1cc));
    *(undefined4 *)(param_1 + 0xf1d0) = uVar2;
  }
  return;
}


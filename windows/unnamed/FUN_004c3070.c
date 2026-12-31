// FUN_004c3070  Windows 0x4c3070

/* WARNING: Removing unreachable block (ram,0x004c3137) */

void __fastcall FUN_004c3070(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_44;
  undefined4 local_40 [16];
  
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x260) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x168) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x1ac) = 0;
  *(undefined4 *)(param_1 + 0x1b0) = 0;
  *(undefined4 *)(param_1 + 0x244) = 0;
  *(undefined4 *)(param_1 + 0x248) = 0;
  *(undefined4 *)(param_1 + 0x254) = 0;
  puVar1 = (undefined4 *)FUN_004146c0(local_40);
  puVar3 = (undefined4 *)(param_1 + 0xd8);
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)(param_1 + 0x16c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x158) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x15c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x160) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x164) = local_44;
  *(undefined1 *)(param_1 + 0x268) = 0;
  *(undefined1 *)(param_1 + 0x18c) = 0;
  if (*(int *)(param_1 + 0x284) != *(int *)(param_1 + 0x288)) {
    *(int *)(param_1 + 0x288) = *(int *)(param_1 + 0x284);
  }
  *(undefined4 *)(param_1 + 0x194) = 0;
  *(undefined4 *)(param_1 + 400) = 0;
  *(undefined4 *)(param_1 + 0x290) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x188) = 0;
  return;
}


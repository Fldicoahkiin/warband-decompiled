// Presentation_container::add_text_box_simple_object()  Windows 0x563ac0

int __fastcall FUN_00563ac0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined1 local_120 [144];
  undefined1 local_90 [144];
  
  if (*(int *)(param_1 + 0x30) < 0) {
    local_12c = 0x3ca3d70a;
    local_124 = 0;
    local_128 = 0x3e4ccccd;
    local_130 = 0;
    local_134 = 0;
    FUN_00452e60(&DAT_007c0dd8);
    FUN_00452e60(&DAT_007c0dd8);
    uVar3 = FUN_0045b2e0(*(undefined4 *)(param_1 + 0x2c),local_120,local_90,&local_134,&local_130,
                         &local_128,&local_12c,&local_124);
    FUN_00452ed0();
  }
  else {
    local_130 = 0x3ca3d70a;
    local_134 = 0;
    local_128 = 0x3e4ccccd;
    local_12c = 0;
    local_124 = 0;
    FUN_00452e60(&DAT_007c0dd8);
    FUN_00452e60(&DAT_007c0dd8);
    uVar3 = FUN_0045b2e0(*(undefined4 *)
                          (*(int *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 0x30) * 4) + 0x760),
                         local_90,local_120,&local_124,&local_12c,&local_128,&local_130,&local_134);
    FUN_00452ed0();
  }
  FUN_00452ed0();
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(int *)(param_1 + 0xc) - iVar1 >> 2;
  }
  puVar2 = *(undefined4 **)(param_1 + 8);
  if ((uint)((int)puVar2 - iVar1 >> 2) < uVar4) {
    *puVar2 = uVar3;
    *(undefined4 **)(param_1 + 8) = puVar2 + 1;
    return ((int)(puVar2 + 1) - *(int *)(param_1 + 4) >> 2) + -1;
  }
  local_134 = uVar3;
  FUN_00438900(puVar2,1,&local_134);
  return (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) + -1;
}


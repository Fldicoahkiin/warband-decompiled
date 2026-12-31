// Presentation_container::add_combo_label_object()  Windows 0x563d90

int __fastcall FUN_00563d90(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined1 local_90 [144];
  
  if (*(int *)(param_1 + 0x30) < 0) {
    local_94 = 0x3ca3d70a;
    local_98 = 0;
    local_9c = 0;
    FUN_00452e60("combo_label");
    puVar5 = &local_94;
    uVar2 = *(undefined4 *)(param_1 + 0x2c);
    puVar4 = &local_9c;
  }
  else {
    local_9c = 0x3ca3d70a;
    local_98 = 0;
    local_94 = 0;
    FUN_00452e60("combo_label");
    puVar5 = &local_9c;
    puVar4 = &local_94;
    uVar2 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 0x30) * 4) + 0x760);
  }
  uVar2 = FUN_005647e0(uVar2,local_90,puVar4,&local_98,puVar5);
  FUN_00452ed0();
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(int *)(param_1 + 0xc) - iVar1 >> 2;
  }
  puVar5 = *(undefined4 **)(param_1 + 8);
  if ((uint)((int)puVar5 - iVar1 >> 2) < uVar3) {
    *puVar5 = uVar2;
    *(undefined4 **)(param_1 + 8) = puVar5 + 1;
    return ((int)(puVar5 + 1) - *(int *)(param_1 + 4) >> 2) + -1;
  }
  local_9c = uVar2;
  FUN_00438900(puVar5,1,&local_9c);
  return (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) + -1;
}


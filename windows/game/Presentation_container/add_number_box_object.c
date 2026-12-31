// Presentation_container::add_number_box_object(int, int)  Windows 0x563c50

int __thiscall FUN_00563c50(int param_1,undefined1 param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined1 local_90 [144];
  
  if (*(int *)(param_1 + 0x30) < 0) {
    local_98 = 0x3ca3d70a;
    local_94 = 0;
    local_a0 = 0x3d4ccccd;
    local_9c = 0;
    local_a4 = 0;
    FUN_00452e60("number_box");
    puVar7 = &local_94;
    puVar6 = &local_98;
    puVar5 = &local_9c;
    puVar4 = &local_a4;
    uVar2 = *(undefined4 *)(param_1 + 0x2c);
  }
  else {
    local_9c = 0x3ca3d70a;
    local_a4 = 0;
    local_a0 = 0x3d4ccccd;
    local_98 = 0;
    local_94 = 0;
    FUN_00452e60("number_box");
    puVar7 = &local_a4;
    puVar6 = &local_9c;
    puVar5 = &local_98;
    puVar4 = &local_94;
    uVar2 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 0x30) * 4) + 0x760);
  }
  uVar2 = FUN_005645e0(uVar2,local_90,&param_2,&param_3,puVar4,puVar5,&local_a0,puVar6,puVar7);
  FUN_00452ed0();
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(int *)(param_1 + 0xc) - iVar1 >> 2;
  }
  puVar7 = *(undefined4 **)(param_1 + 8);
  if ((uint)((int)puVar7 - iVar1 >> 2) < uVar3) {
    *puVar7 = uVar2;
    *(undefined4 **)(param_1 + 8) = puVar7 + 1;
  }
  else {
    local_a4 = uVar2;
    FUN_00438900(puVar7,1,&local_a4);
  }
  return (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) + -1;
}


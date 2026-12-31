// FUN_10078aa00  macOS 0x10078aa00

void FUN_10078aa00(long param_1,undefined8 *param_2,undefined8 *param_3,int param_4,
                  undefined8 param_5,undefined8 param_6)

{
  undefined4 *puVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined4 local_40 [2];
  undefined4 local_38 [2];
  
  local_38[0] = *(undefined4 *)(param_1 + 0x140);
  local_40[0] = *(undefined4 *)(param_1 + 0x15c);
  local_60 = 0;
  if (0 < param_4) {
    local_58 = param_5;
    local_50 = param_6;
    do {
      local_88 = *param_3;
      uStack_80 = param_3[1];
      local_78 = *(undefined4 *)(param_3 + 2);
      uStack_74 = *(undefined4 *)((long)param_3 + 0x14);
      uStack_70 = *(undefined4 *)(param_3 + 3);
      uStack_6c = *(undefined4 *)((long)param_3 + 0x1c);
      uVar2 = *(uint *)(*(long *)(param_1 + 0x118) + 8 + (long)*(int *)*param_2 * 0x10);
      uVar6 = (ulong)(uVar2 >> 0x15 & 0xf);
      lVar3 = *(long *)(param_1 + 0x28 + uVar6 * 0x28);
      lVar5 = (ulong)(uVar2 & 0xffff) * 0x20;
      local_98 = *(undefined4 *)(lVar3 + 0x10 + lVar5);
      local_94 = *(undefined4 *)(lVar3 + 0x14 + lVar5);
      local_90 = *(undefined4 *)(lVar3 + 0x18 + lVar5);
      local_8c = 0;
      puVar1 = (undefined4 *)(lVar3 + lVar5);
      local_a8 = *puVar1;
      uStack_a4 = puVar1[1];
      uStack_a0 = puVar1[2];
      uStack_9c = puVar1[3];
      iVar4 = FUN_10078d560(param_1 + 0x28 + uVar6 * 0x28,
                            *(long *)(param_1 + 0x118) + (long)*(int *)*param_2 * 0x10,&local_a8,
                            &local_88,local_40,local_38);
      if (iVar4 != 0) {
        local_48 = *param_2;
        local_60 = *(undefined8 *)(param_1 + 0x118);
        FUN_10078db10(param_1 + 0x50,&local_a8,&local_88,&local_60);
        local_60 = *(undefined8 *)(param_1 + 0x118);
        FUN_10078db10(param_1 + 0x78,&local_a8,&local_88,&local_60);
        local_60 = *(undefined8 *)(param_1 + 0x118);
        FUN_10078db10(param_1 + 0xa0,&local_a8,&local_88,&local_60);
      }
      param_2 = param_2 + 1;
      param_3 = param_3 + 4;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  return;
}


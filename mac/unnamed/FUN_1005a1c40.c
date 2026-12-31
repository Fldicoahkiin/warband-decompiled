// FUN_1005a1c40  macOS 0x1005a1c40

void FUN_1005a1c40(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined1 auVar2 [16];
  undefined8 local_48;
  ulong uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  auVar2 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"transform");
  puVar1 = (undefined8 *)(**(code **)(*auVar2._0_8_ + 0x78))(auVar2._0_8_,auVar2._8_8_,0xc);
  local_48 = *puVar1;
  local_38 = puVar1[2];
  uStack_30 = puVar1[3];
  local_28 = *(undefined4 *)(puVar1 + 4);
  uStack_24 = *(undefined4 *)((long)puVar1 + 0x24);
  uStack_20 = *(undefined4 *)(puVar1 + 5);
  uStack_40 = puVar1[1] & 0xffffffff;
  uStack_1c = 0;
  auVar2 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"transform");
  (**(code **)(*auVar2._0_8_ + 0xb8))(auVar2._0_8_,auVar2._8_8_,&local_48,0xc);
  auVar2 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"extraScale");
  (**(code **)(*auVar2._0_8_ + 0xb8))(auVar2._0_8_,auVar2._8_8_,&DAT_100b47010,4);
  return;
}


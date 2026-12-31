// FUN_011bd000  Linux 0x11bd000

/* WARNING: Removing unreachable block (ram,0x011bd05b) */
/* WARNING: Removing unreachable block (ram,0x011bd056) */

void FUN_011bd000(undefined8 *param_1)

{
  long lVar1;
  ulong *puVar2;
  undefined8 in_R9;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auStack_38 [16];
  ulong uStack_28;
  ulong uStack_20;
  undefined1 auStack_18 [16];
  
  auVar3 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"transform");
  puVar2 = (ulong *)(**(code **)(*auVar3._0_8_ + 0x78))(auVar3._0_8_,auVar3._8_8_,0xc);
  uStack_28 = puVar2[2];
  uStack_20 = puVar2[3];
  auStack_38._0_8_ = *puVar2 << 0x20;
  auStack_38._8_8_ = puVar2[1] << 0x20 | *puVar2 >> 0x20;
  auStack_18._0_8_ = puVar2[4] << 0x20;
  auStack_18._8_8_ = puVar2[5] << 0x20 | puVar2[4] >> 0x20;
  auStack_38 = auStack_38 >> 0x20;
  auStack_18 = auStack_18 >> 0x20;
  auVar4 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"transform");
  lVar1 = *auVar4._0_8_;
  (**(code **)(lVar1 + 0xb8))
            (auVar4._0_8_,auVar4._8_8_,auStack_38,0xc,lVar1,in_R9,auVar4,auVar3,auVar4);
  auVar3 = (**(code **)(*(long *)*param_1 + 0x20))((long *)*param_1,"extraScale");
  lVar1 = *auVar3._0_8_;
  (**(code **)(lVar1 + 0xb8))(auVar3._0_8_,auVar3._8_8_,0x1444970,4,lVar1,in_R9,auVar3);
  return;
}


// rglStrategic_entity::add_static_body_part(rglBody_part*, rglMatrix_frame, bool)  Windows 0x44b2c0

void __thiscall FUN_0044b2c0(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 in_stack_00000044;
  
  piVar3 = param_2;
  iVar1 = *(int *)(param_1 + 0x118);
  if (iVar1 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(int *)(param_1 + 0x120) - iVar1 >> 2;
  }
  puVar2 = *(undefined4 **)(param_1 + 0x11c);
  if ((uint)((int)puVar2 - iVar1 >> 2) < uVar5) {
    *puVar2 = param_2;
    *(undefined4 **)(param_1 + 0x11c) = puVar2 + 1;
  }
  else {
    FUN_00438900(puVar2,1,&param_2);
  }
  (**(code **)(*piVar3 + 0x24))(param_1 + 8);
  FUN_00410c90((float *)&param_2);
  uVar4 = FUN_0044ad20(piVar3,&param_2,in_stack_00000044);
  *(undefined4 *)(param_1 + 0x124) = uVar4;
  if ((piVar3[2] & 0x20000U) != 0) {
    *(undefined1 *)(param_1 + 0x129) = 1;
  }
  return;
}


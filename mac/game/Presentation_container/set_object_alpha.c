// Presentation_container::set_object_alpha(int, unsigned int)  macOS 0x100937894

void FUN_100937894(long param_1,int param_2)

{
  long lVar1;
  
  (**(code **)(*(long *)**(undefined8 **)(*(long *)(param_1 + 0x830) + 0x3b0) + 0x180))();
  (**(code **)(*(long *)**(undefined8 **)(*(long *)(param_1 + 0x830) + 0x3b0) + 0x178))();
  lVar1 = *(long *)(param_1 + 0x820);
  *(uint *)(*(long *)(lVar1 + 0x1c8) + 0x164) =
       *(uint *)(*(long *)(param_1 + 0x1c8) + 0x164) & 0xffffff | param_2 << 0x18;
  *(uint *)(*(long *)(lVar1 + 0x1e8) + 0x164) =
       *(uint *)(*(long *)(param_1 + 0x1e8) + 0x164) & 0xffffff | param_2 << 0x18;
  return;
}


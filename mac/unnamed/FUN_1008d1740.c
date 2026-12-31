// FUN_1008d1740  macOS 0x1008d1740

undefined8 FUN_1008d1740(long param_1,undefined8 param_2)

{
  uint uVar1;
  undefined8 uVar2;
  
  uVar1 = (**(code **)(**(long **)(param_1 + 0x28) + 0x90))
                    (*(long **)(param_1 + 0x28),param_2,0x100);
  uVar2 = 0xffffffff;
  if (uVar1 < 0x101) {
    *(uint *)(param_1 + 0x30) = uVar1;
    uVar2 = 0x48;
  }
  return uVar2;
}


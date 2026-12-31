// FUN_1008964c0  macOS 0x1008964c0

undefined8 FUN_1008964c0(long param_1,undefined8 param_2)

{
  uint uVar1;
  undefined8 uVar2;
  
  uVar2 = 0xffffffff;
  if (*(char *)(*(long *)(param_1 + 0x20) + 0x30) == '\0') {
    uVar1 = (**(code **)(**(long **)(param_1 + 0x58) + 0x90))
                      (*(long **)(param_1 + 0x58),param_2,0x100);
    if (uVar1 < 0x101) {
      *(uint *)(param_1 + 0x60) = uVar1;
      uVar2 = 0x70;
    }
  }
  return uVar2;
}


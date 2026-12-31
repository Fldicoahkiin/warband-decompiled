// FUN_100809ec0  macOS 0x100809ec0

undefined8 FUN_100809ec0(long param_1,undefined1 param_2)

{
  undefined8 in_RAX;
  undefined8 uStack_8;
  
  uStack_8 = CONCAT17(param_2,(int7)in_RAX);
  (**(code **)(**(long **)(param_1 + 0x10) + 0x30))
            (*(long **)(param_1 + 0x10),(long)&uStack_8 + 7,1);
  return uStack_8;
}


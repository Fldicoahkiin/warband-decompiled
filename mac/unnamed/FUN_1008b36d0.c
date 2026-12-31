// FUN_1008b36d0  macOS 0x1008b36d0

void FUN_1008b36d0(long param_1,ushort *param_2,int param_3,long param_4,undefined8 param_5,
                  undefined8 param_6)

{
  long *plVar1;
  ulong in_RAX;
  uint uVar2;
  undefined1 auStackY_b8 [128];
  
  if (0 < param_3) {
    do {
      uVar2 = (uint)(*param_2 >> 8);
      in_RAX = CONCAT26(*param_2,(int6)in_RAX) & 0xffffffffffffff;
      plVar1 = *(long **)(*(long *)(param_1 + 0x58) + (ulong)uVar2 * 8);
      (**(code **)(*plVar1 + 0x58))(plVar1,auStackY_b8 + 0x86,1,param_4,param_5,param_6,in_RAX);
      *(uint *)(param_4 + 0xc) = uVar2 * 0x100 + (uint)*(ushort *)(param_4 + 0xc) | 0x3f000000;
      param_2 = param_2 + 1;
      param_4 = param_4 + 0x10;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}


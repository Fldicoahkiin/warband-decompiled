// FUN_1008966f0  macOS 0x1008966f0

void FUN_1008966f0(long param_1,uint param_2,undefined2 param_3)

{
  byte bVar1;
  
  bVar1 = (byte)*(undefined4 *)(param_1 + 0x40);
  *(undefined2 *)
   (*(long *)(param_1 + 0x58) +
   (long)(int)((0xffffffffU >> (bVar1 & 0x1f) & param_2) +
              *(int *)(*(long *)(param_1 + 0x48) + 0x48 +
                      (long)(int)(param_2 >> (0x20 - bVar1 & 0x1f)) * 0x50)) * 2) = param_3;
  return;
}


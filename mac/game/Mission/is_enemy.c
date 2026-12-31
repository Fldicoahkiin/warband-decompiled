// Mission::is_enemy(int const&, int const&) const  macOS 0x100a43b5e

undefined8 FUN_100a43b5e(long param_1,uint param_2,uint param_3)

{
  undefined8 uVar1;
  
  if ((int)(param_3 | param_2) < 0) {
    return CONCAT71((uint7)(uint3)((param_3 | param_2) >> 8),1);
  }
  uVar1 = FUN_100a6fb64((ulong)(param_2 & 0xf) * 0x94a0 +
                        *(long *)(*(long *)(param_1 + 0x28) + (ulong)(param_2 >> 4) * 8),
                        (ulong)(param_3 & 0xf) * 0x94a0 +
                        *(long *)(*(long *)(param_1 + 0x28) + (ulong)(param_3 >> 4) * 8));
  return uVar1;
}


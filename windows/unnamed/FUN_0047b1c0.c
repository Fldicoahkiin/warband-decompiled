// FUN_0047b1c0  Windows 0x47b1c0

/* WARNING: Removing unreachable block (ram,0x0047b1cd) */

void __thiscall FUN_0047b1c0(uint *param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = param_2;
  uVar3 = param_2 + 0x1f >> 5;
  if (uVar3 < (uint)((int)(param_1[3] - param_1[2]) >> 2)) {
    FUN_0041b100(&param_2,param_1[2] + uVar3 * 4,param_1[3]);
  }
  *param_1 = uVar2;
  uVar2 = uVar2 & 0x1f;
  if (uVar2 != 0) {
    puVar1 = (uint *)((param_1[2] - 4) + uVar3 * 4);
    *puVar1 = *puVar1 & (1 << (sbyte)uVar2) - 1U;
  }
  return;
}


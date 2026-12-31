// FUN_00542000  Windows 0x542000

undefined8 __thiscall FUN_00542000(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *param_2;
  if (((int)uVar1 < 0) ||
     (iVar2 = *(int *)(param_1 + 4), (uint)(*(int *)(param_1 + 8) - iVar2 >> 3) <= uVar1)) {
    return 0;
  }
  return CONCAT44(*(undefined4 *)(iVar2 + 4 + uVar1 * 8),*(undefined4 *)(iVar2 + uVar1 * 8));
}


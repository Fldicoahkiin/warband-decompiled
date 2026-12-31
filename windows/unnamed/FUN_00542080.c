// FUN_00542080  Windows 0x542080

undefined8 __thiscall FUN_00542080(int param_1,uint param_2)

{
  int iVar1;
  
  if (((int)param_2 < 0) ||
     (iVar1 = *(int *)(param_1 + 0x838), (uint)(*(int *)(param_1 + 0x83c) - iVar1 >> 3) <= param_2))
  {
    return 0;
  }
  return CONCAT44(*(undefined4 *)(iVar1 + 4 + param_2 * 8),*(undefined4 *)(iVar1 + param_2 * 8));
}


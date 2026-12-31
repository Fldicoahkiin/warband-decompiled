// hkpTyremarkPoint::hkpTyremarkPoint()  Windows 0x752580

int __thiscall FUN_00752580(int param_1,int param_2)

{
  return ((*(int *)(param_1 + 8) + param_2) % *(int *)(param_1 + 0xc)) * 0x20 +
         *(int *)(param_1 + 0x10);
}


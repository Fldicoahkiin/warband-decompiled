// hkBufferedStreamReader::tell() const  Windows 0x6526f0

void __fastcall FUN_006526f0(int param_1)

{
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
                    /* WARNING: Could not recover jumptable at 0x00652709. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x28))();
  return;
}


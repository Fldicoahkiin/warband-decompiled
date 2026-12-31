// hkPredGskAgent3::cleanup(hkpAgentEntry*, void*, hkpContactMgr*, hkpConstraintOwner&)  Windows 0x6f5a60

int FUN_006f5a60(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  FUN_00701220((byte *)(param_2 + 0xc),param_3,param_4);
  bVar1 = *(byte *)(param_2 + 0xe);
  bVar2 = *(byte *)(param_2 + 0xd);
  bVar3 = *(byte *)(param_2 + 0xc);
  *(undefined1 *)(param_1 + 2) = 0;
  return (((uint)bVar2 + (uint)bVar1 * 4 + (uint)bVar3) * 2 + 0x1f & 0xfffffff0) + param_2;
}


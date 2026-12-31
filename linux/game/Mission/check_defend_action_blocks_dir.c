// Mission::check_defend_action_blocks_dir(int, int) const  Linux 0xfe5570

/* Mission::check_defend_action_blocks_dir(int, int) const */

bool __thiscall Mission::check_defend_action_blocks_dir(Mission *this,int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  bool bVar3;
  
  if (param_1 - 0x136U < 0x4a) {
    iVar2 = (int)*(short *)(&DAT_014343c0 + (ulong)(param_1 - 0x136U) * 2);
    if (iVar2 == 0x13f) {
      return true;
    }
    uVar1 = *(short *)(&DAT_014343c0 + (ulong)(param_1 - 0x136U) * 2) - 0x149;
    if ((uVar1 < 0x29) && ((0x10000100001U >> ((ulong)uVar1 & 0x3f) & 1) != 0)) {
      return param_2 == 3;
    }
    if ((iVar2 - 0x153U < 0x29) && ((0x10000100001U >> ((ulong)(iVar2 - 0x153U) & 0x3f) & 1) != 0))
    goto LAB_00fe55b8;
  }
  else {
    iVar2 = -1;
  }
  if ((0x28 < iVar2 - 0x14eU) || ((0x10000100001U >> ((ulong)(iVar2 - 0x14eU) & 0x3f) & 1) == 0)) {
    bVar3 = false;
    if ((iVar2 - 0x144U < 0x29) && ((0x10000100001U >> ((ulong)(iVar2 - 0x144U) & 0x3f) & 1) != 0))
    {
      bVar3 = param_2 == 0;
    }
    return bVar3;
  }
LAB_00fe55b8:
  return param_2 - 1U < 2;
}


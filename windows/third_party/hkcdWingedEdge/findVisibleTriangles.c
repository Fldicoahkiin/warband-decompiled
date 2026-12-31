// hkcdWingedEdge::findVisibleTriangles(hkcdWingedEdge::Triangle*, hkVector4f const&, hkPadSpu<int>&, hkPadSpu<hkcdWingedEdge::Edge*>&)  Windows 0x734610

undefined4 __thiscall
FUN_00734610(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  *param_5 = 0;
  *param_4 = 0;
  *param_1 = 0x33d6bf95;
  param_1[1] = 0x7f7fffee;
  iVar1 = FUN_00734550(param_3,param_1,param_1 + 1);
  *(int *)(param_2 + 0x44) = iVar1;
  if (iVar1 == 1) {
    uVar2 = FUN_00734ac0(param_2,param_3,param_4,param_5);
    return uVar2;
  }
  return 2;
}


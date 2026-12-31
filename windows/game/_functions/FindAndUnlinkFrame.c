// __FindAndUnlinkFrame  Windows 0x624d1b

/* Library Function - Single Match
    __FindAndUnlinkFrame
   
   Library: Visual Studio 2008 Release */

void __FindAndUnlinkFrame(void *param_1)

{
  _ptiddata p_Var1;
  void *pvVar2;
  
  p_Var1 = __getptd();
  if (param_1 == p_Var1->_pFrameInfoChain) {
    p_Var1 = __getptd();
    p_Var1->_pFrameInfoChain = *(void **)((int)param_1 + 4);
  }
  else {
    p_Var1 = __getptd();
    pvVar2 = p_Var1->_pFrameInfoChain;
    while( true ) {
      if (*(int *)((int)pvVar2 + 4) == 0) {
        _inconsistency();
        return;
      }
      if (param_1 == *(void **)((int)pvVar2 + 4)) break;
      pvVar2 = *(void **)((int)pvVar2 + 4);
    }
    *(undefined4 *)((int)pvVar2 + 4) = *(undefined4 *)((int)param_1 + 4);
  }
  return;
}


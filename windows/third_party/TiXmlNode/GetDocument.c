// TiXmlNode::GetDocument() const  Windows 0x4664e0

undefined4 __fastcall FUN_004664e0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  while( true ) {
    if (param_1 == (int *)0x0) {
      return 0;
    }
    iVar1 = (**(code **)(*param_1 + 0x10))();
    if (iVar1 != 0) break;
    param_1 = (int *)param_1[4];
  }
                    /* WARNING: Could not recover jumptable at 0x00466507. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*param_1 + 0x10))();
  return uVar2;
}


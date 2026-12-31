// TiXmlDocument::Accept(TiXmlVisitor*) const  macOS 0x100a24d6e

void FUN_100a24d6e(long param_1,long *param_2)

{
  char cVar1;
  long *plVar2;
  
  cVar1 = (**(code **)(*param_2 + 0x10))(param_2,param_1);
  if (cVar1 != '\0') {
    for (plVar2 = *(long **)(param_1 + 0x28); plVar2 != (long *)0x0; plVar2 = (long *)plVar2[9]) {
      cVar1 = (**(code **)(*plVar2 + 0x88))(plVar2,param_2);
      if (cVar1 == '\0') break;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x000100a24dc7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x18))(param_2,param_1);
  return;
}

